# Language versions before and after

This is a snapshot of the [38 tutorials](languages.md) on 24 December 2026. **First recorded** is the earliest version, minimum or language standard in Git for that binding. **Current target** is what a project file or tutorial requests today. **Tested on Linux x64** is the actual toolchain used for the game examples. A plus sign means “or newer”. An unrecorded version cannot be recovered from Git.

The first commit was an empty starting point. The first bindings appeared in [003e63e](https://github.com/ShaunRoselt/OpenSteamworks/tree/003e63e90cbbd2dc747666f573c7bbcc4f339886c9db01a7a3a3a2af6fae89b2). The [next group](https://github.com/ShaunRoselt/OpenSteamworks/tree/d85bcad99e41c6c331cf189ec4a2f6cad7daf9f7e704d22d9e023f914810369e) expanded the project to 28 folders. [30890b9](https://github.com/ShaunRoselt/OpenSteamworks/tree/30890b919e691394d5d85645eaf258a7c5f1677805185b3639a3cae677b2a804) added Crystal, separated TypeScript and Free Pascal, and updated the targets. The comparison follows each binding back through shared folders. The seven newer entries record the compilers or runtimes used when those bindings were added. Standard Lua is separate from LuaJIT.

| Language | First recorded | Current target | Tested on Linux x64 |
| --- | --- | --- | --- |
| Ada | GNAT 16.2.0 | Ada 2022 | GNAT 16.2.0 |
| C | C11 for the Web component | C17 | Clang 19.1.7 |
| C++ | C++17 | C++23 | Clang 19.1.7 |
| C# | .NET Standard 2.1, .NET 8 tests | .NET 10 | .NET SDK 10.0.405 |
| Clojure | Compiler unrecorded, JDK 17+ | Current CLI, JDK 25+ | 1.12.0 |
| Common Lisp | SBCL 2.6.4 | Current SBCL | SBCL 2.6.4 |
| Crystal | 1.20+ | 1.20+ | 1.22.3 |
| D | LDC 1.40 | Current LDC | LDC 1.40.1, DMD 2.110.0 |
| Dart | 3.3 to <4 | 3.11 to <4 | 3.14.5 |
| Delphi | Compiler unrecorded | Modern Delphi with inline variables | Project checks only |
| F# | .NET Standard 2.1, .NET 8 examples | .NET 10 | F# 10, .NET SDK 10.0.405 |
| Fortran | GNU Fortran 16.2.0 | Fortran 2023 | GNU Fortran 16.2.0 |
| Free Pascal | 3.2.2 in Delphi mode | Current Free Pascal in ObjFPC mode | 3.2.2 |
| GDScript | Godot 4.4.1 with .NET 8 | Godot 4.8 with .NET 10 | Godot 4.8 stable, .NET SDK 10.0.405 |
| Go | 1.21+ | 1.26+ | 1.26.0 inside the module |
| Groovy | Compiler unrecorded, JDK 17+ | 5, JDK 25+ | 5.0.8 |
| Haxe | Compiler unrecorded, Node.js 20+ | Current JS target, Node.js 26 | 4.2.5, Node.js 26.5.0 |
| Haskell | GHC 9.10.3 | Current GHC | GHC 9.10.3 |
| Java | JDK 17+ | JDK 25+ | 25.0.5.1 |
| JavaScript | Node.js 20+ | Node.js 24+ in package, 26 in tutorial | Node.js 26.5.0 |
| Julia | 1.10+ | 1.10+ in package, current release recommended | 1.10.14 |
| Kotlin | Compiler unrecorded, JDK 17+ | Current JVM compiler, JDK 25+ | 2.1.21 |
| Lua 5.5 | 5.5.1 | Lua 5.5 with 64-bit integers | 5.5.1 |
| LuaJIT | LuaJIT 2.1 | Current LuaJIT | 2.1.1792588164 |
| Nim | 2.4 | Current Nim | 2.4.4 |
| Objective-C | Compiler unrecorded | Current Apple tools or Clang | Clang 19.1.7 |
| OCaml | 5.5.2 | OCaml 5 native | 5.5.2 |
| Odin | dev-2026-12 | Current Odin | dev-2026-12 nightly `0cb00f8` |
| Perl | 5.44.0 | 5.40+ with 64-bit integers | 5.44.0 |
| PHP | 8 | Current PHP CLI with FFI | 8.2.32 |
| Python | 3.10+ | 3.14+ | 3.14.8 |
| Ruby | Version unrecorded | Current Ruby | 3.1.2p20 |
| Rust | Edition 2021, compiler unrecorded | Edition 2024, Rust 1.93+ | 1.99.0 |
| Scala | 2.13, JDK 17+ | Current Scala, JDK 25+ | 2.13.16 |
| Swift | Tools 5.9 | Tools 6.0, Swift 6 | 6.0.3 |
| TypeScript | Compiler unrecorded, Node.js 20+ | 7.1.2 in lockfile, Node.js 26 in tutorial | 7.1.2 strict check, Node.js 26.5.0 |
| Visual Basic | .NET Standard 2.1, .NET 8 examples | .NET 10 | .NET SDK 10.0.405 |
| Zig | 0.14.1 | 0.17+ | 0.17.1 |

## Reading the numbers

- A language standard, package minimum and compiler version answer different questions. For example, a C++23 program can be built by Clang 19.1.7. A .NET SDK version identifies the toolchain that ships the C#, F# and Visual Basic compilers.
- All JVM examples used JDK 25.0.5.1. The TypeScript compiler checks the sources, and Node runs them directly. Earlier checks used TypeScript 5.9.3. Run `npm ci --prefix typescript` and `npm run --prefix typescript check` to repeat the current check.
- Use a current stable toolchain when setting up a new game. The local test versions include older installations, especially Ruby, Swift, Julia and Haxe. Passing on one version does not establish a support floor or certify the newest release.
- Steamworks SDK **1.65** was used from the first bindings through these examples. The Web API uses a separate version number for each [route](web.md). The OpenSteamworks package version is independent of both.
