"""Check the runnable lessons and all links without a Steam account or SDK."""

import re
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import example
import tutorials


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
                self.assertIn(f"({folder}/README.md)", (ROOT / "README.md").read_text(encoding="utf-8"))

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
        for _, directory in example.LESSONS.items():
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
