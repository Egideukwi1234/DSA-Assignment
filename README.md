# DSA Assignment — Arrays, Pointers and Vectors

This repository contains the C++ source-code examples from the DSA assignment.

## Files

| File | Description |
|---|---|
| `01_pointer_statistics.cpp` | Reads five numbers using a pointer and calculates their sum, average, maximum and minimum. |
| `02_student_marks_average.cpp` | Uses an array and pointer to calculate total and average student marks. |
| `03_business_sales.cpp` | Uses an array and pointer to calculate total and average daily sales in RWF. |
| `04_vector_example.cpp` | Demonstrates creating a vector, adding an element with `push_back()`, and displaying its values. |
| `05_student_marks_management.cpp` | Complete practical project using an array and pointer to record and analyze five students' marks. |

## Requirements

- A C++ compiler such as `g++`
- C++11 or later

## Compile and run

Open a terminal in this repository. For example:

```bash
g++ -std=c++11 01_pointer_statistics.cpp -o pointer_statistics
./pointer_statistics
```

On Windows, run the generated program with:

```powershell
.\pointer_statistics.exe
```

Repeat the same process with another source file, changing the filename and output program name.

For example:

```bash
g++ -std=c++11 04_vector_example.cpp -o vector_example
```

## Notes

- The programs are kept in separate files so each can be compiled and run independently.
- The programs follow the assignment's examples and use pointer arithmetic where required.
- In the student marks programs, enter valid numeric marks. The assignment does not specify a grading scale or a validation range.
