## Problem Statement

A restaurant has the following menu: 1 - Burger ($180), 2 - Pizza ($250), 3 - Sandwich ($120), and 4 - Coffee ($80). 
Write a program to input the number of different orders. Using a loop, take the item code and quantity for each order. First display all entered item codes and quantities. Then, using a conditional statement, calculate and display the cost of each order and the final bill. For an invalid item code, display "Invalid Item Code" and do not add its cost to the bill.

## Restaurant Menu

| Item Code | Item Name | Unit Price ($) |
| :---: | --- | ---: |
| 1 | Burger | 180 |
| 2 | Pizza | 250 |
| 3 | Sandwich | 120 |
| 4 | Coffee | 80 |

## Input Format

- The first line contains an integer `n`, the number of orders.
- The next `n` lines each contain two integers: the item code and its quantity.

For this beginner example, assume valid integer input, a positive number of orders, non-negative quantities, and costs that fit in an `int`. The question does not specify input limits.

## Output Format

- Display all entered item codes and quantities under `Entered Orders:`.
- Display the item name, quantity, unit price and cost under `Order Details:`.
- For an invalid code, print `Invalid Item Code: <code>` and add nothing to the bill.
- Finally, display `Total Bill = <total>`.

## Sample Input and Output 1

**Input**
```text
3
1 2
3 1
4 2
```

**Output**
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

## Sample Input and Output 2

**Input**
```text
2
2 1
5 3
```

**Output**
```text
Entered Orders:
Item Code: 2, Quantity: 1
Item Code: 5, Quantity: 3

Order Details:
Pizza: 1 x 250 = 250
Invalid Item Code: 5
Total Bill = 250
```

## Solving Approach

1. Read `n`, the total number of orders, and create two arrays: `code[n]` and `quantity[n]`.
2. Use the first `for` loop to store all item codes and quantities. For example, `code[0]` and `quantity[0]` represent the first order.
3. Use the second `for` loop to display all entered orders before calculating any costs.
4. Use the third `for` loop and a `switch` statement to find the item using its code and calculate its cost.
5. Reset `cost` to zero before each `switch`. For an invalid item code, the `default` case displays an error message, and the cost remains zero.
6. Add each order's cost to `total` and print the final bill after the loop ends.

### Formula

```text
Order Cost = Quantity x Unit Price
Total Bill = Sum of all valid order costs
```

### Why Do We Need Two Arrays?

The question requires all entered orders to be displayed first, followed by all order details. Arrays let us store the input and use it again in separate loops.

For Sample Input 1, the arrays contain:

| Index | `code[i]` | `quantity[i]` |
| :---: | :---: | :---: |
| 0 | 1 | 2 |
| 1 | 3 | 1 |
| 2 | 4 | 2 |

### Dry Run (Sample Input 1)

Initially, `total = 0`.

| Order | Item | Quantity | Cost | Total after addition |
| :---: | --- | :---: | ---: | ---: |
| 1 | Burger | 2 | 2 x 180 = 360 | 360 |
| 2 | Sandwich | 1 | 1 x 120 = 120 | 480 |
| 3 | Coffee | 2 | 2 x 80 = 160 | 640 |

Final bill = **640**.

### Important Points

- `switch (code[i])` selects the correct menu item.
- `break` exits the switch after a matching case, not the for loop.
- `default` handles codes other than 1, 2, 3 and 4.
- `cost = 0` inside the loop prevents an invalid order from reusing the previous order's cost.
- `total = total + cost` keeps a running total, so `total` is initialized only once before the loop.

## C Solution

[View the complete commented C code](restaurant_billing.c)

## How to Compile and Run

Use a C99-compatible compiler (the program uses variable-length arrays).

```bash
gcc -std=c99 restaurant_billing.c -o restaurant_billing
./restaurant_billing
```

The program uses only basic C concepts and the standard `stdio.h` header.
