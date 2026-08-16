# Codeforces

Personal archive of Codeforces problem solutions, written while solving problems as practice.

## Contents

- **75+ solutions** spanning C++, Python, and Java
- Files are named after the Codeforces problem ID (e.g. `1901A.cpp` → problem 1901A)

| Language | Files |
|----------|-------|
| C++      | 63    |
| Python   | 8     |
| Java     | 4     |

## Structure

Solutions live at the repo root, one file per problem. No build system — each file is a standalone solution meant to be compiled/run individually:

```bash
# C++
g++ -O2 -o sol 1901A.cpp && ./sol

# Python
python 158A.py

# Java
javac Main.java && java Main
```

Compiled binaries (`*.exe`) are not tracked — see `.gitignore`.

## Notes

`auto-commit.ps1` is a local convenience script that watches this folder and auto-commits/pushes on save. Not required to use the repo.
