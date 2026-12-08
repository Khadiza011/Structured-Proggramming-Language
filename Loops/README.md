<p align="center">
  <img src="../assets/loops-banner.svg" alt="Loops in C — iteration and control flow" width="100%">
</p>

<p align="center">
  <a href="../README.md"><img src="https://img.shields.io/badge/SPL-Home-294f80?style=flat-square&labelColor=0b172c" alt="Home"></a>
  <a href="#topics"><img src="https://img.shields.io/badge/Topic-Loops-294f80?style=flat-square&labelColor=0b172c" alt="Loops"></a>
  <a href="#practice-programs"><img src="https://img.shields.io/badge/Practice-C_Programs-294f80?style=flat-square&labelColor=0b172c" alt="Practice"></a>
</p>

## Introduction

A loop repeats a block of statements multiple times. Loops reduce repeated code and make programs shorter and easier to maintain.

## Topics

| Concept | Description |
| --- | --- |
| [for Loop](#for-loop) | Repetition with initialization, condition and update |
| [while Loop](#while-loop) | Condition-based repetition |
| [do-while Loop](#do-while-loop) | Execute at least once |
| [Nested Loop](#nested-loop) | A loop inside another loop |
| [break Statement](#break-statement) | Exit a loop early |
| [continue Statement](#continue-statement) | Skip the current iteration |
| [Infinite Loop](#infinite-loop) | Repetition without a terminating condition |
| [Practice Problem Sheet](#practice-problem-sheet) | 20 worksheet questions with sample input and output |
| [Practice Programs](#practice-programs) | Sum, average, factorial, Fibonacci, prime numbers, GCD and LCM |
| [Pattern Printing](./Pattern%20Printing/) | Star, number and alphabet patterns |

## for Loop

A `for` loop is commonly used when the number of repetitions is known.

**Structure**

```c
for (initialization; condition; update)
{
    // statements
}
```

**Example** — Print numbers from 1 to 5.

```c
for (int i = 1; i <= 5; i++)
{
    printf("%d ", i);
}
```

**Output:** `1 2 3 4 5`

**Uses:** Printing sequences, traversing arrays, multiplication tables and fixed-count repetition.

## while Loop

A `while` loop repeats statements as long as its condition remains true.

```c
while (condition)
{
    // statements
}
```

**Example**

```c
int i = 1;
while (i <= 5)
{
    printf("%d ", i);
    i++;
}
```

**Output:** `1 2 3 4 5`

**Uses:** Repeating until a condition becomes false, input validation and processing an unknown number of values.

## do-while Loop

A `do-while` loop executes its body at least once before checking the condition.

```c
do
{
    // statements
}
while (condition);
```

**Example**

```c
int i = 5;
do
{
    printf("%d", i);
    i++;
}
while (i < 5);
```

**Output:** `5`

**Uses:** Menu-driven programs, input validation and tasks that must run at least once.

## Difference Between while and do-while

| while Loop | do-while Loop |
| --- | --- |
| Checks the condition first | Executes first and checks later |
| May not execute at all | Executes at least once |
| No terminating semicolon after the condition when using a block | Requires a semicolon after the final condition |

## Nested Loop

A loop inside another loop is called a nested loop. In pattern printing, the outer loop usually controls rows and the inner loop controls columns.

```c
for (int i = 1; i <= 3; i++)
{
    for (int j = 1; j <= 3; j++)
    {
        printf("* ");
    }
    printf("\n");
}
```

**Output**

```text
* * *
* * *
* * *
```

**Uses:** Pattern printing, matrix operations, multiplication tables and 2D arrays.

## break Statement

The `break` statement immediately exits the nearest enclosing loop.

```c
for (int i = 1; i <= 5; i++)
{
    if (i == 3)
        break;
    printf("%d ", i);
}
```

**Output:** `1 2`

**Uses:** Stopping a search, exiting early, ending a menu loop and prime number checking.

## continue Statement

The `continue` statement skips the rest of the current iteration and proceeds to the next iteration.

```c
for (int i = 1; i <= 5; i++)
{
    if (i == 3)
        continue;
    printf("%d ", i);
}
```

**Output:** `1 2 4 5`

**Uses:** Skipping unwanted values, ignoring invalid data and printing selected values.

## Infinite Loop

An infinite loop continues indefinitely unless interrupted or exited explicitly.

```c
while (1)
{
    // repeated task
}
```

For programs intended to terminate, provide a reachable stopping condition or `break` statement.

## Practice Problem Sheet

<p align="center">
  <a href="./04%20Loop.pdf"><img src="https://img.shields.io/badge/Problem_Sheet-View_PDF-294f80?style=for-the-badge&amp;labelColor=0b172c" alt="View Loop Practice Problem Sheet"></a>
</p>

The worksheet contains 20 questions with sample inputs, expected outputs and difficulty levels. Try solving the problems independently before referring to the available programs.

### Worksheet Problem Index

**Difficulty:** ★ Easy · ★★ Intermediate · ★★★ ·

| No. | Problem | Task | Level | Related code |
| --- | --- | --- | --- | --- |
| 01 | Natural Number Series | Print the first N natural numbers. | ★ | — |
| 02 | Odd Number Series | Print the first N odd numbers. | ★ | — |
| 03 | Alternating Binary Series | Print 1, 0, 1, 0, ... for N terms. | ★★ | — |
| 04 | Average of N Inputs | Calculate the average without using an array. | ★ | — |
| 05 | Squares Until Reached | Print squares of X while moving toward Y; stop at equality. | ★ | — |
| 06 | Number Guessing Game | Allow N guesses and report the winner and remaining attempts. | ★★ | — |
| 07 | Input Until A | Display keyboard inputs until uppercase A is entered. | ★ | — |
| 08 | Reverse Digits | Reverse the digits of an integer. | ★★ | — |
| 09 | Student Grades | Calculate weighted grades for N students using the sheet’s grading tables. | ★ | — |
| 10 | Alternating Series Sum | Calculate 1 − 2 + 3 − 4 + ... up to N terms. | ★★ | — |
| 11 | Weighted Square Series | Calculate 1² × 2 + 2² × 3 + 3² × 4 + ... up to N terms. | ★★ | — |
| 12 | Fibonacci Series | Print N terms starting with 1, 1. | ★★ | [FibonacciSeries.c](./FibonacciSeries.c) |
| 13 | Factorial | Print N! with its multiplication steps. | ★★ | [Factorial.c](./Factorial.c) |
| 14 | Combination (nCr) | Calculate nCr for valid integer inputs. | ★★ | — |
| 15 | Power of a Number | Calculate x raised to y. | ★ | — |
| 16 | GCD and LCM | Calculate both GCD and LCM of two positive integers. | ★★ | [GCD.c](./GCD.c), [LCM.c](./LCM.c) |
| 17 | Prime Number | Determine whether an integer is prime. | ★★ | [PrimeNumber.c](./PrimeNumber.c) |
| 18 | Palindrome Number | Determine whether an integer is a palindrome. | ★★ | [Palindrome.c](./Palindrome.c) |
| 19 | Sine Series | Approximate sin(x) using x − x³/3! + x⁵/5! − ... rather than a library sine function. | ★★★ | — |
| 20 | Concatenated Number Series | Calculate 1 + 12 + 123 + 1234 + ... up to N terms. | ★★ | — |

## Practice Programs

Try each problem before opening the source code. The following files are available in this folder.

| Program | Task |
| --- | --- |
| [EvenNumbers.c](./EvenNumbers.c) | Print even numbers |
| [Factorial.c](./Factorial.c) | Calculate factorial |
| [FibonacciSeries.c](./FibonacciSeries.c) | Generate the Fibonacci series |
| [GCD.c](./GCD.c) | Find the greatest common divisor |
| [LCM.c](./LCM.c) | Find the least common multiple |
| [NumberAdjustmentMenu.c](./NumberAdjustmentMenu.c) | Adjust a number through a menu |
| [Palindrome.c](./Palindrome.c) | Check a palindrome |
| [Power_Of_Two_Check.c](./Power_Of_Two_Check.c) | Check whether a number is a power of two |
| [PrimeNumber.c](./PrimeNumber.c) | Check whether a number is prime |
| [Prime_Numbers_in_Range.c](./Prime_Numbers_in_Range.c) | Find prime numbers in a range |
| [ReverseCounting.c](./ReverseCounting.c) | Print numbers in reverse order |
| [Sum_of_Digits_of_MultiplePositiveIntegers.c](./Sum_of_Digits_of_MultiplePositiveIntegers.c) | Calculate digit sums for multiple positive integers |
| [WhileLoopDemo.c](./WhileLoopDemo.c) | Practice while-loop execution |
| [decimal_to_binary.c](./decimal_to_binary.c) | Convert decimal to binary |
| [number_to_words.c](./number_to_words.c) | Convert numbers to words |
| [sum_average_digits.c](./sum_average_digits.c) | Calculate digit sum and average |

### Pattern Printing

Explore the [Pattern Printing folder](./Pattern%20Printing/) for 20 programs covering triangles, pyramids, diamonds, hollow shapes and alphabet patterns.

## Applications of Loops

- Printing numbers and multiplication tables
- Calculating sums and factorials
- Traversing arrays and matrices
- Searching values and printing patterns
- Menu-driven programs and repeated user input

## Advantages of Loops

- Reduce repeated code and programming time
- Make programs shorter and easier to maintain
- Help process arrays and matrices efficiently
- Allow repeated calculations

## Important Points

- Initialization sets the starting value.
- The condition controls how long the loop runs.
- The update changes the loop variable.
- An incorrect condition or missing update may create an infinite loop.
- The inner loop may run multiple times for each outer iteration.
- `break` exits the loop; `continue` skips the rest of an iteration.

## How to Run

Open a standalone `.c` file in Code::Blocks and choose **Build and Run**, or use GCC from this folder:

```bash
gcc Factorial.c -o factorial
./factorial
```

The short examples above are loop fragments intended for use inside `main()` with `#include <stdio.h>`.

## Conclusion

Loops are important control structures in C. Use `for` for convenient counted repetition, `while` for condition-based repetition and `do-while` when the body must execute at least once.

---

<p align="center"><a href="../README.md">Repository Home</a> · <a href="./Pattern%20Printing/">Pattern Printing</a></p>
