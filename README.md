# Student Academic Grade Spreadsheet (C)

A command-line grade management tool written in C. Loads student records from a file and provides an interactive menu to view, sort, update, and analyze grades.

---

## Features

- Display a formatted spreadsheet of all student records
- Sort by Student ID, Last Name, Exam score, or Total grade
- Update student last names or exam grades
- Customize letter grade boundaries (A/B/C/D/F thresholds)
- Display a grade distribution histogram
- Delete student records
- Grades are automatically recalculated after any update

## Project Structure

```
├── spreadsheet.c   # Entry point — main menu loop
├── data.c          # File I/O — load and free student records
├── calc.c          # Grade calculation, display, and update logic
├── ordering.c      # Sorting logic (by ID, name, exam, total)
└── student.h       # Student struct definition and function declarations
```

## Grade Weighting

| Component     | Weight | Max Score |
|---------------|--------|-----------|
| Assignments (×3) | 25%  | 40 each   |
| Midterm       | 25%    | 25        |
| Final Exam    | 50%    | 40        |

## Getting Started

### Prerequisites

- GCC or any C99-compatible compiler

### Build

```bash
gcc spreadsheet.c data.c calc.c ordering.c -o spreadsheet
```

### Input File Format

Create a `students.txt` file in the same directory. Each line represents one student in pipe-delimited format:

```
40001|Smith|John|38|35|40|22|36
40002|Doe|Jane|30|40|38|25|40
```

Fields: `ID | Last Name | First Name | A1 | A2 | A3 | Midterm | Final Exam`

### Run

```bash
./spreadsheet
```

---

## Usage

The program presents an interactive menu:

```
Spreadsheet Menu
1. Display Spreadsheet
2. Display Histogram
3. Set sort column
4. Update Last Name
5. Update Exam Grade
6. Update Grade Mapping
7. Delete Student
8. Exit
```

---

## Author

Benhur Rezene Habte — COMP 348, Fall 2024, Concordia University
