## Problem Statement

A restaurant has the following menu:

| Item Code | Item Name | Unit Price |
| :---: | --- | ---: |
| 1 | Burger | $180 |
| 2 | Pizza | $250 |
| 3 | Sandwich | $120 |
| 4 | Coffee | $80 |

Write a C program to input the number of different orders. Using a loop, take the item code and quantity for each order. First, display all entered item codes and quantities. Then, using a conditional statement, calculate and display the cost of each order and the final bill.

For an invalid item code, display `Invalid Item Code` and do not add its cost to the bill.

## Input Format

- The first line contains an integer `n`, the number of orders.
- The next `n` lines each contain two integers: the item code and the quantity.

## Output Format (Without Array Version)

- Display the item code and quantity of each order.
- Display the item name, quantity, unit price and calculated cost for a valid item code.
- Display `Invalid Item Code: <code>` for an invalid item code.
- Finally, display the total bill.

## Sample Input 1

```text
3
1 2
3 1
4 2
```

## Sample Output 1

```text
Item Code: 1, Quantity: 2
Burger: 2 x 180 = 360
Item Code: 3, Quantity: 1
Sandwich: 1 x 120 = 120
Item Code: 4, Quantity: 2
Coffee: 2 x 80 = 160
Total Bill = 640
```

## Sample Input 2

```text
2
2 1
5 3
```

## Sample Output 2

```text
Item Code: 2, Quantity: 1
Pizza: 1 x 250 = 250
Item Code: 5, Quantity: 3
Invalid Item Code: 5
Total Bill = 250
```

## Solving Approach

### Step 1: Declare the necessary variables

```c
int n, i, code, quantity, cost, total = 0;
```

| Variable | Purpose |
| --- | --- |
| `n` | Number of orders |
| `i` | Loop counter |
| `code` | Item code of the current order |
| `quantity` | Quantity of the current order |
| `cost` | Cost of the current order |
| `total` | Total cost of all valid orders |

Initially, `total` is set to `0` because no order has been processed yet.

### Step 2: Input the number of orders

```c
scanf("%d", &n);
```

This tells the program how many orders it needs to process.

### Step 3: Take and display each order using a loop

```c
for (i = 0; i < n; i++)
{
    scanf("%d %d", &code, &quantity);
    printf("Item Code: %d, Quantity: %d\n", code, quantity);
```

The loop runs `n` times. In each iteration, it takes one item code and quantity and displays them. Since each order is processed immediately, there is no need to store previous orders in an array.

### Step 4: Reset the current cost

```c
cost = 0;
```

Resetting `cost` in every iteration prevents the cost of a previous valid order from being added again when the current item code is invalid.

### Step 5: Use switch-case to calculate the order cost

```c
switch (code)
{
    case 1:
        cost = quantity * 180;
        printf("Burger: %d x 180 = %d\n", quantity, cost);
        break;
```

The `switch` statement checks the item code and executes the matching case. The cost is calculated using the following formula:

**Cost = Quantity × Unit Price**

For example, if the item code is `1` and the quantity is `2`, the cost is `2 × 180 = 360`.

The `break` statement prevents execution from continuing into the next case.

For an invalid item code, the `default` block executes:

```c
default:
    printf("Invalid Item Code: %d\n", code);
```

The cost remains `0`, so nothing is added to the bill for that order.

### Step 6: Update the total bill

```c
total = total + cost;
```

Add the current order's cost to the running total inside the loop, after the switch statement.

### Step 7: Display the final bill

```c
printf("Total Bill = %d\n", total);
```

After the loop finishes, display the total cost of all valid orders.

## Dry Run

For Sample Input 1, the initial value of `total` is `0`.

| Iteration | Item Code | Quantity | Cost | Total |
| :---: | :---: | :---: | ---: | ---: |
| 1 | 1 | 2 | 2 × 180 = 360 | 360 |
| 2 | 3 | 1 | 1 × 120 = 120 | 480 |
| 3 | 4 | 2 | 2 × 80 = 160 | 640 |

**Final Bill = 640**

For Sample Input 2:

| Iteration | Item Code | Quantity | Cost | Total |
| :---: | :---: | :---: | ---: | ---: |
| 1 | 2 | 1 | 1 × 250 = 250 | 250 |
| 2 | 5 (Invalid) | 3 | 0 | 250 |

**Final Bill = 250**

## Concepts Used

- Basic variables and input/output (`scanf` and `printf`)
- `for` loop
- `switch-case`, `break` and `default`
- Arithmetic operators
- Running total (accumulation)

## Complexity

- Time complexity: O(n), because each order is processed once.
- Auxiliary space complexity: O(1), because only a fixed number of variables is used.

## Assumptions

The input contains valid integers, a non-negative number of orders and non-negative quantities. Calculations are assumed to fit within the range of `int`.
