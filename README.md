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

## Sample run
Enter your full name: 
mohammed amin abdikadir
Enter your student ID: 
TUK/06212P/2025S
Enter the number of units you are taking: 
6
Enter mark for subject 1: 
77
Enter mark for subject 2: 
68
Enter mark for subject 3: 
88
Enter your budget: 
70000
Registration complete

===== Report for mohammed amin abdikadir (TUK) =====
Student ID:       TUK/06212P/2025S
Units:            6
Total fees:       51000.00 KSh
Budget:           70000.00 KSh
Balance:          19000.00 KSh
Average mark:     77.67
Grade:            A
Units % 2:        0
Last letter of name: r
Valid ID:         true
Passed all:       true
Failed at least one: false
Can afford:       true
Registered:       true
