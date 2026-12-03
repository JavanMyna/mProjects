# Week 9 — Functions I

**Course:** CCA101 / CPT111 — Principles of Programming  
**Semester:** 1, 2026/2027  
**Source:** USM School of Computer Sciences, Week 9 Programming Lab. These are personal, paraphrased practice notes, not an official worksheet or answer scheme.

## Learning objectives

- Distinguish function declarations (prototypes), headers, definitions and calls.
- Use `void` and value-returning functions.
- Understand parameters and passing arguments by value.

## Practice exercises

### 1. Identify a function call or header

Classify `calcTotal();`.

### 2. Identify a function call or header

Classify `void showResults()`.

### 3. Trace function execution

Two functions print separate messages. The first prints `Able was I`, and the second prints `I saw Elba`. If the input is less than 10, the program calls the first and then the second; otherwise, it calls them in reverse order.

Predict the output when the input is `10`.

### 4. Credit card eligibility

Implement prototypes and definitions for `qualify()` and `noQualify()` in a hypothetical eligibility program.

- Eligibility: annual salary of at least $17,000 **and** at least two years in the current job.
- `qualify()` reports approval and a 12% annual interest rate.
- `noQualify()` reports ineligibility and explains the requirements.

### 5. Classify function syntax

Identify the prototype, header and call among:

```cpp
void showNum(double num)
void showNum(double);
showNum(45.67);
```

### 6. Define `timesTen`

Write only a function definition that accepts an integer parameter `number` and displays its product with 10.

### 7. Declare `timesTen`

Write the prototype for the function in Exercise 6.

### 8. Trace a loop with function calls

A loop calls `showDouble(num)` for each integer from 0 through 9. The function prints its argument, a tab, and twice its argument, followed by a newline.

Predict all ten output lines.

### 9. Trace pass-by-value parameters

In `main`, initialize `int x = 0` and `double y = 1.5`. Print `x` and `y`, call `func1(y, x)`, and print `x` and `y` again.

The function `func1(double a, int b)` prints `a` and `b`, assigns `0.0` to `a` and `10` to `b`, then prints them again.

Predict the four output lines and consider whether the original variables change.

### 10. Format wages with `showDollars`

A program reads hours worked and hourly pay, multiplies them to obtain wages, and calls `showDollars(wages)`.

Define `showDollars` with one `double` parameter. Display the prefix `Your wages are RM` followed by the amount in fixed-point notation with exactly two decimal places and a visible decimal point.

### 11. Return values

How many values can a function return directly in one call?

### 12. Function header — `distance`

Write a header returning `double` and accepting two `double` parameters: `rate` and `time`.

### 13. Function header — `days`

Write a header returning `int` and accepting three `int` parameters: `years`, `months`, and `weeks`.

### 14. Function header — `getKey`

Write a header returning `char` with no parameters.

### 15. Function header — `lightYears`

Write a header returning `long` and accepting one `long` parameter named `miles`.

### 16. Coin toss simulation

Write a complete program that asks how many tosses to simulate, then repeatedly calls `coinToss()`.

The function generates a random integer from 1 to 2 and displays `heads` for 1 or `tails` for 2.

### 17. Fahrenheit to Celsius

Implement a function named `celsius` that accepts a Fahrenheit temperature and returns its Celsius equivalent.

Formula: `C = (5/9) × (F − 32)`.

### 18. Rectangle area

Create a complete program using these functions:

| Function | Responsibility |
| --- | --- |
| `getLength` | Read and return the length as a `double`. |
| `getWidth` | Read and return the width as a `double`. |
| `getArea` | Accept length and width, and return their product. |
| `displayData` | Accept and display the length, width and area. |

## Progress tracker

- [ ] Exercises 1–5: Function syntax and execution
- [ ] Exercises 6–10: Definitions, prototypes and parameters
- [ ] Exercises 11–15: Return types and headers
- [ ] Exercises 16–18: Applied programming

## Personal notes

_Add observations, mistakes and explanations here as you work through the exercises._

## Reference

Original lab: Week 9 — Functions I, CCA101 / CPT111, USM. Refer to the privately stored original PDF for the official wording and full program skeletons.
