#  Sudoku Solver in C++

This is backtracking-based Sudoku solver completely written in C++.
It takes a 9x9 partially-filled Sudoku grid from a text file and prints the solved grid to both console and output file.

## Files Included

- 'sudoku_solver.cpp'  - main logic (backtracking)
- 'input.txt'          - sudoku grid input file
- 'output.txt'         - output after solving
- 'README.md'          - Project info

# Features

- Reads Sudoku grid from file
- Solves using backtracking
- Prints result in file and output console
- Completely in C++

## How to Run

'''bash
g++ sudoku_solver.cpp -o sudoku_solver.exe
./sudoku_solver.exe
- Make sure the input has been placed correctly (0 for empty spaces)