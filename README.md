# Matrix Average Filter Program

This C program reads a matrix, calculates the average of all elements, and outputs elements that are greater than or equal to the average. Elements below the average are replaced with 0.

## Features

- Dynamic memory allocation for matrix storage
- Proper memory deallocation before program termination
- Integer arithmetic for average calculation
- Handles any n×m matrix size

## Compilation

```bash
gcc -o matrix_average matrix_average.c
```

## Usage

```bash
./matrix_average
```

## Input Format

1. First line: Two integers `n` and `m` (rows and columns)
2. Next n lines: m integers per line (matrix elements)

## Example 1

**Input:**
```
2 2
5 1
6 3
```

**Output:**
```
5 0
6 3
```

**Explanation:**
- Matrix: [[5, 1], [6, 3]]
- Sum: 5 + 1 + 6 + 3 = 15
- Average: 15 / 4 = 3 (integer division)
- Elements >= 3: 5, 6, 3 (kept as is)
- Elements < 3: 1 (replaced with 0)

## Example 2

**Input:**
```
3 3
1 2 3
4 5 6
7 8 9
```

**Output:**
```
0 0 0
0 5 6
7 8 9
```

**Explanation:**
- Sum: 1+2+3+4+5+6+7+8+9 = 45
- Average: 45 / 9 = 5
- Elements >= 5: 5, 6, 7, 8, 9
- Elements < 5: 1, 2, 3, 4 (replaced with 0)

## Memory Management

The program uses dynamic memory allocation:
- Allocates a 2D array using `malloc()`
- Properly frees all allocated memory before exit
- No memory leaks
