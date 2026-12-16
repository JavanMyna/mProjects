# Week 9 — Functions I: Corrected Tutorial Answers

**Course:** CCA101 / CPT111 — Principles of Programming  
**Correction date:** 4 December 2026

> Based on the original submitted answers and the tutorial review. This is a personal revision reference, not an official marking scheme. The original question sheet was not supplied for this correction. Questions asking only for headers or individual functions are shown as snippets; Q16 and Q18 are standalone programs.

## 1. Function call

```cpp
calcTotal();
```

## 2. Function header

```cpp
void showResults()
```

## 3. Output

```text
I saw Elba
Able was I
```

## 4. Function prototypes and definitions

```cpp
// Function prototypes
void qualify();
void noQualify();

// Function definitions
void qualify() {
    cout << "Congratulations! You are qualified for the credit card application. NOTE: the annual interest rate is 12%." << endl;
}

void noQualify() {
    cout << "We're sorry to inform you that you did not qualify for the credit card application. To qualify, you must have worked on your current job for at least two years and make at least $17,000 per year." << endl;
}
```

**Correction:** Added the missing function prototypes.




## 5. Identify the function statements

- `void showNum(double num)` — Function header
- `void showNum(double);` — Function prototype
- `showNum(45.65);` — Function call



## 6. Function that displays a number multiplied by ten

```cpp
void timesTen(int number) {
    cout << number * 10 << endl;
}
```

**Correction:** Use `cout` to display the product instead of `return`. The return type is `void` because no value is returned to the caller.

## 7. Function prototype for timesTen

```cpp
void timesTen(int);
```

**Correction:** The return type must match the definition in Q6.

## 8. Output

```text
0   0
1   2
2   4
3   6
4   8
5   10
6   12
7   14
8   16
9   18
```

## 9. Output — Pass-by-value

```text
0 1.5
1.5 0
0 10
0 1.5
```

**Correction:** Based on the review, `func1(y, x)` passes `y` into `a` and `x` into `b`. The function prints its parameters before and after changing them. Since the parameters are passed by value, the original variables in `main()` remain unchanged. Default `cout` formatting displays `0.0` as `0`.

## 10. Display wages to two decimal places

```cpp
void showDollars(double wages) {
    cout << fixed << setprecision(2) << "Your wages are RM" << wages << endl;
}
```

Include `<iostream>` and `<iomanip>` in the complete program.

## 11. Number of direct return values

A function can return at most one direct value per call. A `void` function returns no value.

## 12. Function header — distance

```cpp
double distance(double rate, double time)
```

**Correction:** Removed the empty function body because only the header is requested.

## 13. Function header — days

```cpp
int days(int years, int months, int weeks)
```

**Correction:** Removed the empty function body because only the header is requested.

## 14. Function header — getKey

```cpp
char getKey()
```

## 15. Function header — lightYears

```cpp
long lightYears(long miles)
```

## 16. Coin toss simulation

```cpp
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void coinToss();

int main() {
    srand(static_cast<unsigned>(time(nullptr)));
/*
So my lecturer differentiates about srand and rand and srand(time) 
If u use rand() its always 41. Its a formula thing. So if u want it to be different each time, use srand(time)
im surprised i could type this without looking at it

Oh a longer ver is
unsighned seed = time (0);
srand(seed);

*/
    int tossAmt;
    cout << "How many times do you want to toss this coin? ";
    cin >> tossAmt;

    for (int i = 0; i < tossAmt; i++) {
        coinToss();
    }

    return 0;
}

void coinToss() {
    int result = rand() % 2 + 1;

    if (result == 1) {
        cout << "heads" << endl;
    } else {
        cout << "tails" << endl;
    }
}
```

**Correction:** Each call to `coinToss()` simulates exactly one toss. The loop belongs in `main()`. `rand() % 2 + 1` produces either 1 or 2. The optional `srand()` call seeds the pseudorandom generator once.

## 17. Fahrenheit to Celsius conversion

```cpp
double celsius(double Fahrenheit) {
    return (5.0 / 9.0) * (Fahrenheit - 32);
}
```

**Correction:** Use floating-point division. Integer division `5 / 9` evaluates to zero, even if the function returns `double`.

Expected results:

| Fahrenheit | Celsius |
|---:|---:|
| 32 | 0 |
| 212 | 100 |

## 18. Rectangle area program

```cpp
#include <iostream>
using namespace std;

double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);

int main() {
    double length = getLength();
    double width = getWidth();
    double area = getArea(length, width);

    displayData(length, width, area);

    return 0;
}

double getLength() {
    double length;
    cout << "Enter the length of the rectangle: ";
    cin >> length;
    return length;
}

double getWidth() {
    double width;
    cout << "Enter the width of the rectangle: ";
    cin >> width;
    return width;
}

double getArea(double length, double width) {
    return length * width;
}

void displayData(double length, double width, double area) {
    cout << "Here is your rectangle:" << endl;
    cout << "Length: " << length << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << area << endl;
}
```

**Correction:** Use `double` for dimensions and area, declare the parameter types explicitly, keep variables local, pass all three arguments to `displayData()`, and place executable statements inside functions.

Example output for length 2.5 and width 4:

```text
Here is your rectangle:
Length: 2.5
Width: 4
Area: 10
```

## Key concepts to remember

- A function header has no body or terminating semicolon; a prototype ends with a semicolon; a definition includes a body.
- `return` passes a value to the caller; `cout` displays output.
- Arguments are matched to parameters by position.
- Pass-by-value creates independent copies.
- Use floating-point operands when fractional division is required.
- Give each function one clear responsibility and pass the required data explicitly.

