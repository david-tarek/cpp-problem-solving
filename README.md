<div align="center">
  <img src="assets/header.svg" alt="C++ Problem Solving — standalone fundamentals and Codeforces practice, organized by topic" width="100%" />
</div>

![CI](https://github.com/david-tarek/cpp-problem-solving/actions/workflows/ci.yml/badge.svg)

Standalone C++ solutions written while building programming fundamentals and practicing Codeforces problems. Every file is self-contained, compiles with C++17, and keeps the focus on one exercise at a time.

## Contents

- [Scope](#scope)
- [Fundamentals](#fundamentals)
- [Codeforces practice](#codeforces-practice)
- [Repository layout](#repository-layout)
- [Compile and run](#compile-and-run)
- [What this repository is](#what-this-repository-is)
- [Roadmap](#roadmap)
- [License](#license)

## Scope

_Counts verified as of December 2026._

| Area | Files | What it covers |
| --- | ---: | --- |
| `01-fundamentals` | 213 | 14 topic sections, from input/output through pointers |
| `Codeforces` | 85 | 82 ICPC Assiut University Community problems and 3 additional problems |
| **Total** | **298** | 297 `.cpp` files and 1 `.c++` file; 5,772 lines |

All 298 files compile independently with `g++ -std=c++17 -fsyntax-only`. Compilation confirms syntax and basic type correctness; it does not confirm that every solution has been accepted by an online judge.

## Fundamentals

The fundamentals collection is organized by topic rather than by difficulty.

| Section | Files | Focus |
| --- | ---: | --- |
| `01-input-output` | 5 | First programs, printing, and basic input |
| `02-variables-data-types` | 10 | Variables, initialization, and primitive types |
| `03-operators` | 35 | Arithmetic, precedence, and increment/decrement shortcuts |
| `04-characters` | 15 | Character input, ASCII, and escape sequences |
| `05-basic-decisions` | 10 | Comparisons and simple `if`/`else` decisions |
| `06-input-output` | 13 | Formatting, digit operations, and small calculations |
| `07-conditions` | 6 | Multi-branch conditions and classification |
| `08-data-types` | 10 | Integer widths, floating-point types, and booleans |
| `09-logic` | 5 | Logical operators and combined conditions |
| `10-switch` | 10 | Menu-driven and value-based branching |
| `11-loops` | 35 | `while`, `do`/`while`, `for`, and mixed loop exercises |
| `12-arrays` | 24 | One-dimensional and multidimensional arrays |
| `13-structures` | 15 | Structs, arrays of structs, and record operations |
| `14-pointers` | 20 | Addresses, pointer arithmetic, and pointers with arrays |

## Codeforces practice

| Collection | Files |
| --- | ---: |
| ICPC Assiut University Community — Contest #1 | 9 |
| ICPC Assiut University Community — Contest #2 | 8 |
| ICPC Assiut University Community — Sheet #1 (Data types and conditions) | 26 |
| ICPC Assiut University Community — Sheet #2 (Loops) | 26 |
| ICPC Assiut University Community — Sheet #3 (Arrays) | 13 |
| Additional Codeforces problems | 3 |
| **Total** | **85** |

The Codeforces files are kept as practice solutions. The repository does not claim a verified accepted status for every problem.

## Repository layout

```text
cpp-problem-solving/
├── 01-fundamentals/
│   ├── 01-input-output/
│   ├── 02-variables-data-types/
│   ├── 03-operators/
│   ├── 04-characters/
│   ├── 05-basic-decisions/
│   ├── 06-input-output/
│   ├── 07-conditions/
│   ├── 08-data-types/
│   ├── 09-logic/
│   ├── 10-switch/
│   ├── 11-loops/
│   ├── 12-arrays/
│   ├── 13-structures/
│   └── 14-pointers/
├── Codeforces/
│   ├── ICPC Assiut University Community/
│   │   ├── Contest #1/
│   │   ├── Contest #2/
│   │   ├── Sheet #1 (Data type - Conditions)/
│   │   ├── Sheet #2 (Loops)/
│   │   └── Sheet #3 (Arrays)/
│   └── Problems/
├── assets/header.svg
└── README.md
```

Start with [`01-fundamentals`](./01-fundamentals/) for the topic sequence, or [`Codeforces`](./Codeforces/) for contest-style practice.

## Compile and run

Every solution is a standalone program with its own `main()` function.

```bash
g++ -std=c++17 "01-fundamentals/01-input-output/01-hello-world.cpp" -o hello
./hello
```

On Windows, use an `.exe` output name and run it directly:

```powershell
g++ -std=c++17 "01-fundamentals/01-input-output/01-hello-world.cpp" -o hello.exe
.\hello.exe
```

Many filenames contain spaces, so quote the source path. To check the whole collection:

```bash
find . -type f \( -name '*.cpp' -o -name '*.c++' \) -print0 \
  | xargs -0 -n1 g++ -std=c++17 -fsyntax-only
```

## What this repository is

- A personal practice archive, not a judge-verified solutions database.
- A fundamentals-first collection. The current set does not yet include STL containers or algorithm work.
- A record of steady practice: small programs, clear file names, and one topic at a time.

It is **not** a claim of competitive-programming ranking, Codeforces acceptance, or professional experience.

## Roadmap

- Continue Codeforces practice, especially arrays, strings, and math.
- Learn STL containers and algorithms, then revisit selected problems with them.
- Move into data structures: stacks, queues, linked lists, and trees.
- Refactor selected solutions for clarity and discuss time and space complexity.

## License

Original code in this repository is released under the [MIT License](./LICENSE).

Copyright (c) 2026 David Tarek.

## Related work

- [College Programming Sheets](https://github.com/david-tarek/college-programming-sheets) — COMP 205 OOP solutions and study notes.
- [C++ Mini Projects](https://github.com/david-tarek/cpp-mini-projects) — two small console applications.
