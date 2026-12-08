<p align="center">
  <img src="../../assets/1d-array-banner.svg" alt="One-Dimensional Array in C" width="100%">
</p>

<p align="center">
  <a href="../../README.md"><img src="https://img.shields.io/badge/SPL-Home-173b6d?style=flat-square&labelColor=0b1630" alt="Home"></a>
  <a href="../README.md"><img src="https://img.shields.io/badge/Topic-Arrays-173b6d?style=flat-square&labelColor=0b1630" alt="Arrays"></a>
  <a href="#practice-problems"><img src="https://img.shields.io/badge/Practice-16_Problems-173b6d?style=flat-square&labelColor=0b1630" alt="16 problems"></a>
</p>

## Introduction

A one-dimensional array stores multiple values of the same data type in a linear sequence. Each element can be accessed using its index. In C, indexing starts from `0`, so an array of size `n` has valid indexes from `0` to `n - 1`.

## Declaration and Initialization

```c
int a[5] = {10, 20, 30, 40, 50};
```

```text
Index:   0    1    2    3    4
       +----+----+----+----+----+
Value: | 10 | 20 | 30 | 40 | 50 |
       +----+----+----+----+----+
```

For example, `a[2]` gives `30`. To update that element, use `a[2] = 35;`.

## Array Input and Traversal

```c
#include <stdio.h>

int main()
{
    int a[5], i;

    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}
```

The first loop stores the input values. The second loop visits and prints each element in order.

**Sample input:** `10 20 30 40 50`

**Sample output:** `10 20 30 40 50`

## Key Concepts

- Traversal, indexing and updating elements
- Summation and conditional counting
- Maximum, minimum and searching
- Reversing, copying and swapping arrays
- Sorting and removing duplicates
- Set operations: intersection, union and difference

<h2 align="left">Practice Problem Sheet</h2>

<p align="center">
  <a href="./1D_Array_related_problems.pdf">
    <img src="https://img.shields.io/badge/PROBLEM%20SHEET-0b1630?style=for-the-badge&logoColor=white" alt="Problem Sheet">
  </a>
  <a href="./1D_Array_related_problems.pdf">
    <img src="https://img.shields.io/badge/VIEW%20PDF-173b6d?style=for-the-badge&logoColor=white" alt="View PDF">
  </a>
</p>

The original worksheet contains 16 numbered problems, including sample inputs, sample outputs and difficulty levels. Try solving each problem before opening its corresponding source code.

## Practice Problems

Difficulty: `★` Easy · `★★` Intermediate · `★★★` ·

| No. | Problem | Task | Difficulty | Solution |
| :--: | :-- | :-- | :--: | :--: |
| 01 | Reverse Printing | Print elements from the last index to index 0. | ★ | [C Code](./1.ReversePrintArray.c) |
| 02 | Sum of Elements | Calculate the sum of all integers. | ★ | [C Code](./2.SumofArray.c) |
| 03 | Sum of Even Numbers | Add only even-valued elements. | ★ | [C Code](./3.SumofEvenNumbers.c) |
| 04 | Sum of Even-Indexed Elements | Add elements at indexes 0, 2, 4, and so on. | ★ | [C Code](./4.SumofEvenIndexedElements.c) |
| 05 | Reverse the Array | Reverse elements within the original array, then print forward. | ★★ | [C Code](./5.ReversetheArray.c) |
| 06 | Maximum and Minimum | Find the largest and smallest values and their indexes. | ★★ | [C Code](./6.Max_Min.c) |
| 07 | Count Vowels | Count vowels in a character array. | ★ | [C Code](./7.CountVowels.c) |
| 08 | Search a Number | Print all matching indexes, or NOT FOUND. | ★ | [C Code](./8.SearchNumber.c) |
| 09 | Reverse Copy | Copy elements from A to B in reverse order and print both. | ★ | [C Code](./9.CopyArrayReverse.c) |
| 10 | Swap Two Arrays | Exchange the contents of two arrays, including different lengths. | ★★ | [C Code](./10.SwapArray.c) |
| 11 | Replace Divisible Numbers | Replace multiples of 3 with -1. | ★ | [C Code](./11.ReplaceNumbersDivisibleby3with-1.c) |
| 12 | Bubble Sort | Sort elements in ascending order. | ★★★ | [C Code](./12.BubbleSort.c) |
| 13 | Remove Duplicates | Remove repeated values while preserving first occurrences. | ★★ | [C Code](./13.RemoveDuplicate.c) |
| 14 | Intersection | Find elements common to arrays A and B. | ★★ | [C Code](./14.Intersection_of_Two%20Arrays.c) |
| 15 | Union | Combine unique elements from both arrays. | ★★ | [C Code](./15.Union_of_TwoArrays.c) |
| 16 | Difference | Find elements in A that are not in B. | ★★ | [C Code](./16.Difference.c) |

## Additional Programs

| Program | Description |
| :-- | :-- |
| [Basic Array](./1DArray.c) | Introductory array input and output. |
| [Second Maximum Occurrence](./2ndMaxOccurrence.c) | Practice finding the second maximum and its occurrence count. |

## Important Notes

- Always stay within the valid index range.
- Initialize counters and sums before using them.
- An even value (`a[i] % 2 == 0`) is different from an even index (`i % 2 == 0`).
- Printing an array in reverse order does not change its contents; reversing it in place does.
- Test programs with repeated values, a single element and different input sizes where appropriate.

## How to Run

Open a C file in Code::Blocks and select **Build and Run**, or compile it using GCC from this folder:

```bash
gcc 1.ReversePrintArray.c -o reverse
./reverse
```

---

<p align="center">
  <a href="../README.md">Back to Arrays</a> &nbsp; | &nbsp;
  <a href="../../README.md">Repository Home</a>
</p>
