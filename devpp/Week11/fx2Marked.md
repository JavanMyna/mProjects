# Week 10 Programming Lab — Functions II

**Course:** CCA101 / CPT111 – Principles of Programming

**Status:** Attempted and reviewed

---

## Performance Overview

| Question | Topic | Result |
|---|---|---|
| 1 | Static local and global variables | 🟡 Partially correct |
| 2 | Local variable scope | 🔴 Incorrect |
| 3 | Static local variables | 🟡 Partially correct |
| 4 | Non-static local variables | 🟡 Partially correct |
| 5 | Default arguments | 🟢 Correct |
| 6 | Default argument ordering | 🔴 Incorrect |
| 7 | Reference parameters | 🔴 Incorrect |
| 8 | Default arguments and arithmetic | 🟡 Partially correct |
| 9 | Pass by reference and value | 🟡 Partially correct |
| 10 | Functions and input validation | 🟡 Partially correct |
| 11 | Function overloading | ⚪ Unattempted |
| 12 | Boolean functions | ⚪ Unattempted |

---

# Question 1 — Static Local vs Global Variables

**Status:** 🟡 Partially correct

## My Attempt

The difference is where the variable is declared.
A static local variable is declared inside main(),
while a global variable is declared outside functions.

## Feedback

The general idea about location is correct.

However, a static local variable does not necessarily
have to be declared inside main(). It can be declared
inside any function.

The answer should also discuss scope and lifetime.

## Correct Answer

A static local variable is declared inside a function
or block using the static keyword. It retains its value
between function calls but can only be accessed within
its scope.

A global variable is declared outside all functions
and can generally be accessed by functions after its
declaration.

| Property | Static Local | Global |
|---|---|---|
| Declaration | Inside a function/block | Outside functions |
| Scope | Local | Global |
| Lifetime | Entire program | Entire program |
| Retains value between calls | Yes | Yes |

## Example

```cpp
int globalVar = 10;

void myFunc() {
    static int localVar = 10;
    localVar++;
}
```

## How to Improve

When comparing variables, consider:

1. Where is it declared?
2. Where can it be accessed?
3. How long does it exist?
4. Does it retain its value?

---

# Question 2 — Local Variable Scope

**Status:** 🔴 Incorrect

## My Attempt

```text
50
100
```

## Correct Answer

```text
100
50
100
```

## Explanation

The program executes in the following order:

| Operation | Output |
|---|---|
| main() declares var = 100 | |
| main() prints var | 100 |
| myFunc() declares its own var = 50 | |
| myFunc() prints var | 50 |
| Execution returns to main() | |
| main() prints its own var | 100 |

Although both variables have the same name, they
belong to different functions.

Changing var inside myFunc() does not affect var
inside main().

## My Mistake

I overlooked the first cout statement in main().

## How to Improve

Trace the program from main(), following every
statement in its execution order.

When encountering a function call:

1. Enter the function.
2. Execute its statements.
3. Return to the calling function.
4. Continue from where execution stopped.

---

# Question 3 — Static Local Variables

**Status:** 🟡 Partially correct

## My Attempt

```text
10 11 12 13 14 15 16 17 18
```

A static local variable is only declared once.

## Correct Answer

```text
10 11 12 13 14 15 16 17 18 19
```

The actual output separates the numbers using tabs.

## Explanation

```cpp
void showVar() {
    static int var = 10;
    cout << var << "\t";
    var++;
}
```

The static local variable is initialized only once.

It retains its value when the function finishes
executing.

| Function call | Printed value | Value after increment |
|---|---:|---:|
| 1 | 10 | 11 |
| 2 | 11 | 12 |
| 3 | 12 | 13 |
| 4 | 13 | 14 |
| 5 | 14 | 15 |
| 6 | 15 | 16 |
| 7 | 16 | 17 |
| 8 | 17 | 18 |
| 9 | 18 | 19 |
| 10 | 19 | 20 |

## My Mistake

I only included nine outputs instead of ten.

Also, "initialized only once" is more technically
accurate than "declared only once."

## How to Improve

Pay attention to loop boundaries.

```cpp
for (int count = 0; count < 10; count++)
```

The loop executes for count values 0 through 9,
which gives ten iterations.

---

# Question 4 — Non-static Local Variables

**Status:** 🟡 Partially correct

## My Attempt

The variable returns to 10 every time showVar()
is called.

## Correct Answer

```text
10 10 10 10 10 10 10 10 10 10
```

## Explanation

```cpp
void showVar() {
    int var = 10;
    cout << var << "\t";
    var++;
}
```

Unlike a static local variable, an ordinary local
variable is initialized each time the function
is called.

Every function call follows this process:

1. Create var and initialize it to 10.
2. Print 10.
3. Increment var to 11.
4. Destroy var when the function ends.

Therefore, the next function call starts with a
new variable initialized to 10.

## Comparison

| Function call | Static | Non-static |
|---|---:|---:|
| 1 | 10 | 10 |
| 2 | 11 | 10 |
| 3 | 12 | 10 |
| 4 | 13 | 10 |
| 5 | 14 | 10 |

## My Mistake

My explanation was correct, but I only included
nine outputs.

---

# Question 5 — Default Arguments

**Status:** 🟢 Correct

## My Attempt

```text
5   10
9   10
9   99
```

## Correct Answer

```text
5   10
9   10
9   99
```

## Explanation

```cpp
void showVal(int = 5, int = 10);
```

The function prototype specifies default arguments.

If an argument is omitted during a function call,
its corresponding parameter receives the default
value.

| Function call | x | y |
|---|---:|---:|
| showVal() | 5 | 10 |
| showVal(9) | 9 | 10 |
| showVal(9, 99) | 9 | 99 |

## How to Improve

Distinguish between parameters and arguments.

```cpp
void showVal(int x, int y);
```

x and y are parameters.

```cpp
showVal(9, 99);
```

9 and 99 are arguments.

Default arguments provide values for parameters
when the corresponding arguments are omitted.

---

# Question 6 — Default Argument Ordering

**Status:** 🔴 Incorrect

## My Attempt

```cpp
double compute(int = 5, double, long = 65536);

double compute(x, y, z)
```

## Problems

1. A parameter without a default argument cannot
   follow a parameter with a default argument here.

2. The function header does not specify parameter
   data types.

## Correct Answer

### Function Prototype

```cpp
double compute(double, int = 5, long = 65536L);
```

### Function Header

```cpp
double compute(double x, int y, long z)
```

The question does not specify a return type.
Therefore, double is assumed here.

## Explanation

The double parameter must appear first because
it does not have a default argument.

Parameters with default arguments must appear
after the required parameters.

### Incorrect

```cpp
void example(int x = 5, double y);
```

### Correct

```cpp
void example(double y, int x = 5);
```

## Example Function Calls

```cpp
compute(2.5);
compute(2.5, 10);
compute(2.5, 10, 100000L);
```

| Function call | x | y | z |
|---|---:|---:|---:|
| compute(2.5) | 2.5 | 5 | 65536 |
| compute(2.5, 10) | 2.5 | 10 | 65536 |
| compute(2.5, 10, 100000L) | 2.5 | 10 | 100000 |

## How to Improve

Remember this rule:

Required parameters first.
Default parameters last.

Also, parameter types must appear in both the
prototype and function definition.

Default arguments should normally be specified
in the prototype, not repeated in the definition.

---

# Question 7 — Reference Parameters and Default Arguments

**Status:** 🔴 Incorrect

## My Attempt

```cpp
double calculate(int = 47, double, long);

double calculate(x, y, z)
```

## Problems

1. The default parameter appears before required
   parameters.
2. The double parameter is not passed by reference.
3. The function header is missing parameter types.

## Correct Answer

### Function Prototype

```cpp
double calculate(double&, long, int = 47);
```

### Function Header

```cpp
double calculate(double &x, long y, int z)
```

The return type is assumed to be double because
the question does not specify one.

## Explanation

The ampersand (&) indicates that the parameter
is passed by reference.

```cpp
double &x
```

This allows the function to directly modify the
original variable supplied by the caller.

The int parameter must be placed last because it
has a default argument.

## Example

```cpp
void change(double &x) {
    x = 50.0;
}

int main() {
    double value = 10.0;

    change(value);

    cout << value;
}
```

### Output

```text
50
```

## How to Improve

When reading a function specification, identify:

- Function name
- Return type
- Parameter types
- Passing method
- Default arguments
- Parameter ordering

Do not write the prototype until all requirements
have been identified.

---

# Question 8 — Default Arguments and Arithmetic

**Status:** 🟡 Partially correct

## My Attempt

```text
5 10 15
9 10 15
8 15 15
4 11 16
```

## Correct Answer

```text
5 10 15
9 10 15
6 15 15
4 11 16
```

## Working

The default arguments are:

```cpp
void test(int = 2, int = 4, int = 6);
```

The operations inside the function are:

```cpp
first += 3;
second += 6;
third += 9;
```

| Call | Initial values | Final values |
|---|---|---|
| test() | 2, 4, 6 | 5, 10, 15 |
| test(6) | 6, 4, 6 | 9, 10, 15 |
| test(3, 9) | 3, 9, 6 | 6, 15, 15 |
| test(1, 5, 7) | 1, 5, 7 | 4, 11, 16 |

## My Mistake

For test(3, 9):

```cpp
first = 3;
first += 3;
```

The result is 6, not 8.

## How to Improve

Make a trace table before calculating the output.

Separate:

1. Initial parameter values.
2. Operations performed.
3. Final parameter values.

My understanding of default arguments is correct.
The mistake was in arithmetic.

---

# Question 9 — Pass by Reference vs Pass by Value

**Status:** 🟡 Partially correct

## My Attempt

```text
0 0 0
12 14 0
14 15 -1
16 15 -1
```

## Correct Answer

```text
0 0 0
Enter two numbers: 12 14
12 14 0
14 15 -1
14 15 -1
```

Note: 12 and 14 on the prompt line represent
the user's input, as displayed in a typical console.

## Step 1 — Initial Variables

```cpp
int x = 0, y = 0, z = 0;
```

Output:

```text
0 0 0
```

## Step 2 — func1(x, y)

```cpp
void func1(int &a, int &b) {
    cout << "Enter two numbers: ";
    cin >> a >> b;
}
```

The parameters are references to x and y.

```text
a refers to x
b refers to y
```

After entering 12 and 14:

```text
x = 12
y = 14
z = 0
```

Output:

```text
12 14 0
```

## Step 3 — func2(x, y, z)

```cpp
void func2(int &a, int &b, int &c) {
    b++;
    c--;
    a = b + c;
}
```

Working:

```text
Initially:
a = 12
b = 14
c = 0

After b++:
b = 15

After c--:
c = -1

After a = b + c:
a = 15 + (-1)
a = 14
```

Since the parameters are references, the original
variables are modified.

Output:

```text
14 15 -1
```

## Step 4 — func3(x, y, z)

```cpp
void func3(int a, int b, int c) {
    a = b - c;
}
```

Working:

```text
a = 14
b = 15
c = -1

a = 15 - (-1)
a = 16
```

However, these parameters are passed by value.

They are copies of the original variables.

Only the local copy a becomes 16.

The original x remains 14.

Output:

```text
14 15 -1
```

## Complete Trace Table

| Execution stage | x | y | z |
|---|---:|---:|---:|
| Initial | 0 | 0 | 0 |
| After func1 | 12 | 14 | 0 |
| After func2 | 14 | 15 | -1 |
| After func3 | 14 | 15 | -1 |

## Misconception 1 — Function Overloading

My initial understanding was that func1() was
selected because there were two inputs.

This is incorrect.

```cpp
func1(x, y);
```

Explicitly calls func1() because that is the
function name written in the program.

Function overloading requires multiple functions
with the same name but different parameter lists.

func1(), func2(), and func3() are different
functions, not overloaded functions.

## Misconception 2 — Pass by Value

I assumed that the original x would become 16
after func3().

However, modifying a parameter passed by value
does not modify the original argument.

## Key Comparison

| Passing method | Parameter | Original modified? |
|---|---|---|
| Pass by value | int a | No |
| Pass by reference | int &a | Yes, if assigned a new value |

## How to Improve

Whenever tracing a function, check whether its
parameters contain the & symbol.

This determines whether the function works with
copies or references to the original variables.

---

# Question 10 — Days Out

**Status:** 🟡 Partially correct

## What I Did Correctly

- Divided the program into three functions.
- Used the correct return types.
- Passed employeeAmt to the relevant functions.
- Recognized that calculating an average requires
  floating-point division.
- Used fixed and setprecision() to format output.
- Separated calculation from output.

## Problems in My Attempt

### Problem 1 — Missing Input Validation

The program must reject:

- Employee counts less than 1.
- Negative numbers of days absent.

My original implementation did not validate either.

### Problem 2 — Only One Employee Is Processed

My original function:

```cpp
int askHowMuchMissed(int employeeAmt) {
    int daysMissed;

    cout << "Enter days missed: ";
    cin >> daysMissed;

    return daysMissed;
}
```

This only requests one value.

The question requires the program to collect the
number of days missed by EVERY employee.

### Why Does the Function Need employeeAmt?

The function needs to know how many times it
should request input.

For example:

```text
employeeAmt = 3

Employee 1 missed 2 days.
Employee 2 missed 5 days.
Employee 3 missed 8 days.

Total days missed = 15
```

The employeeAmt parameter determines the number
of iterations in the loop.

```cpp
for (int i = 1; i <= employeeAmt; i++)
```

### Problem 3 — Missing Accumulator

The program must accumulate the number of days
missed by every employee.

```cpp
totalDays += daysMissed;
```

This is similar to calculating a running total.

### Problem 4 — Incorrect static_cast Syntax

Incorrect:

```cpp
static_cast<double>daysMissed / employeeAmt;
```

Correct:

```cpp
static_cast<double>(daysMissed) / employeeAmt;
```

The value being converted must be inside parentheses.

### Problem 5 — Variable Naming

employeeAmt is understandable, but employeeCount
or numEmployees is clearer.

daysMissed and totalDaysMissed should represent
different things.

daysMissed:
The number of days missed by one employee.

totalDaysMissed:
The combined number of days missed by all employees.

---

## Correct Program

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
int askHowMuchEmply();
int askHowMuchMissed(int employeeAmt);
double calcAbsent(int employeeAmt, int totalDays);

int main() {
    int employeeAmt = askHowMuchEmply();

    int totalDays = askHowMuchMissed(employeeAmt);

    double avgAbsent = calcAbsent(employeeAmt, totalDays);

    cout << fixed << setprecision(2);
    cout << "\nAverage days absent: "
         << avgAbsent << endl;

    return 0;
}

// Get number of employees
int askHowMuchEmply() {
    int employeeAmt;

    do {
        cout << "Enter the number of employees: ";
        cin >> employeeAmt;

        if (employeeAmt < 1) {
            cout << "Invalid input. Enter at least 1.\n";
        }

    } while (employeeAmt < 1);

    return employeeAmt;
}

// Get total days missed
int askHowMuchMissed(int employeeAmt) {
    int daysMissed;
    int totalDays = 0;

    for (int i = 1; i <= employeeAmt; i++) {

        do {
            cout << "Enter days missed by employee "
                 << i << ": ";

            cin >> daysMissed;

            if (daysMissed < 0) {
                cout << "Days cannot be negative.\n";
            }

        } while (daysMissed < 0);

        totalDays += daysMissed;
    }

    return totalDays;
}

// Calculate average
double calcAbsent(int employeeAmt, int totalDays) {
    return static_cast<double>(totalDays) / employeeAmt;
}
```

## Example Output

```text
Enter the number of employees: 3
Enter days missed by employee 1: 2
Enter days missed by employee 2: 5
Enter days missed by employee 3: 8

Average days absent: 5.00
```

## Working

```text
Total days absent = 2 + 5 + 8
                  = 15

Average = 15 / 3
        = 5.00
```

## Understanding the Program Structure

```text
main()
  |
  |-- askHowMuchEmply()
  |       Returns number of employees
  |
  |-- askHowMuchMissed(employeeAmt)
  |       Receives number of employees
  |       Collects individual absences
  |       Returns total days missed
  |
  |-- calcAbsent(employeeAmt, totalDays)
  |       Receives employee count and total days
  |       Returns average
  |
  |-- Display average
```

## Understanding the Data Flow

```cpp
int employeeAmt = askHowMuchEmply();
```

The first function returns the number of employees.

```cpp
int totalDays = askHowMuchMissed(employeeAmt);
```

The second function uses the number of employees
to determine how many inputs to collect.

```cpp
double avgAbsent = calcAbsent(employeeAmt, totalDays);
```

The third function receives both previously
calculated values and computes the average.

Each function produces information needed by
the next function.

## How to Improve

Before writing code, consider each function as
a small independent task.

| Function | Input | Process | Output |
|---|---|---|---|
| askHowMuchEmply | None | Validate employee count | int |
| askHowMuchMissed | Employee count | Loop and accumulate | int |
| calcAbsent | Employee count, total days | Divide | double |

This is known as the Input-Process-Output model.

## Further Improvement

The program validates numeric ranges as required
by the tutorial.

A more robust implementation should also handle
non-numeric input using cin.fail(), cin.clear()
and cin.ignore().

---

# Question 11 — Overloaded Hospital

**Status:** ⚪ Unattempted

## Main Concept

Function overloading allows multiple functions
to have the same name as long as their parameter
lists are distinguishable.

For this question, both functions calculate
hospital charges.

However, they require different information.

## Required Calculations

### In-patient

```text
Total charges =
    Number of days × Daily rate
    + Medication charges
    + Service charges
```

### Out-patient

```text
Total charges =
    Medication charges
    + Service charges
```

## Function Design

### In-patient Function

```cpp
double calculateCharges(int days, double dailyRate,
                        double medication, double services);
```

### Out-patient Function

```cpp
double calculateCharges(double medication,
                        double services);
```

Notice that both functions have the same name.

The first accepts four arguments.
The second accepts two arguments.

## Correct Program

```cpp
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Function prototypes
double calculateCharges(int days, double dailyRate,
                        double medication, double services);

double calculateCharges(double medication,
                        double services);

double getNonNegative(string prompt);

int main() {
    int patientType;
    double total;

    do {
        cout << "1. In-patient\n";
        cout << "2. Out-patient\n";
        cout << "Enter patient type: ";
        cin >> patientType;

        if (patientType != 1 && patientType != 2) {
            cout << "Invalid patient type.\n";
        }

    } while (patientType != 1 && patientType != 2);

    if (patientType == 1) {
        int days;

        do {
            cout << "Enter number of days: ";
            cin >> days;

            if (days < 0) {
                cout << "Days cannot be negative.\n";
            }

        } while (days < 0);

        double dailyRate =
            getNonNegative("Enter daily rate: RM");

        double medication =
            getNonNegative("Enter medication charges: RM");

        double services =
            getNonNegative("Enter service charges: RM");

        total = calculateCharges(
            days, dailyRate, medication, services
        );

    } else {
        double services =
            getNonNegative("Enter service charges: RM");

        double medication =
            getNonNegative("Enter medication charges: RM");

        total = calculateCharges(medication, services);
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal hospital charges: RM"
         << total << endl;

    return 0;
}

// In-patient calculation
double calculateCharges(int days, double dailyRate,
                        double medication, double services) {
    return (days * dailyRate) + medication + services;
}

// Out-patient calculation
double calculateCharges(double medication,
                        double services) {
    return medication + services;
}

// Input validation
double getNonNegative(string prompt) {
    double value;

    do {
        cout << prompt;
        cin >> value;

        if (value < 0) {
            cout << "Value cannot be negative.\n";
        }

    } while (value < 0);

    return value;
}
```

## Example Output 1 — In-patient

```text
1. In-patient
2. Out-patient
Enter patient type: 1
Enter number of days: 3
Enter daily rate: RM100
Enter medication charges: RM50
Enter service charges: RM80

Total hospital charges: RM430.00
```

### Working

```text
Total = (3 × 100) + 50 + 80
      = RM430.00
```

## Example Output 2 — Out-patient

```text
1. In-patient
2. Out-patient
Enter patient type: 2
Enter service charges: RM80
Enter medication charges: RM50

Total hospital charges: RM130.00
```

### Working

```text
Total = 50 + 80
      = RM130.00
```

## How Function Overloading Works

```cpp
calculateCharges(3, 100.0, 50.0, 80.0);
```

The compiler selects the function that accepts
four arguments.

```cpp
calculateCharges(50.0, 80.0);
```

The compiler selects the function that accepts
two arguments.

The compiler determines which overload to call
based on the arguments and available parameter lists.

## Why Use Function Overloading?

Without overloading:

```cpp
calculateInpatientCharges();
calculateOutpatientCharges();
```

With overloading:

```cpp
calculateCharges();
```

The same function name represents the same general
purpose, while different parameter lists support
different requirements.

## Common Mistake

Changing only the return type does not create
valid function overloading.

Incorrect:

```cpp
int calculate(int x);
double calculate(int x);
```

Correct:

```cpp
int calculate(int x);
double calculate(double x);
```

## Further Improvement

The program assumes numeric input and validates
negative values.

RM is used as the display currency for these
examples; the original question does not specify
a currency.

Zero hospital days are accepted because the
question only prohibits negative values.

---

# Question 12 — isPrime Function

**Status:** ⚪ Unattempted

## Main Concept

A function with a bool return type returns
either true or false.

```cpp
bool isPrime(int number);
```

A prime number:

- Is greater than 1.
- Has exactly two positive divisors.
- Is divisible only by 1 and itself.

## Correct Program

```cpp
#include <iostream>
using namespace std;

bool isPrime(int number);

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (isPrime(number)) {
        cout << number << " is a prime number.\n";
    } else {
        cout << number << " is not a prime number.\n";
    }

    return 0;
}

bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }

    for (int i = 2; i < number; i++) {
        if (number % i == 0) {
            return false;
        }
    }

    return true;
}
```

## Example Output 1

```text
Enter an integer: 7
7 is a prime number.
```

## Example Output 2

```text
Enter an integer: 8
8 is not a prime number.
```

## Example Output 3

```text
Enter an integer: 1
1 is not a prime number.
```

## Understanding the Function

Consider:

```cpp
isPrime(7);
```

| i | 7 % i | Divisible? |
|---|---:|---|
| 2 | 1 | No |
| 3 | 1 | No |
| 4 | 3 | No |
| 5 | 2 | No |
| 6 | 1 | No |

No divisor is found.

Therefore:

```cpp
return true;
```

Consider:

```cpp
isPrime(8);
```

During the first iteration:

```cpp
8 % 2 == 0
```

A divisor is found immediately.

Therefore:

```cpp
return false;
```

The function ends without checking the remaining
possible divisors.

## More Efficient Version

It is unnecessary to check every number below
the original number.

A composite number must have at least one factor
less than or equal to its square root.

```cpp
bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }

    for (int i = 2; i <= number / i; i++) {
        if (number % i == 0) {
            return false;
        }
    }

    return true;
}
```

The condition number / i avoids the potential
integer overflow of i * i.

## Time Complexity

| Implementation | Worst-case time complexity |
|---|---|
| Check every possible divisor | O(n) |
| Check up to square root | O(sqrt(n)) |

For this tutorial, the first implementation is
sufficient and easier to understand.

## Common Mistakes

1. Treating 1 as a prime number.
2. Forgetting to reject zero and negative numbers.
3. Returning true inside the loop too early.
4. Checking divisibility using division instead
   of the modulo operator.

---

# Overall Reflection

## Concepts I Understand

- Basic function declarations and definitions.
- Local variables.
- Static local variable behaviour.
- Default arguments.
- Returning values from functions.
- Basic program decomposition.
- Floating-point division.
- Output formatting.

## Concepts That Need Improvement

### 1. Execution Tracing — High Priority

Questions affected: 2, 3, 4, 8, 9.

I need to follow the exact execution order,
including function calls, loop boundaries and
variable updates.

Practice using trace tables rather than trying
to mentally execute everything.

### 2. Function Prototypes — High Priority

Questions affected: 6 and 7.

I need to remember the structure:

```cpp
returnType functionName(parameterList);
```

Required parameters must come before parameters
with default arguments.

### 3. Pass by Reference — High Priority

Question affected: 9.

```cpp
void func(int x);
```

Receives a copy.

```cpp
void func(int &x);
```

Receives a reference to the original variable.

### 4. Function Data Flow — High Priority

Question affected: 10.

I can create separate functions, but I need to
better understand why information is passed
between them.

Before implementing a function, identify:

- What does it need to know?
- What does it need to do?
- What does it need to return?

### 5. Accumulators and Loops

Question affected: 10.

Understand the difference between an individual
input and an accumulated total.

```cpp
int total = 0;

for (int i = 0; i < count; i++) {
    cin >> value;
    total += value;
}
```

### 6. Function Overloading

Question affected: 11.

Practice writing functions with the same name
but different parameter lists.

### 7. Boolean Functions

Question affected: 12.

Practice using functions that determine whether
a condition is true or false.

---

# Revision Checklist

- [x] Understand static local variables.
- [x] Understand ordinary local variables.
- [x] Understand default argument behaviour.
- [ ] Practise default argument ordering.
- [ ] Practise writing function prototypes.
- [ ] Practise execution tracing.
- [ ] Understand pass by reference thoroughly.
- [ ] Redo Question 10 independently.
- [ ] Practise input validation.
- [ ] Attempt Question 11 independently.
- [ ] Attempt Question 12 independently.
- [ ] Compile and test all programming solutions.

---

# Key Takeaway

Functions are not simply a way of separating code.

They are independent units of work that receive
information, perform a specific task, and may
return information to the caller.

Understanding how information moves between
functions is essential for writing modular programs.