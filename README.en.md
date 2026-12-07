# Introduction to Programming (C++)

[繁體中文](./README.md) | [English](./README.en.md)

This repository documents my homework, C++ programming exercises, and learning progress in **Introduction to Programming (C++)**, offered at National Taiwan Ocean University (NTOU) during Fall 2026. Source code and required test input files are organized by assignment and lab number.

## Course Information

| Item | Details |
| --- | --- |
| University | National Taiwan Ocean University (NTOU) |
| College | College of Electrical Engineering and Computer Science |
| Course | Introduction to Programming (C++) |
| Course Code | B60015SW |
| Semester | Fall 2026 (115-1) |
| Instructor | Yun-Hua Tseng |
| Credits | 3 |
| Course Type | Elective |
| Affiliated Program | Taiwan Artificial Intelligence College Alliance (TAICA) |

## Lab Overview

The following summaries describe the programming concepts and exercises without reproducing original handouts or full assignment statements.

| Lab | Topic | Exercises |
| --- | --- | --- |
| [Lab 1](./lab01/) | Getting Started with C++ | Basic text output and triangle printing using `cout` |
| [Lab 2](./lab02/) | Literals & Variables | Inverse of a 2×2 matrix; mean and variance of three subject scores |
| [Lab 3](./lab03/) | IOStream | Rectangle area and perimeter from file input; formatted grade sheet |
| [Lab 4](./lab04/) | Mathematical Operations | ReLU, Sigmoid, and Softsign activation functions; stellar magnitude difference |
| [Lab 5](./lab05/) | Conditional Statements | Equation validation; conditional information printer |
| [Lab 6](./lab06/) | Repetition Statements | Manhattan-distance grid; match results and win-rate analysis |
| [Lab 7](./lab07/) | Functions | Texas Poker round simulation; counting poker-hand combinations |
| [Lab 9](./lab09/) | String Processing | Find the longest input string; parse and evaluate a string expression |
| [Lab 10](./lab10/) | File I/O | Analyze text-file contents; read a CSV file and calculate GPA |
| [Lab 11](./lab11/) | Score Statistics and Number Formatting | Calculate score averages; display statistics in different number bases |
| [Lab 12](./lab12/) | Pointers | Find array minimum and maximum values; check for a palindrome |
| [Lab 13](./lab13/) | Dynamic Memory and Structures | Reverse and sum an array; calculate the average price of books |

## Repository Structure

```text
.
├── README.md
├── README.en.md
├── .gitignore
├── Homework1/
│   └── hw1.cpp
├── Homework2/
│   ├── HW2.cpp
│   └── maze.txt
├── lab01/
│   ├── lab1_1.cpp
│   └── lab1_2.cpp
├── lab02/
│   ├── lab2_1.cpp
│   └── lab2_2.cpp
├── lab03/
│   ├── data.txt
│   ├── lab3_1.cpp
│   └── lab3_2.cpp
├── lab04/
│   ├── lab4_1.cpp
│   └── lab4_2.cpp
├── lab05/
│   ├── lab5_1.cpp
│   └── lab5_2.cpp
├── lab06/
│   ├── lab6_1.cpp
│   └── lab6_2.cpp
├── lab07/
│   ├── input1.txt
│   ├── input2.txt
│   ├── input3.txt
│   ├── lab7_1.cpp
│   └── lab7_2.cpp
├── lab08/
│   ├── lab8_1.cpp
│   └── lab8_2.cpp
├── lab09/
│   ├── lab9_1.cpp
│   └── lab9_2.cpp
├── lab10/
│   ├── ex10-1-1.txt
│   ├── ex10-1.cpp
│   ├── ex10-2-1.csv
│   └── ex10-2.cpp
├── lab11/
│   ├── ex11-1.cpp
│   ├── ex11-2.cpp
│   └── scores.txt
├── lab12/
│   ├── ex12-1.cpp
│   └── ex12-2.cpp
└── lab13/
    ├── ex13-1.cpp
    └── ex13-2.cpp
```

## Development Environment & Usage

- **Language:** C++
- **Editor:** Visual Studio Code
- **Operating System:** macOS
- **Compiler:** Clang++ or G++ (the examples below use `g++`)

Compile and run a program from the repository root:

```bash
g++ -std=c++17 lab01/lab1_1.cpp -o lab1_1
./lab1_1
```

For programs reading local input files, run the executable from the appropriate working directory or adjust the relative paths accordingly. For example:

```bash
cd lab03
g++ -std=c++17 lab3_1.cpp -o lab3_1
./lab3_1
```

## Learning Objectives

- Build a foundation in C++ syntax, types, and input/output.
- Practice mathematical operations, conditionals, loops, and functions.
- Work with file input and formatted output.
- Develop debugging, logical reasoning, and problem-solving skills through hands-on programming.

## References

- Walter Savitch, *Problem Solving with C++*, Global Edition, 10th Edition (2018).
- Course materials and laboratory exercises (not redistributed in this repository).

## Disclaimer

This is a personal learning repository, not an official university or course resource. To respect intellectual property rights, **original PDF handouts, lecture slides, and examination documents are not included**. Any public release of assignment solutions should also comply with the course's academic integrity and publication rules.
