"""Check the runnable lessons and all links without a Steam account or SDK."""

import contextlib
import io
import os
import re
import sys
import unittest
from pathlib import Path
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import example
import framework_lessons
import frameworks
import game_examples
import tutorials
import steam_api
from steam_lessons import spelling
from lessons import GAMES, WRITABLE


class Tutorials(unittest.TestCase):
    def test_matching_programs(self):
        self.assertEqual(set(example.LANGUAGES), set(tutorials.LANGUAGES))
        self.assertEqual((ROOT / "docs/languages.md").read_text(encoding="utf-8"), tutorials.index())
        for folder, language in tutorials.LANGUAGES.items():
            with self.subTest(folder=folder):
                actual = (ROOT / folder / "README.md").read_text(encoding="utf-8")
                self.assertEqual(actual, tutorials.render(folder, language), "Run python tools/tutorials.py")
                for lesson, directory in example.LESSONS.items():
                    self.assertIn(f"tools/example.py {folder} {lesson}", actual)
                    self.assertIn("examples/" + directory + "/", actual)
                self.assertIn("ISteamWebAPIUtil_GetServerInfo_v1", actual)
                self.assertIn(f"tools/example.py {folder} player --app-id 480", actual)
                self.assertIn(f"({folder}/README.md)", (ROOT / "README.md").read_text(encoding="utf-8"))

    def test_shared_paths(self):
        for folder, language in tutorials.LANGUAGES.items():
            for directory, command, _, name in tutorials.LESSONS + [
                (lesson.folder, lesson.command, lesson.title, lesson.name) for lesson in GAMES
            ]:
                with self.subTest(folder=folder, lesson=command):
                    path = ROOT / folder / "examples" / directory / language.main.format(name=name)
                    code = path.read_text(encoding="utf-8")
                    method = {
                        "version": "Session.Version",
                        "time": "Web.Utils.GetServerInfo",
                        "player": "Session.Friends.GetPersonaName",
                        **{k: "Session." + v for k, v in tutorials.GAME_PATHS.items()},
                    }[command]
                    self.assertIn(spelling(folder, "Steam." + method), code)
        self.assertEqual(set(steam_api.SDK["Raw"]), set(steam_api.FUNCTIONS))
        for key in steam_api.FUNCTIONS:
            group, _, name = steam_api.sdk_name(key).rpartition(".")
            self.assertEqual(steam_api.SDK[group][name], key)
        self.assertEqual(
            {k for group in steam_api.WEB.values() for k in group.values()}, set(steam_api.ROUTES)
        )
        self.assertEqual(
            {k for group in steam_api.PROTOCOL.values() for k in group.values()},
            set(steam_api.CONTRACT["operations"]),
        )

    def test_optional_protocol(self):
        for folder in example.LANGUAGES:
            with self.subTest(folder=folder):
                path = ROOT / folder / "examples/14-client-protocol"
                tutorial = (ROOT / folder / "README.md").read_text(encoding="utf-8")
                self.assertIn(f"tools/protocol.py {folder} --live", tutorial)
                if folder == "delphi":
                    path = path / "Console"
                sources = [f.read_text(encoding="utf-8") for f in path.iterdir() if f.is_file()]
                self.assertTrue(any("OPENSTEAMWORKS_PROTOCOL_LIVE" in s and "480" in s for s in sources))
                self.assertTrue(
                    any("PublishedFile.Vote" in s and "Steam.Protocol.Describe" in s for s in sources)
                )
                self.assertTrue(
                    any("GameServerClient" in s and "Steam.Protocol.Catalog" in s for s in sources)
                )
                self.assertIn("../docs/client-operations.md", tutorial)

    def test_game_examples(self):
        self.assertEqual(set(game_examples.RECIPES), {item.command for item in GAMES})
        for path, expected in game_examples.introductory_files():
            self.assertEqual(path.read_text(encoding="utf-8"), expected.rstrip() + "\n", str(path))
        for path, expected in game_examples.files():
            with self.subTest(path=path.relative_to(ROOT)):
                actual = path.read_text(encoding="utf-8")
                self.assertEqual(actual, expected.rstrip() + "\n", "Run python tools/game_examples.py")
                if (
                    path.suffix in {".dfm", ".fmx", ".vbproj"}
                    or path.suffix == ".dpr"
                    and path.parent.name != "Console"
                ):
                    continue
                command = next(item.command for item in GAMES if item.folder in path.parts)
                self.assertEqual(game_examples.ENV in actual, command in WRITABLE)

    def test_framework_examples(self):
        guide = (ROOT / "docs/frameworks.md").read_text(encoding="utf-8")
        self.assertIn(tutorials.framework_table(), guide)
        for path, code in framework_lessons.files():
            with self.subTest(path=path):
                self.assertEqual(
                    path.read_text(encoding="utf-8"), code, "Run python tools/framework_lessons.py"
                )
                self.assertNotIn(game_examples.ENV, code)
                for command in example.LESSONS:
                    self.assertIn(command, code)
        for language in {lang for lang, _ in frameworks.HOSTS}:
            self.assertIn(language, tutorials.LANGUAGES)
            self.assertIn(f"../{language}/README.md#", guide)
            tutorial = (ROOT / language / "README.md").read_text(encoding="utf-8")
            for key, title, path, setup, editor in frameworks.entries(language):
                with self.subTest(language=language, framework=key), patch.dict(os.environ):
                    self.assertTrue((ROOT / path.split("#")[0]).is_file(), path)
                    self.assertIn(title, tutorial)
                    if editor:
                        continue
                    source = ROOT / language / "examples" / example.LESSONS["version"]
                    with (
                        patch("subprocess.check_output", return_value=""),
                        patch("shutil.which", return_value="tool"),
                        patch.dict(
                            os.environ,
                            {
                                "IMGUI_BACKENDS": "backends",
                                "OPENSTEAMWORKS_FONT": "file.ttf",
                                "PATH_TO_FX": "lib",
                            },
                        ),
                        patch.object(example, "run") as launch,
                    ):
                        if key in ("react", "vue", "svelte"):
                            with patch.object(Path, "is_file", return_value=True):
                                frameworks.launch(launch, language, key, "version", source, ROOT / "build")
                        else:
                            frameworks.launch(launch, language, key, "version", source, ROOT / "build")
                        self.assertTrue(launch.called)
                        self.assertEqual(os.environ["OPENSTEAMWORKS_LESSON"], "version")

    def test_example_app_id(self):
        for lesson, inherited, expected in [
            ("player", None, "480"),
            ("achievements", "42", "42"),
            ("time", None, None),
            ("version", None, None),
        ]:
            with (
                self.subTest(lesson=lesson),
                patch.object(sys, "argv", ["example.py", "javascript", lesson]),
                patch.dict(os.environ, {"SteamAppId": inherited} if inherited else {}, clear=True),
                patch.object(example, "example") as launch,
            ):
                example.main()
                launch.assert_called_once()
                self.assertEqual(os.environ.get("SteamAppId"), expected)
        with (
            patch.object(sys, "argv", ["example.py", "javascript", "player", "--app-id", "480"]),
            patch.dict(os.environ, {"SteamAppId": "42"}, clear=True),
            contextlib.redirect_stderr(io.StringIO()),
            self.assertRaises(SystemExit),
        ):
            example.main()

    def test_write_opt_in(self):
        def run(*args):
            with (
                patch.object(sys, "argv", ["example.py", "python", *args]),
                patch.dict(os.environ, {"OPENSTEAMWORKS_EXAMPLE_APPLY": "1"}, clear=True),
                patch.object(example, "example") as launch,
                contextlib.redirect_stderr(io.StringIO()),
            ):
                example.main()
                launch.assert_called_once()
                return os.environ.get("OPENSTEAMWORKS_EXAMPLE_APPLY")

        for command in WRITABLE:
            self.assertIsNone(run(command, "--app-id", "42"))
            self.assertEqual(run(command, "--apply", "--app-id", "42"), "1")
            with self.assertRaises(SystemExit):
                run(command, "--apply")
        for args in [
            ("workshop", "--apply", "--app-id", "42"),
            ("cloud", "--apply", "--app-id", "0"),
            ("version", "--app-id", "42"),
            ("cloud", "--apply", "--app-id", "42", "--framework", "tkinter"),
        ]:
            with self.assertRaises(SystemExit):
                run(*args)

    def test_version_table(self):
        text = (ROOT / "docs/versions.md").read_text(encoding="utf-8")
        names = re.findall(r"^\| ([^|]+?) \|", text, re.M)[2:]
        self.assertCountEqual(names, [lang.name for lang in tutorials.LANGUAGES.values()])

    def test_links(self):
        for file in [ROOT / "README.md", *ROOT.glob("*/README.md"), *ROOT.glob("docs/*.md")]:
            if file.parent.name in ("build", ".build"):
                continue
            prose = re.sub(r"```.*?```", "", file.read_text(encoding="utf-8"), flags=re.S)
            for link in re.findall(r"\]\(([^)]+)\)", prose):
                if "://" in link:
                    continue
                self.assertTrue((file.parent / link.split("#")[0]).exists(), (file, link))

    def test_delphi_projects(self):
        for directory in [*example.LESSONS.values(), "14-client-protocol"]:
            root = ROOT / "delphi/examples" / directory
            for target in ("Console", "VCL", "FMX"):
                folder = root / target
                with self.subTest(lesson=directory, target=target):
                    projects = list(folder.glob("*.dpr"))
                    self.assertEqual(len(projects), 1)
                    code = projects[0].read_text(encoding="utf-8")
                    for unit in re.findall(r" in '([^']+\.pas)'", code):
                        self.assertTrue((folder / unit).is_file(), unit)
                    if target != "Console":
                        self.assertIn("Application.CreateForm(TMainForm, MainForm)", code)
                        code = (folder / "Main.pas").read_text(encoding="utf-8")
                        ext = "dfm" if target == "VCL" else "fmx"
                        self.assertIn("{$R *." + ext + "}", code)
                        form = (folder / ("Main." + ext)).read_text(encoding="utf-8")
                        for handler in re.findall(r"On\w+ = (\w+)", form):
                            self.assertIn("procedure TMainForm." + handler + "(", code)
                    self.assertRegex(code, r"(?:begin|try)\s+var \w+\s*:")

    def test_independent_units(self):
        for suffix in ["Native", "Web", "Tickets"]:
            filename = "OpenSteamworks" + suffix + ".pas"
            delphi = (ROOT / "delphi" / filename).read_text(encoding="utf-8")
            pascal = (ROOT / "pascal" / filename).read_text(encoding="utf-8")
            self.assertNotIn("FPC", delphi)
            self.assertIn("{$mode objfpc}", pascal)
            self.assertEqual(delphi.split("interface\n", 1)[1], pascal.split("interface\n", 1)[1])


if __name__ == "__main__":
    unittest.main()
