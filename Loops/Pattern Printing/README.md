<p align="center">
  <img src="../../assets/pattern-printing-banner.svg" alt="Pattern Printing in C" width="100%">
</p>

<p align="center">
  <a href="../../"><img src="https://img.shields.io/badge/SPL-Home-315b85?style=flat-square&labelColor=0c2035" alt="Repository Home"></a>
  <a href="../"><img src="https://img.shields.io/badge/Topic-Loops-315b85?style=flat-square&labelColor=0c2035" alt="Loops"></a>
  <a href="#practice-problem-sheet"><img src="https://img.shields.io/badge/Practice-18_Problems-315b85?style=flat-square&labelColor=0c2035" alt="18 practice problems"></a>
</p>

## Introduction

Pattern printing is a useful way to practise nested loops in C. By controlling rows, columns, spaces and printed characters, we can create number patterns, geometric shapes and letters.

## How Nested Loops Work

- The outer loop controls the rows.
- The inner loop controls what is printed in each row.
- `printf("\n")` starts a new row after the inner loop finishes.

```c
#include <stdio.h>

int main()
{
    int n, i, j;
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
```

**Sample input:** `4`

**Output:**

```text
*
**
***
****
```

## Common Pattern Rules

| Pattern | Rule (1-based row `i`, column `j`) |
| :--- | :--- |
| Solid square | Print `n` symbols in each of `n` rows |
| Left triangle | Print `i` symbols |
| Inverted triangle | Print `n - i + 1` symbols |
| Right-aligned triangle | Print `n - i` leading spaces, then `i` symbols |
| Pyramid | Print `n - i` spaces, then `2*i - 1` symbols |
| Hollow square | Print on the first or last row or column |
| X pattern | Print when `i == j` or `i + j == n + 1` |
| H pattern (odd n) | Print first and last columns and the middle row |

## Practice Problem Sheet

<p align="center">
  <a href="./PatternPrinting.pdf"><img src="https://img.shields.io/badge/Problem_Sheet-View_PDF-315b85?style=for-the-badge&amp;labelColor=0c2035" alt="View Pattern Printing Practice Problem Sheet"></a>
</p>

The original worksheet contains 18 nested-loop problems with sample inputs, outputs and difficulty levels. Follow the exact sample formatting, including underscores where shown.

### Worksheet Problem Index

★ Easy · ★★ Intermediate · ★★★ ·

| No. | Problem | Level | Related C example |
| :---: | :--- | :---: | :--- |
| 01 | Repeated number square | ★ | — |
| 02 | Increasing number square | ★ | — |
| 03 | Increasing-start number triangle | ★ | — |
| 04 | Right-aligned repeated numbers | ★★ | — |
| 05 | Descending number triangle | ★ | — |
| 06 | Ascending number triangle | ★ | — |
| 07 | Solid star square | ★ | [Solid_Square.c](./Solid_Square.c) |
| 08 | Inverted left star triangle | ★ | [Inverted_Left_Triangle.c](./Inverted_Left_Triangle.c) |
| 09 | Binary checkerboard | ★★ | — |
| 10 | Right-aligned star triangle | ★★ | [Right_Triangle.c](./Right_Triangle.c) |
| 11 | Star pyramid | ★★ | [Pyramid.c](./Pyramid.c) |
| 12 | Star diamond (odd height) | ★★★ | [Diamond.c](./Diamond.c) |
| 13 | Mirrored number pattern with underscores | ★★ | [Palindrome_Number_Pyramid.c](./Palindrome_Number_Pyramid.c) |
| 14 | Square with horizontal middle bar | ★★ | [Hollow_Square.c](./Hollow_Square.c) |
| 15 | Letter Z | ★★ | — |
| 16 | X pattern | ★★ | [X_Pattern.c](./X_Pattern.c) |
| 17 | Dollar diamond with central cross | ★★★ | [dollar_diamond_pattern.c](./dollar_diamond_pattern.c) |
| 18 | Letter H | ★★ | [H_Pattern.c](./H_Pattern.c) |

Related examples are not necessarily exact worksheet solutions. Some use spaces instead of underscores, print extra spaces, or interpret the input as half the diamond height. The number pyramid and hollow square examples differ from the corresponding worksheet shapes; the dollar diamond example also differs from the worksheet output. A dash means no dedicated matching file was identified in the supplied repository snapshot.

## Available C Programs

### Basic shapes

- [Solid_Square.c](./Solid_Square.c)
- [Rectangle.c](./Rectangle.c)
- [Left_Triangle.c](./Left_Triangle.c)
- [Right_Triangle.c](./Right_Triangle.c)
- [Inverted_Left_Triangle.c](./Inverted_Left_Triangle.c)
- [Inverted_Right_Triangle.c](./Inverted_Right_Triangle.c)

### Pyramids and symmetric patterns

- [Pyramid.c](./Pyramid.c)
- [Inverted_Pyramid.c](./Inverted_Pyramid.c)
- [Diamond.c](./Diamond.c)
- [Butterfly.c](./Butterfly.c)
- [Plus_Pattern.c](./Plus_Pattern.c)
- [X_Pattern.c](./X_Pattern.c)
- [dollar_diamond_pattern.c](./dollar_diamond_pattern.c)

### Hollow shapes

- [Hollow_Square.c](./Hollow_Square.c)
- [Hollow_Rectangle.c](./Hollow_Rectangle.c)
- [Hollow_Left_Triangle.c](./Hollow_Left_Triangle.c)
- [Hollow_Pyramid.c](./Hollow_Pyramid.c)

### Number and alphabet patterns

- [Floyd’s_Triangle.c](./Floyd%E2%80%99s_Triangle.c)
- [Palindrome_Number_Pyramid.c](./Palindrome_Number_Pyramid.c)
- [H_Pattern.c](./H_Pattern.c)

## How to Practise

1. Draw the expected output and number its rows and columns.
2. Count the characters and spaces in each row.
3. Decide the loop limits and conditions.
4. Test small inputs, then compare with the worksheet.

## How to Run

Open a `.c` file in Code::Blocks and select **Build and Run**, or compile one file at a time using GCC:

```bash
gcc Left_Triangle.c -o pattern
./pattern
```

## Important Points

- Keep the newline outside the inner loop.
- Reset the inner loop for every row.
- Use odd positive sizes when the worksheet requires a central row or column.
- Check the number of leading and internal spaces or underscores carefully.

---

<p align="center"><a href="../">Back to Loops</a> · <a href="../../">Repository Home</a></p>
