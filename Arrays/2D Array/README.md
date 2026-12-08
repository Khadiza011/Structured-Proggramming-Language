<p align="center">
  <img src="../../assets/2d-array-banner.svg" alt="Two-Dimensional Array in C" width="100%">
</p>

<p align="center">
  <a href="../../README.md"><img src="https://img.shields.io/badge/SPL-Home-173b6d?style=flat-square&amp;labelColor=0b1630" alt="Home"></a>
  <a href="../README.md"><img src="https://img.shields.io/badge/Topic-Arrays-173b6d?style=flat-square&amp;labelColor=0b1630" alt="Arrays"></a>
  <a href="#practice-problems"><img src="https://img.shields.io/badge/Practice-15_Problems-173b6d?style=flat-square&amp;labelColor=0b1630" alt="Practice Problems"></a>
</p>

## Introduction

A two-dimensional array stores elements of the same data type in rows and columns. It is commonly used to represent matrices, tables and grids. Each element is accessed using two indexes: a row index and a column index. Both start from `0`.

## Declaration and Initialization

```c
int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
```

```text
             Column
             0   1   2
           +---+---+---+
Row 0      | 1 | 2 | 3 |
           +---+---+---+
Row 1      | 4 | 5 | 6 |
           +---+---+---+
```

This array contains 2 rows, 3 columns and 6 elements. `a[1][2]` gives `6`.

## Matrix Input and Traversal

```c
#include <stdio.h>

int main()
{
    int a[2][3], i, j;

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}
```

The outer loop visits each row, and the inner loop visits each column. To traverse column-wise, visit columns in the outer loop and rows in the inner loop.

**Sample input**

```text
1 2 3
4 5 6
```

**Sample output**

```text
1 2 3
4 5 6
```

## Key Concepts

| Concept | Basic idea |
| :-- | :-- |
| Matrix addition and subtraction | Operate on corresponding elements of matrices with the same dimensions. |
| Matrix multiplication | Multiply rows by columns; the first matrix's column count must equal the second matrix's row count. |
| Major diagonal | Elements where `i == j` in a square matrix. |
| Minor diagonal | Elements where `i + j == n - 1` in an `n × n` matrix. |
| Identity matrix | Diagonal elements are 1; all others are 0. |
| Transpose | Exchange rows and columns. |
| Symmetric matrix | A square matrix equal to its transpose. |
| Determinant | A scalar calculated from a square matrix. |

## Practice Problem Sheet

<p align="center">
  <a href="./2D%20Array_related_problems.pdf">
    <img src="https://img.shields.io/badge/Problem_Sheet-View_PDF-173b6d?style=for-the-badge&amp;labelColor=0b1630" alt="View 2D Array Practice Problem Sheet">
  </a>
</p>

The original worksheet contains 15 problems across six pages, with sample inputs, sample outputs and difficulty ratings. For questions 9–11, refer to the boxed matrix patterns on pages 3–4. Try each problem before reading its solution.

## Practice Problems

Difficulty: `★` Easy · `★★` Intermediate · `★★★` Challenging (worksheet ratings).

| No. | Problem | Task | Difficulty | Source code |
| :--: | :-- | :-- | :--: | :--: |
| 01 | Square Matrix Display | Read a perfect-square number of integers and display a square matrix. | ★ | [Related example](./2DArray.c) |
| 02 | Row-wise and Column-wise Traversal | Print a rectangular matrix in both traversal orders. | ★ | Practice task |
| 03 | Determinant | Calculate the determinant of a 3 × 3 matrix. | ★ | [C Code](./3.Determinant.c) |
| 04 | Major and Minor Diagonals | Display both diagonals of a square matrix. | ★ | [C Code](./4.Major%26MinorDiagonal.c) |
| 05 | Identity Matrix | Generate an identity matrix of the requested size. | ★ | [C Code](./5.IdentityMatrix.c) |
| 06 | Matrix Addition | Add two matrices of the same dimensions. | ★ | [C Code](./6.MatrixAddition.c) |
| 07 | Matrix Multiplication | Multiply two 3 × 3 matrices. | ★★★ | [C Code](./7.MatrixMultiplication.c) |
| 08 | Maximum with Location | Find the maximum element and its row and column indexes. | ★ | [C Code](./8.MaximumwithLocation.c) |
| 09 | Selected Elements Sum | Sum the first row, last row and both diagonals of an odd-sized square matrix without overlap. | ★★ | Practice task |
| 10 | Pattern Sum I | Sum the boxed positions in the first pattern on page 4. | ★★ | Practice task |
| 11 | Pattern Sum II | Sum the boxed positions in the second pattern on page 4. | ★★ | Practice task |
| 12 | Reverse Matrix Columns | Reverse the columns in place. | ★★ | [C Code](./12.ReverseMatrixColumns.c) |
| 13 | Symmetric Matrix | Check whether a square matrix equals its transpose. | ★★ | [C Code](./13.SymmetricMatrix.c) |
| 14 | Replace Duplicates | Keep first occurrences and replace subsequent duplicates with -1. | ★★★ | [C Code](./14.replace_duplicates_matrix.c) |
| 15 | Sum of Matrix Elements | Calculate the sum of all matrix elements. | ★ | [C Code](./15.sum_matrix_elements.c) |

*Practice task* indicates that no dedicated matching source file was identified in the repository snapshot. The related example for question 1 reads rows and columns separately rather than deriving the size from the total element count.

## Additional Programs

| Program | Description |
| :-- | :-- |
| [Basic 2D Array](./2DArray.c) | Read and display a rectangular matrix. |
| [Matrix Subtraction](./MatrixSubtraction.c) | Subtract corresponding matrix elements. |
| [Matrix Transpose](./MatrixTranspose.c) | Exchange rows and columns. |
| [Replace Duplicate Elements](./ReplaceDuplicateElementswith-1.c) | Additional practice with duplicate detection and replacement. |

## Important Notes

- Row and column indexes must remain within the declared array dimensions.
- Initialize sums and accumulators before using them.
- Check matrix dimensions before performing arithmetic operations.
- When summing overlapping patterns, count each selected position only once.
- Test square and rectangular matrices, repeated values and boundary cases where appropriate.

## How to Run

Open a C file in Code::Blocks and select **Build and Run**, or compile from this folder using GCC:

```bash
gcc 2DArray.c -o matrix
./matrix
```

---

<p align="center">
  <a href="../README.md">Back to Arrays</a> &nbsp; | &nbsp;
  <a href="../1D%20Array/README.md">1D Array</a> &nbsp; | &nbsp;
  <a href="../../README.md">Repository Home</a>
</p>
