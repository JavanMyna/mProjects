# CCA101 / CPT111 – Principles of Programming
## Week 10 Programming Lab: Functions II

**School of Computer Sciences**  
**Universiti Sains Malaysia**  
Semester I, Session 2026/2027

## Learning Outcomes

- Understand local and global variables.
- Understand function parameters and passing by reference.
- Demonstrate function overloading.

---

## Question 1

What is the difference between a static local variable and a global variable?

---

## Question 2

Determine the output of the following program.

```cpp
#include <iostream>
using namespace std;

void myFunc(); // Function prototype

int main() {
    int var = 100;
    cout << var << endl;
    myFunc();
    cout << var << endl;
    return 0;
}

// Function definition
void myFunc() {
    int var = 50;
    cout << var << endl;
}
```

---

## Question 3

Determine the output of the following program and explain your answer.

```cpp
#include <iostream>
using namespace std;

void showVar(); // Function prototype

int main() {
    for (int count = 0; count < 10; count++)
        showVar();

    return 0;
}

void showVar() {
    static int var = 10;
    cout << var << "\t";
    var++;
}
```

---

## Question 4

Modify Question 3 by removing the `static` keyword from the declaration of `var`.

Determine the new output and explain your answer.

```cpp
void showVar() {
    int var = 10;
    cout << var << "\t";
    var++;
}
```

---

## Question 5

Determine the output of the following program and explain your answer.

```cpp
#include <iostream>
using namespace std;

// Function prototype with default arguments
void showVal(int = 5, int = 10);

int main() {
    showVal();
    showVal(9);
    showVal(9, 99);
    return 0;
}

void showVal(int x, int y) {
    cout << x << "\t" << y << endl;
}
```

---

## Question 6

Write the function prototype and function header for a function named `compute`.

The function must contain three parameters:

| Parameter type | Default argument |
|----------------|------------------|
| int            | 5                |
| double         | None             |
| long           | 65536            |

The parameters do not necessarily have to appear in the order shown above.

---

## Question 7

Write the function prototype and function header for a function named `calculate`.

The function must contain three parameters:

| Parameter type | Default argument |
|----------------|------------------|
| int            | 47               |
| double&        | None             |
| long           | None             |

The `double` parameter must be passed by reference.

The parameters do not necessarily have to appear in the order shown above.

---

## Question 8

Determine the output of the following program.

```cpp
#include <iostream>
using namespace std;

void test(int = 2, int = 4, int = 6);

int main() {
    test();
    test(6);
    test(3, 9);
    test(1, 5, 7);
    return 0;
}

void test(int first, int second, int third) {
    first += 3;
    second += 6;
    third += 9;

    cout << first << " "
         << second << " "
         << third << endl;
}
```

---

## Question 9

The following program prompts the user to enter two numbers.

Determine the output if the user enters `12` and `14`.

Explain the effects of passing parameters by reference.

```cpp
#include <iostream>
using namespace std;

void func1(int &, int &);
void func2(int &, int &, int &);
void func3(int, int, int);

int main() {
    int x = 0, y = 0, z = 0;

    cout << x << " " << y << " " << z << endl;

    func1(x, y);

    cout << x << " " << y << " " << z << endl;

    func2(x, y, z);

    cout << x << " " << y << " " << z << endl;

    func3(x, y, z);

    cout << x << " " << y << " " << z << endl;

    return 0;
}

void func1(int &a, int &b) {
    cout << "Enter two numbers: ";
    cin >> a >> b;
}

void func2(int &a, int &b, int &c) {
    b++;
    c--;
    a = b + c;
}

void func3(int a, int b, int c) {
    a = b - c;
}
```

**Input:**

```text
12 14
```

---

## Question 10 – Days Out

Write a C++ program that calculates the average number of days employees in a company were absent during the past year.

### Function Requirements

#### Function 1 – Number of Employees

- Called by `main()`.
- Accepts no arguments.
- Prompts the user for the number of employees.
- Returns the number of employees as an `int`.

#### Function 2 – Total Days Absent

- Called by `main()`.
- Accepts the number of employees as its argument.
- Prompts the user to enter the number of days missed by each employee during the past year.
- Calculates and returns the total number of days absent as an `int`.

#### Function 3 – Average Days Absent

- Called by `main()`.
- Accepts two arguments:
  - Number of employees.
  - Total number of days absent.
- Returns the average number of days absent as a `double`.
- Does not perform screen output.
- Does not request user input.

### Input Validation

- The number of employees must be at least 1.
- The number of days missed by an employee cannot be negative.

---

## Question 11 – Overloaded Hospital

Develop a C++ program that calculates and displays the total charges for a hospital patient.

The program must first determine whether the patient is an:

- In-patient
- Out-patient

### In-patient Input

Collect the following information:

- Number of days spent in the hospital.
- Daily hospital rate.
- Medication charges.
- Hospital service charges, such as laboratory tests.

### Out-patient Input

Collect the following information:

- Hospital service charges.
- Medication charges.

### Function Requirements

Implement two overloaded functions for calculating hospital charges.

#### Overloaded Function 1

Accepts the in-patient information:

- Number of days.
- Daily rate.
- Medication charges.
- Hospital service charges.

Returns the total in-patient charges.

#### Overloaded Function 2

Accepts the out-patient information:

- Hospital service charges.
- Medication charges.

Returns the total out-patient charges.

Both functions must have the same name but different parameter lists.

### Input Validation

- Do not accept negative values for any input data.

---

## Question 12 – isPrime Function

A prime number is an integer greater than 1 that has exactly two positive divisors: 1 and itself.

For example:

| Number | Positive divisors | Prime? |
|--------|-------------------|--------|
| 5      | 1, 5              | Yes    |
| 6      | 1, 2, 3, 6        | No     |

### Function Requirements

Define a function named `isPrime` that:

- Accepts an integer as its argument.
- Returns `true` if the integer is a prime number.
- Returns `false` otherwise.

Demonstrate the function in a complete C++ program.

---

**End of Week 10 Programming Lab**