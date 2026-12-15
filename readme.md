# Student Record Management System (C)

A command-line **Student Record Management System** written in C (`C11`) using a singly linked list for dynamic memory management and plain-text file persistence (`student.dat`).

---

## Features

- **Add Student Record (`a/A`)** — Automatically assigns the smallest available positive roll number (`1, 2, 3, ...`) and validates student name and percentage (`0.00` – `100.00`).
- **Delete Student Record (`d/D`)** — Remove a record directly by roll number or search matching records by name first.
- **Display Records (`s/S`)** — Displays all stored records in a formatted table (`Roll No.`, `Name`, `Percentage`).
- **Modify Student Record (`m/M`)** — Search by roll number, name, or percentage and update the student's name and percentage.
- **Sort Records (`t/T`)** — Sort records alphabetically by **Name (A–Z)** or by **Percentage (Descending)**.
- **Reverse List (`r/R`)** — Reverses the in-memory singly linked list in-place.
- **Delete All Records (`l/L`)** — Clears all student records from memory.
- **Persistent Storage (`v/V` & Auto-Load)** — Automatically loads saved records from `student.dat` on startup and saves updated records on demand or before exiting (`e/E`).

---

## Project Structure

```text
.
├── Makefile        # Build configuration using gcc (-Wall -Wextra -std=c11 -pedantic)
├── student.h       # Struct definitions, constants, and function declarations
├── stud_main.c     # Entry point, interactive menu loop, and exit handling
├── stud_add.c      # Add student node and auto-assign smallest available roll number
├── stud_del.c      # Delete student node by roll number or name lookup
├── stud_show.c     # Formatted tabular output of student records
├── stud_mod.c      # Search and modify existing student records
├── stud_save.c     # File I/O operations (load_students / save_students)
├── stud_extra.c    # Sort, reverse, delete all, and memory cleanup utilities
└── student.dat     # Plain-text data file storing student records
```

---

## Getting Started

### Prerequisites

- **GCC** (or any C11-compatible compiler)
- **Make** (optional, for automated builds)

### Build & Run

Clone the repository and compile using `make`:

```bash
git clone https://github.com/<your-username>/<your-repo-name>.git
cd <your-repo-name>
make
./student
```

Or compile directly with `gcc`:

```bash
gcc -Wall -Wextra -std=c11 -pedantic stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_extra.c -o student
./student
```

To remove compiled binaries:

```bash
make clean
```

---

## Usage

When launched, the program automatically loads existing records from `student.dat` and displays the interactive menu:

```text
******** STUDENT RECORD MENU ********
a/A : Add new record
d/D : Delete a record
s/S : Show the list
m/M : Modify a record
v/V : Save records
e/E : Exit
t/T : Sort the list
l/L : Delete all records
r/R : Reverse the list
Enter your choice:
```

### Sample Output (`s/S`)

```text
Roll No.   Name                           Percentage  
------------------------------------------------------------
2          Prince Pandey                     90.00
3          Aman Prajapati                    89.00
4          Abhay Kumar                       85.00
5          Rishabh Kumar                     81.00
1          Aryan singh                       88.00
------------------------------------------------------------
```

---

## Data File Format (`student.dat`)

Records are serialized sequentially in plain text (3 lines per student: roll number, full name, and percentage) without writing raw memory pointers:

```text
2
Prince Pandey
90.00
3
Aman Prajapati
89.00
```

---

## License

This project is open-source and available under the [MIT License](LICENSE).