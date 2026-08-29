# Cat Food Cost Analysis

A console-based C application that compares dry cat food products by price, weight, serving size, and calorie cost to help identify the most economical option.

## Features

- Collects information for three cat food products
- Validates positive integer and decimal input
- Stores product information using C structures
- Records SKU, price, bag weight, and calories per serving
- Converts product weight from pounds to kilograms and grams
- Calculates the number of 64 g servings in each bag
- Calculates cost per serving
- Calculates cost per calorie
- Generates a formatted analysis report
- Identifies the most economical product based on cost per serving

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

Contains the program entry point and starts the application by calling `start()`.

### `cat_food.c`

Contains the main program logic, including:

- Input validation
- Product data collection
- Weight conversion
- Serving calculations
- Cost calculations
- Product comparison
- Analysis report output

### `cat_food.h`

Contains:

- Constants and macros
- `CatFoodInfo` structure
- `ReportData` structure
- Function declarations

## Product Information

For each product, the program asks for:

- SKU number
- Price
- Bag weight in pounds
- Calories per serving

The program currently compares three dry cat food products.

## Analysis

After collecting the product information, the program calculates additional values for each product:

- Bag weight in kilograms
- Bag weight in grams
- Number of 64 g servings
- Cost per serving
- Cost per calorie

It then displays the results in an analysis table and reports the most economical product based on cost per serving.

## C Concepts Demonstrated

- Structures
- Functions
- Pointers
- Arrays of structures
- Loops
- Input validation
- Type conversion
- Mathematical calculations
- Formatted console input and output
- Header and implementation file separation

## Compile and Run

### GCC

From the project directory:

```bash
gcc main.c cat_food.c -o cat_food_analysis
```

Run on Windows:

```bash
cat_food_analysis.exe
```

Run on macOS or Linux:

```bash
./cat_food_analysis
```

## Example Input

```text
Cat Food Product #1
--------------------
SKU           : 12221
PRICE         : $26.99
WEIGHT (LBS)  : 2.5
CALORIES/SERV.: 325
```

The program collects the same information for all three products.

## Example Analysis Output

```text
Analysis Report (Note: Serving = 64g)
---------------
SKU         $Price    Bag-lbs     Bag-kg     Bag-g Cal/Serv Servings  $/Serv   $/Cal
------- ---------- ---------- ---------- --------- -------- -------- ------- -------
```

After the comparison is complete, the application displays a final analysis showing the most economical product.

## Possible Future Improvements

- Allow the user to choose how many products to compare
- Save product information and reports to a file
- Add sorting by different comparison metrics
- Improve handling of invalid non-numeric input
- Add more detailed product statistics

## Purpose

This project demonstrates fundamental C programming concepts through a practical product-comparison application. It uses structures, pointers, arrays, functions, validation, unit conversion, and calculated reporting to compare multiple products.
