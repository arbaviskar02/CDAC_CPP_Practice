# CDAC_CPP_Practice

Structured notes, practice problems, MCQs, and runnable solutions to prepare for CDAC C++ modules.

This repository collects classroom lecture notes (original raw files) and polished study material (modernized notes, practice problems, MCQs, and model solutions) so you can learn by reading and coding.

Quick start

1. Clone the repo:

   git clone https://github.com/arbaviskar02/CDAC_CPP_Practice.git
   cd CDAC_CPP_Practice

2. Read: `notes/Day1_full.md`, `notes/Day2_full.md`, ...
3. Practice: open `practice/day1_problems.md` and try the problems. Use files in `practice/code_templates/` to start.
4. Check solutions in `solutions/` after you try a problem.

Compile examples (single file)

  g++ -std=c++17 -O2 -Wall solutions/<file>.cpp -o prog && ./prog

Build all examples (requires make)

  make

Repository structure

Study schedule (first week)

- Day 1: C++ basics — types, I/O, simple programs. Read `notes/Day1_full.md`, do `practice/day1_problems.md` and `practice/day1_mcq.md`.
- Day 2: Control flow & loops — read Day2 notes and practice loop problems.
- Day 3: for loops, arrays, strings — practice array algorithms.
- Day 4: Strings advanced, 2D arrays, functions, structs.
- Day 5: OOP basics (classes, constructors) and small projects.

Testing and CI

A GitHub Actions job is configured to compile all example .cpp files on push. This ensures code samples remain buildable.

Contributing & workflow

- I'll process daily lecture uploads and add cleaned notes, problems and solutions. If you want a branch + PR workflow for review, tell me and I'll switch.

License

This repository is available under the MIT License (see LICENSE).
