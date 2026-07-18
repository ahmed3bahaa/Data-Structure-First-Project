# Data Structure First Project

Data Structure First Project is a C++ console application for a first data structures assignment. The project stores integers in linked lists, where each number is represented as a linked list of digit nodes and the full dataset is represented as another linked list of number nodes.

The app reads numbers from `source/sayilar.txt`, displays them as a linked list, and lets the user run the required list operations from a terminal menu.

## Features

- Reads integer values from a text file.
- Stores every digit in a `basamak` node.
- Stores every number in a `sayi` linked list.
- Stores all numbers in a `sayilarlistesi` linked list.
- Moves odd numbers to the beginning of the list while keeping relative order.
- Reverses the digit nodes of each number.
- Finds the largest number without relying on fixed-size integer conversion.
- Includes a repeatable `--demo` mode for quick verification.

## Project Structure

```text
.
├── include/              # Header files for linked-list classes
├── source/               # C++ implementation and sample input file
├── doc/                  # Original assignment report
├── build.ps1             # Windows/PowerShell build helper
├── makefile              # make-based build helper
└── README.md
```

## Build And Run

### Windows PowerShell

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1 -Demo
```

Build only:

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1
```

Run the interactive menu after building:

```powershell
.\bin\test.exe source\sayilar.txt
```

### Linux, macOS, Or Git Bash

```bash
make demo
```

Interactive mode:

```bash
make run
```

## Sample Demo Output

```text
Baslangic listesi: 1 -> 22 -> 33 -> 456 -> 798 -> 5432
En buyuk sayi: 5432
Tek sayilar basa alindi: 1 -> 33 -> 22 -> 456 -> 798 -> 5432
Basamak dugumleri ters cevrildi: 1 -> 33 -> 22 -> 654 -> 897 -> 2345
En buyuk sayi: 2345
```

## Technologies

- C++17
- MinGW/GCC or any compatible C++ compiler
- Linked lists implemented manually with classes and pointers

## Repository

GitHub repository: <https://github.com/ahmed3bahaa/Data-Structure-First-Project>
