## Problem Statement

A restaurant has the following menu: 1 - Burger ($180), 2 - Pizza ($250), 3 - Sandwich ($120), and 4 - Coffee ($80). Write a program to input the number of different orders. Using a loop, take the item code and quantity for each order. First display all entered item codes and quantities. Then, using a conditional statement, calculate and display the cost of each order and the final bill. For an invalid item code, display "Invalid Item Code" and do not add its cost to the bill.

## Restaurant Menu

| Item Code | Item Name | Unit Price ($) |
| :---: | --- | ---: |
| 1 | Burger | 180 |
| 2 | Pizza | 250 |
| 3 | Sandwich | 120 |
| 4 | Coffee | 80 |

## Input Format

- First line: number of orders (`n`).
- Next `n` lines: two integers, item code and quantity.

Assume valid integer input, positive `n`, non-negative quantities and costs that fit in an `int`.

## Two Array-Free Solutions

| File | Approach | Output |
| --- | --- | --- |
| `restaurant_billing_no_array.c` | Variables, one loop and switch case | Shows each order and its cost together |
| `restaurant_billing_exact_output.c` | Variables, loops, switch case and a temporary file | Matches the original question's output exactly |

The original problem requires all entered orders to appear before any cost details. Without retaining the orders somewhere, a single loop using only `code` and `quantity` cannot reproduce that output for an arbitrary number of orders: each new input overwrites the previous values. The first solution intentionally changes the display order to keep the code simple. The second stores orders in a temporary file to preserve the original output format without arrays.

## Solving Approach (Beginner Version)

1. Read the number of orders, `n`.
2. Initialize `total = 0` before the loop.
3. Run a `for` loop `n` times. Read the current item code and quantity into two normal integer variables.
4. Display the current item code and quantity.
5. Set `cost = 0` and use `switch (code)` to select the item and its price.
6. Calculate and print the cost. If the item code is invalid, the `default` case prints an error and the cost remains zero.
7. Add `cost` to `total`. After the loop, print the total bill.

### Formula

```text
Order Cost = Quantity x Unit Price
Total Bill = Sum of valid order costs
```

### Why Reset Cost Inside the Loop?

If an invalid item follows a valid item, the previous cost must not be added again. Setting `cost = 0` before every switch prevents this mistake.

### Dry Run

| Order | Item Code | Quantity | Cost | Running Total |
| --- | ---: | ---: | ---: | ---: |
| 1 | 1 | 2 | 360 | 360 |
| 2 | 3 | 1 | 120 | 480 |
| 3 | 4 | 2 | 160 | 640 |

## Sample Inputs and Outputs

### Sample 1

**Input**
```text
3
1 2
3 1
4 2
```

**Beginner Version Output (Different Display Order)**
```text
Item Code: 1, Quantity: 2
Burger: 2 x 180 = 360
Item Code: 3, Quantity: 1
Sandwich: 1 x 120 = 120
Item Code: 4, Quantity: 2
Coffee: 2 x 80 = 160
Total Bill = 640
```

**Original Question Output / Exact Version Output**
```text
Entered Orders:
Item Code: 1, Quantity: 2
Item Code: 3, Quantity: 1
Item Code: 4, Quantity: 2

Order Details:
Burger: 2 x 180 = 360
Sandwich: 1 x 120 = 120
Coffee: 2 x 80 = 160
Total Bill = 640
```

### Sample 2

**Input**
```text
2
2 1
5 3
```

**Beginner Version Output (Different Display Order)**
```text
Item Code: 2, Quantity: 1
Pizza: 1 x 250 = 250
Item Code: 5, Quantity: 3
Invalid Item Code: 5
Total Bill = 250
```

**Original Question Output / Exact Version Output**
```text
Entered Orders:
Item Code: 2, Quantity: 1
Item Code: 5, Quantity: 3

Order Details:
Pizza: 1 x 250 = 250
Invalid Item Code: 5
Total Bill = 250
```

## Exact Output Approach (Without Arrays)

1. Create a temporary file using `tmpfile()`.
2. Read all orders and write them into the file with `fprintf()`.
3. Use `rewind()` to return to the beginning of the file. Read all orders with `fscanf()` and display them under `Entered Orders:`.
4. Use `rewind()` again. Read the orders and calculate their costs using the same switch case.
5. Print the total bill and close the temporary file with `fclose()`.

| Function | Purpose |
| --- | --- |
| `tmpfile()` | Creates a temporary file |
| `fprintf()` | Writes data to a file |
| `fscanf()` | Reads data from a file |
| `rewind()` | Moves back to the start of the file |
| `fclose()` | Closes the file |

This version uses standard C file handling, which may be beyond the quiz syllabus. Use the beginner version for loop and switch-case practice; use the exact version if the required output format must be preserved without arrays and file handling is allowed.

## Compile and Run

```bash
gcc -std=c11 restaurant_billing_no_array.c -o billing
./billing
```

For the exact output version:

```bash
gcc -std=c11 restaurant_billing_exact_output.c -o billing_exact
./billing_exact
```

Both programs were tested with the two original sample inputs and an additional case with invalid item codes and a zero quantity.
