# Student Record Management System

A menu-driven C project using a singly linked list and dynamic memory allocation.

## Requirements
- GCC compiler
- Linux/Ubuntu terminal (or another environment with a C compiler)

## Compile
Run this command in the project directory:

```bash
make
```

Or compile directly:

```bash
gcc -Wall -Wextra -std=c11 stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_extra.c -o student
```

## Run

```bash
./student
```

The program reads saved records from `student.dat` at startup, if the file exists.
Choose `v` to save at any time. On exit, choose `S` to save and exit or `E` to exit without saving.

## Files
- `stud_main.c`: menu and program flow
- `stud_add.c`: add student
- `stud_del.c`: delete by roll number or name
- `stud_show.c`: display records
- `stud_mod.c`: modify by roll number, name or percentage
- `stud_save.c`: save/load `student.dat`
- `stud_extra.c`: sorting, delete-all, reverse and memory cleanup
- `student.h`: structure and function declarations

## Notes
- Roll numbers are assigned as the smallest available positive integer.
- Percentage must be between 0 and 100.
- Student names can contain spaces.
- The data file stores record fields, not raw pointers.
- `student.dat` is created in the current working directory when records are saved.
