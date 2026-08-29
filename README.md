# Cat Food Cost Analysis

A console-based C program that collects information about dry cat food products and displays the entered data in a formatted comparison table.

## Features

- Collects information for three cat food products
- Validates positive integer and decimal input
- Stores product information using a C `struct`
- Records SKU, price, bag weight, and calories per serving
- Displays all products in a formatted comparison table
- Uses pointers to pass and update numeric values

## Built With

- C
- Standard C Library (`stdio.h`)

## Project Structure

```text
cat-food-cost-analysis/
├── main.c
├── cat_food.c
├── cat_food.h
├── README.md
└── .gitignore
```

### `main.c`
Contains the program entry point and starts the application.

### `cat_food.c`
Contains input validation, product data collection, and display functions.

### `cat_food.h`
Contains constants, the `CatFoodInfo` structure, and function declarations.

## Product Information

For each product, the program asks for:

- SKU number
- Price
- Bag weight in pounds
- Calories per 64 g serving

The current program compares three products.

## C Concepts Demonstrated

- Structures
- Functions
- Pointers
- Arrays of structures
- Loops
- Input validation
- Formatted console input and output
- Header and implementation file separation

## Compile and Run

### GCC

From the project directory:

```bash
gcc main.c cat_food.c -o cat_food_analysis
```

Run it on Windows:

```bash
cat_food_analysis.exe
```

On macOS or Linux:

```bash
./cat_food_analysis
```

## Example

```text
Cat Food Cost Analysis
======================

Enter the details for 3 dry food bags of product data for analysis.
NOTE: A 'serving' is 64g

Cat Food Product #1
--------------------
SKU           : 12221
PRICE         : $26.99
WEIGHT (LBS)  : 2.5
CALORIES/SERV.: 325
```

After all products are entered, the program prints a table like:

```text
SKU         $Price    Bag-lbs Cal/Serv
------- ---------- ---------- --------
0012221      26.99        2.5      325
0023332      41.99        5.5      325
0034443      71.99       13.0      325
```

## Possible Future Improvements

- Calculate cost per serving
- Calculate cost per 100 calories
- Rank products by overall value
- Let the user choose how many products to compare
- Save product information to a file
- Improve handling of non-numeric input

## Purpose

This project demonstrates fundamental C programming skills through a small product-comparison application using functions, pointers, structures, arrays, validation, and formatted output.
