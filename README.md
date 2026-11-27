# Student Fee and Grade Report (C++)

A console program written in C++ that reads a student's details, checks registration rules, calculates fees and grades, and prints a report.

## Features
- Validates the student ID (must start with TUK)
- Checks that all marks are at least the pass mark (50)
- Checks that the budget covers the fees
- Calculates the average mark and a letter grade (A, B, C, F)
- Prints a clear registration report

## How to run
```bash
g++ registration_report.cpp -o registration_report
./registration_report
```
On Windows, run `.\registration_report.exe`.

## What I learned
- Input with `cin` and `getline`
- Conditions with `if`, `else if`, `&&`, and `||`
- Decimal calculations and `fixed` / `setprecision`
- Writing a report with string concatenation

## Known limitations
- Number inputs do not yet check for letters or out-of-range values (planned: input validation).
- The program runs once. Loops to repeat actions are planned next.

## Built with
C++ (GCC / MinGW)
