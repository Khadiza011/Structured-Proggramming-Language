<p align="center">
  <img src="../assets/arrays-banner.svg" alt="Arrays in C" width="100%">
</p>
<p align="center">
  <a href="../README.md"><img src="https://img.shields.io/badge/SPL-Home-245b8c?style=flat-square&labelColor=102740" alt="SPL"></a>
  <a href="1D%20Array/README.md"><img src="https://img.shields.io/badge/1D_Array-18_programs-245b8c?style=flat-square&labelColor=102740" alt="1D Array"></a>
  <a href="2D%20Array/README.md"><img src="https://img.shields.io/badge/2D_Array-14_programs-245b8c?style=flat-square&labelColor=102740" alt="2D Array"></a>
</p>

## Introduction

An array is a collection of multiple values of the same data type stored under one variable name.

Each value inside an array is called an element.

Array indexing starts from `0`.

### Example

```text
Values:  10  20  30  40  50
Index:    0   1   2   3   4
```

## Explore the Arrays Folder

| Section | Focus | Programs |
| :--- | :--- | ---: |
| [1D Array](1D%20Array/README.md) | Indexing, traversal, searching and sorting | 18 |
| [2D Array](2D%20Array/README.md) | Rows, columns and matrix operations | 14 |

## Topics

* [1D Array](1D%20Array/README.md)
* [2D Array](2D%20Array/README.md)
* Array Traversal
* Sum of Elements
* Maximum and Minimum
* Matrix Operations

## 1D Array

A one-dimensional array stores elements in a single row.

### Example

```text
Marks = [75, 80, 65, 90, 85]
```

Here, the array contains five student marks. In C, this can be declared as:

```c
int marks[5] = {75, 80, 65, 90, 85};
```

[Explore 1D Array programs](1D%20Array/README.md).

### Uses

* Storing student marks
* Storing ages
* Storing prices
* Storing temperatures

## 2D Array

A two-dimensional array stores elements in rows and columns.

It is commonly used to represent a matrix or table.

### Example

```text
1  2  3
4  5  6
```

This matrix contains:

* `2` rows
* `3` columns

```c
int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
```

[Explore 2D Array programs](2D%20Array/README.md).

### Uses

* Matrix representation
* Student result tables
* Game boards
* Seating arrangements

## Array Traversal

Array traversal means visiting every element of an array one by one.

### Example

```text
Array = [5, 10, 15, 20]
```

Traversal order:

```text
5 → 10 → 15 → 20
```

Array traversal is used for displaying, searching, counting, and modifying elements.

## Sum, Maximum and Minimum

The sum is obtained by adding each element. The maximum and minimum can be found by comparing each value with the current largest and smallest values.

For `[5, 10, 15, 20]`, the sum is `50`, the maximum is `20`, and the minimum is `5`.

## Matrix Operations

Matrix operations are performed using two-dimensional arrays.

### Common Matrix Operations

* Matrix addition
* Matrix subtraction
* Matrix multiplication
* Matrix transpose

## Advantages of Arrays

* Stores multiple values under one variable name
* Makes data management easier
* Allows fast access using indexes
* Useful for searching and sorting
* Useful for matrix operations
* Reduces the need for many separate variables

## Limitations of Arrays

* Array size is usually fixed
* It stores only one type of data
* Inserting or deleting elements can be difficult
* Accessing an invalid index causes undefined behavior in C

## Applications of Arrays

* Student result management
* Product price storage
* Employee salary records
* Matrix calculations
* Image representation
* Searching and sorting
* Game development
* Data analysis

## Conclusion

Arrays are one of the most important concepts in programming.

A one-dimensional array stores data in a single row, while a two-dimensional array stores data in rows and columns.

Arrays are commonly used for traversal, calculating sums, finding maximum and minimum values, and performing matrix operations.

---

[Back to Repository Home](../README.md)
