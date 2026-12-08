# cpp-mastery

<!-- Week 11: replace YOUR-USERNAME and uncomment once the GitHub Actions workflow exists
[![Build](https://github.com/YOUR-USERNAME/cpp-mastery/actions/workflows/build.yml/badge.svg)](https://github.com/YOUR-USERNAME/cpp-mastery/actions)
-->
![C++17](https://img.shields.io/badge/C%2B%2B-17-blue.svg)
![C++20](https://img.shields.io/badge/C%2B%2B-20-blue.svg)
![Status](https://img.shields.io/badge/status-in%20progress-yellow.svg)

A structured, hands-on path through modern C++ — from **Basic** to **Intermediate** to **Advanced** — built over 12 weeks.
Every topic is a small, commented program that compiles cleanly, followed by exercises that extend it.
Each level ends with a project that combines what came before.

---

## Contents

- [Repository structure](#repository-structure)
- [Getting started](#getting-started)
- [Roadmap](#roadmap)
  - [Basic](#basic-weeks-13)
  - [Intermediate](#intermediate-weeks-47)
  - [Advanced](#advanced-weeks-812)
- [Projects](#projects)
- [Definition of done](#definition-of-done)
- [Commit conventions](#commit-conventions)
- [Progress log](#progress-log)

---

## Repository structure

```
cpp-mastery/
├── basic/          # Topics 01–13: fundamentals, ending with the Grade Manager
├── intermediate/   # Topics 01–15: OOP, memory, templates, STL, ending with the Library System
├── advanced/       # Topics 01–14: ownership, generics, concurrency, design, ending with the Task Scheduler
└── README.md
```

Each topic file starts with a header listing the concepts it covers and ends with an `EXERCISES` block.

---

## Getting started

### Requirements

- A C++ compiler with C++17 support (C++20 for advanced topics 06 and 10), e.g. **g++ 10+** or **clang++ 12+**
- [VS Code](https://code.visualstudio.com/) or any editor
- CMake 3.16+ (from Intermediate topic 14 onward)

### Build and run a single topic

```bash
g++ -std=c++17 -Wall -Wextra basic/10_pointers_references.cpp -o pointers
./pointers
```

For the C++20 topics, use `-std=c++20` instead. For the concurrency topics, add `-pthread`.

### Build with CMake (Intermediate 14 onward)

```bash
cmake -S . -B build
cmake --build build
```

---

## Roadmap

✅ = done &nbsp;·&nbsp; ⬜ = to do. Tick a box when the code compiles with zero warnings and is pushed.

### Basic (Weeks 1–3)

| #  | Topic                 | Exercise / focus                          | Status |
|----|-----------------------|-------------------------------------------|:------:|
| 01 | Hello World           | Exercises                                 | ⬜ |
| 02 | Variables & Types     | Celsius / Fahrenheit converter            | ⬜ |
| 03 | Input & Output        | Formatted receipt                         | ⬜ |
| 04 | Operators             | Leap year checker                         | ⬜ |
| 05 | Conditionals          | Switch calculator                         | ⬜ |
| 06 | Loops                 | FizzBuzz, prime check, pyramid            | ⬜ |
| 07 | Functions             | Palindrome, recursive power               | ⬜ |
| 08 | Arrays & Vectors      | Reverse, filter, transpose                | ⬜ |
| 09 | Strings               | Vowels, anagrams, word reverse            | ⬜ |
| 10 | Pointers & References | Min/max via pointers                      | ⬜ |
| 11 | Structs & Enums       | Sort roster by GPA                        | ⬜ |
| 12 | Intro to Classes      | Rectangle, `transfer()`                   | ⬜ |
| 13 | **Grade Manager**     | Search, delete, sort, letter grades, save/load | ⬜ |

### Intermediate (Weeks 4–7)

| #     | Topic                        | Exercise / focus                     | Status |
|-------|------------------------------|--------------------------------------|:------:|
| 01    | Classes in depth             | Destructor, `this`, `static`, `friend` | ⬜ |
| 02    | Inheritance                  | Shape → Circle / Rectangle           | ⬜ |
| 03    | Polymorphism                 | `virtual`, abstract base class       | ⬜ |
| 04    | Operator overloading         | Fraction or Vector2D class           | ⬜ |
| 05    | Dynamic memory               | `new` / `delete`, find a leak        | ⬜ |
| 06    | Rule of Three                | Deep-copy `DynamicArray`             | ⬜ |
| 07    | Exceptions                   | Custom exception class               | ⬜ |
| 08–09 | Function & class templates   | Generic `Stack`                      | ⬜ |
| 10    | STL containers               | `map` word counter                   | ⬜ |
| 11    | STL algorithms & iterators   | Algorithm exercises                  | ⬜ |
| 12    | Lambdas                      | Sort / filter with captures          | ⬜ |
| 13    | File I/O                     | CSV reader / writer                  | ⬜ |
| 14    | Header/source split + CMake  | `CMakeLists.txt`                     | ⬜ |
| 15    | **Library Management System**| Project                              | ⬜ |

### Advanced (Weeks 8–12)

| #  | Topic                                   | Exercise / focus                           | Status |
|----|-----------------------------------------|--------------------------------------------|:------:|
| 01 | RAII                                    | `FileHandle` wrapper                       | ⬜ |
| 02 | Smart pointers                          | `unique_ptr`, `shared_ptr`, `weak_ptr`     | ⬜ |
| 03 | Move semantics                          | Rule of Five                               | ⬜ |
| 04 | Perfect forwarding + variadic templates | Forwarding exercises                       | ⬜ |
| 05 | Template metaprogramming                | Type traits, `if constexpr`                | ⬜ |
| 06 | Concepts (C++20)                        | Constrained templates                      | ⬜ |
| 07 | Modern utilities                        | `optional`, `variant`, `string_view`       | ⬜ |
| 08 | Threads + mutex                         | Fix a race condition                       | ⬜ |
| 09 | Async                                   | `async`, `future`, `atomic`, `condition_variable` | ⬜ |
| 10 | Ranges (C++20)                          | Range pipelines                            | ⬜ |
| 11 | Design patterns                         | Singleton, Factory, Observer, Strategy     | ⬜ |
| 12 | Testing & CI                            | GoogleTest, sanitizers, GitHub Actions     | ⬜ |
| 13 | Data structures                         | Linked list, hash map, BST with smart pointers | ⬜ |
| 14 | **Thread-safe Task Scheduler**          | Capstone project                           | ⬜ |

---

## Projects

| Level        | Project                    | What it combines |
|--------------|----------------------------|------------------|
| Basic        | **Student Grade Manager**  | Menu-driven console app: structs, vectors, functions, input validation, file save/load |
| Intermediate | **Library Management System** | Classes, inheritance, STL containers, exceptions, file I/O, multi-file build with CMake |
| Advanced     | **Thread-safe Task Scheduler** | Smart pointers, move semantics, templates, threads, synchronization, tests and CI |

---

## Definition of done

A topic counts as finished when:

- [ ] It compiles with `g++ -std=c++17 -Wall -Wextra` and gives **no warnings**
- [ ] I predicted the output before running it, and it matched
- [ ] All exercises in the `EXERCISES` block are attempted
- [ ] I can explain the concept out loud in 60 seconds
- [ ] It is committed and pushed

---

## Commit conventions

This repository uses [Conventional Commits](https://www.conventionalcommits.org/):

| Prefix      | Use for                              | Example |
|-------------|--------------------------------------|---------|
| `feat:`     | New program, exercise or feature     | `feat(basic/10): pointer exercises` |
| `fix:`      | Bug fix                              | `fix(basic/13): reject empty names` |
| `docs:`     | README or comment changes            | `docs: polish readme` |
| `refactor:` | Cleaner code, same behaviour         | `refactor(inter/06): simplify copy` |
| `build:` / `ci:` | Makefile, CMake, GitHub Actions | `ci: build and test workflow` |
| `test:`     | Adding tests                         | `test(adv/13): BST insert tests` |

Scopes follow the folder and topic number: `basic/NN`, `inter/NN`, `adv/NN`, or `project`.

---

## Progress log

| Week | Level        | Focus                       | Deliverable               | Done |
|:----:|--------------|-----------------------------|---------------------------|:----:|
| 1    | Basic        | Setup + fundamentals        | Repo pushed; topics 01–04 | ⬜ |
| 2    | Basic        | Control flow + data         | Topics 05–09              | ⬜ |
| 3    | Basic        | Memory basics + project     | Grade Manager finished    | ⬜ |
| 4    | Intermediate | Classes & inheritance       | Topics 01–03              | ⬜ |
| 5    | Intermediate | Operators & memory          | Topics 04–07              | ⬜ |
| 6    | Intermediate | Templates & STL             | Topics 08–12              | ⬜ |
| 7    | Intermediate | Files, multi-file + project | Library System done       | ⬜ |
| 8    | Advanced     | Ownership                   | Topics 01–03              | ⬜ |
| 9    | Advanced     | Generic programming         | Topics 04–07              | ⬜ |
| 10   | Advanced     | Concurrency                 | Topics 08–10              | ⬜ |
| 11   | Advanced     | Design + quality            | Topics 11–13              | ⬜ |
| 12   | Advanced     | Capstone + polish           | Portfolio-ready repo      | ⬜ |

---

## Author

**Nasim Bidel** — learning modern C++ one commit at a time.

<!-- Add your GitHub / LinkedIn links here -->
