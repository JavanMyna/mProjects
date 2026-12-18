
# CCA101 / CPT111 – Principles of Programming
## Week 11 Programming Lab: One Dimensional Array

### Learning Outcomes

- Describe one-dimensional arrays with multiple values and ranges.
- Apply one-dimensional array elements and parallel arrays in data processing.
- Demonstrate arrays as function arguments.

---

## Question 1

Define the following arrays:

a. `empNums`, a 100-element array of ints.
b. `payRates`, a 25-element array of floats.
c. `miles`, a 14-element array of longs.
d. `cityName`, a 26-element array of string objects.
e. `lightYears`, a 1,000-element array of doubles.

### Answer

```cpp
int empNums[100];
float payRates[25];
long miles[14];
string cityName[26];
double lightYears[1000];
```

### Explanation

The general syntax for defining an array is:

```cpp
dataType arrayName[size];
```

An array stores multiple elements of the same data type.

Array indexing begins at 0. Therefore, an array of size 100 has valid indices from 0 to 99.

---

## Question 2

Identify the errors in the following array definitions.

```cpp
int readings[-1];
float measurements[4.5];
int size;
string names[size];
```

### Answer and Explanation

```cpp
int readings[-1];
```

Invalid. An array size must be a positive integer.

```cpp
float measurements[4.5];
```

Invalid. An array size cannot be a floating-point number.

```cpp
int size;
string names[size];
```

Invalid in standard C++. The size of a built-in array must be known at compile time. Additionally, `size` has not been initialized.

### Correction

```cpp
int readings[10];
float measurements[5];

const int size = 10;
string names[size];
```

---

## Question 3

State the output of the following code.

```cpp
int values[5], count;

for (count = 0; count < 5; count++)
    values[count] = count + 1;

for (count = 0; count < 5; count++)
    cout << values[count] << endl;
```

### Answer

```text
1
2
3
4
5
```

### Explanation

The first loop assigns `count + 1` to each array element.

| count | values[count] |
|---|---|
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

The second loop displays each stored value.

---

## Question 4

Complete the program so that it asks how many fish were caught by fishermen 1 through 20 and stores the data in an array.

### Answer

```cpp
#include <iostream>
using namespace std;

int main()
{
    const int NUM_FISH = 20;
    int fish[NUM_FISH];

    for (int i = 0; i < NUM_FISH; i++)
    {
        cout << "Fisherman " << i + 1 << ": ";
        cin >> fish[i];
    }

    return 0;
}
```

### Explanation

- `fish[i]` accesses the current array element.
- `cin >> fish[i]` stores user input directly into the array.
- `i + 1` displays fisherman numbers starting from 1 instead of 0.

---

## Question 5

Define and initialize the following arrays:

a. `ages`: 5, 7, 9, 14, 15, 17, 18, 19, 21, 23.
b. `temps`: 14.7, 16.3, 18.43, 21.09, 17.9, 18.76, 26.7.
c. `alpha`: 'J', 'B', 'L', 'A', '*', '$', 'H', 'M'.

### Answer

```cpp
int ages[10] = {
    5, 7, 9, 14, 15, 17, 18, 19, 21, 23
};

float temps[7] = {
    14.7f, 16.3f, 18.43f, 21.09f,
    17.9f, 18.76f, 26.7f
};

char alpha[8] = {
    'J', 'B', 'L', 'A', '*', '$', 'H', 'M'
};
```

### Explanation

An initialization list assigns values to array elements when the array is created.

The `f` suffix specifies a float literal.

Single quotation marks are used for individual characters.

---

## Question 6

Determine whether each array definition is valid or invalid.

### a.

```cpp
int numbers[10] = {0, 0, 1, 0, 0, 1, 0, 0, 1, 1};
```

Answer: Valid.

There are exactly 10 initial values for 10 elements.

### b.

```cpp
int matrix[5] = {1, 2, 3, 4, 5, 6, 7};
```

Answer: Invalid.

There are seven initial values but only five available elements.

```cpp
double radii[10] = {3.2, 4.7};
```

Answer: Valid.

The remaining eight elements are automatically initialized to zero.

```cpp
int table[7] = {2, , , 27, , 45, 39};
```

Answer: Invalid.

Individual values cannot be omitted within an initialization list.

Correction:

```cpp
int table[7] = {2, 0, 0, 27, 0, 45, 39};
```

### c.

```cpp
char codes[] = {'A', 'X', '1', '2', 's'};
```

Answer: Valid.

The compiler automatically determines that the array contains five elements.

### d.

```cpp
int blanks[];
```

Answer: Invalid.

Neither the array size nor an initialization list is provided.

Correction:

```cpp
int blanks[5];
```

---

## Question 7

State the output of the following program segments.

### a.

```cpp
int temp[5];

for (int i = 0; i < 5; i++)
    temp[i] = 2 * i - 3;

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";

cout << endl;

temp[0] = temp[4];
temp[4] = temp[1];
temp[2] = temp[3] + temp[0];

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";

cout << endl;
```

### Answer

```text
-3 -1 1 3 5
5 -1 8 3 -1
```

### Explanation

Initial array:

```text
{-3, -1, 1, 3, 5}
```

| Statement | Current array |
|---|---|
| Initial array | -3, -1, 1, 3, 5 |
| temp[0] = temp[4] | 5, -1, 1, 3, 5 |
| temp[4] = temp[1] | 5, -1, 1, 3, -1 |
| temp[2] = temp[3] + temp[0] | 5, -1, 8, 3, -1 |

Each statement uses the most recently updated values.

### b.

```cpp
double temp[5];

for (int i = 0; i < 5; i++)
    temp[i] = pow(i, 2.0) + 2;

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";

cout << endl;

temp[0] = pow(temp[1], 3);
temp[1] = temp[4] - temp[2];
temp[2] = temp[0] - 5;

for (int i = 0; i < 5; i++)
    cout << temp[i] << " ";

cout << endl;
```

### Answer

```text
2 3 6 11 18
27 12 22 11 18
```

### Explanation

Initial array:

```text
{2, 3, 6, 11, 18}
```

| Statement | Calculation | Current array |
|---|---|---|
| temp[0] = pow(temp[1], 3) | 3^3 = 27 | 27, 3, 6, 11, 18 |
| temp[1] = temp[4] - temp[2] | 18 - 6 = 12 | 27, 12, 6, 11, 18 |
| temp[2] = temp[0] - 5 | 27 - 5 = 22 | 27, 12, 22, 11, 18 |

The `pow()` function requires the `<cmath>` header.

---

## Question 8

State the content stored in `list` after the following code executes.

```cpp
int list[10];

for (int i = 0; i < 5; i++)
{
    list[i] = i * i - 5;

    if (i % 3 == 0)
        list[i] = list[i] + i;
    else
        list[i] = list[i] - i;
}
```

### Answer

| Index | Initial calculation | Final value |
|---|---|---|
| 0 | 0 - 5 = -5 | -5 |
| 1 | 1 - 5 = -4 | -5 |
| 2 | 4 - 5 = -1 | -3 |
| 3 | 9 - 5 = 4 | 7 |
| 4 | 16 - 5 = 11 | 7 |
| 5 | Not initialized | Indeterminate |
| 6 | Not initialized | Indeterminate |
| 7 | Not initialized | Indeterminate |
| 8 | Not initialized | Indeterminate |
| 9 | Not initialized | Indeterminate |

### Final array

```text
{-5, -5, -3, 7, 7, ?, ?, ?, ?, ?}
```

### Explanation

Although the array contains 10 elements, the loop only processes the first five.

Assuming this is an ordinary local array, the remaining elements are uninitialized and must not be read before assigning values to them.

---

## Question 9

Given:

```cpp
int values[] = {2, 6, 10, 14};
```

State what each statement displays.

### a.

```cpp
cout << values[2];
```

Output:

```text
10
```

Explanation: Index 2 refers to the third element.

### b.

```cpp
cout << ++values[0];
```

Output:

```text
3
```

Explanation: Pre-increment increases the value before displaying it.

### c.

```cpp
cout << values[1]++;
```

Output:

```text
6
```

Explanation: Post-increment displays the original value before increasing it to 7.

### d.

```cpp
x = 2;
cout << values[++x];
```

Output:

```text
14
```

Explanation: `x` is incremented to 3 before accessing `values[3]`.

This assumes `x` has already been declared as an integer.

---

## Question 10

Given:

```cpp
int nums[5] = {1, 2, 3};
```

State the output:

```cpp
cout << nums[3];
```

### Answer

```text
0
```

### Explanation

When an array is partially initialized, the remaining elements are initialized to zero.

The actual array contains:

```text
{1, 2, 3, 0, 0}
```

Therefore, `nums[3]` is 0.

---

## Question 11

State the output of the following code.

```cpp
double balance[5] = {
    100.0, 250.0, 325.0, 500.0, 1100.0
};

const double INTRATE = 0.1;

cout << fixed << showpoint << setprecision(2);

for (int count = 0; count < 5; count++)
    cout << (balance[count] * INTRATE) << endl;
```

### Answer

```text
10.00
25.00
32.50
50.00
110.00
```

### Explanation

Each balance is multiplied by the interest rate of 0.1 (10%).

- `fixed` uses fixed-point notation.
- `showpoint` forces the decimal point to be displayed.
- `setprecision(2)` displays two decimal places when used with `fixed`.

The `<iomanip>` header is required for `setprecision()`.

---

## Question 12

State the output of the following code.

```cpp
const int SIZE = 5;

int time[SIZE] = {1, 2, 3, 4, 5},
    speed[SIZE] = {18, 4, 27, 52, 100},
    dist[SIZE];

for (int count = 0; count < SIZE; count++)
    dist[count] = time[count] * speed[count];

for (int count = 0; count < SIZE; count++)
{
    cout << time[count] << " ";
    cout << speed[count] << " ";
    cout << dist[count] << endl;
}
```

### Answer

```text
1 18 18
2 4 8
3 27 81
4 52 208
5 100 500
```

### Explanation

The program uses parallel arrays.

Elements with the same index represent related information.

```cpp
dist[count] = time[count] * speed[count];
```

| Index | Time | Speed | Distance |
|---|---|---|---|
| 0 | 1 | 18 | 18 |
| 1 | 2 | 4 | 8 |
| 2 | 3 | 27 | 81 |
| 3 | 4 | 52 | 208 |
| 4 | 5 | 100 | 500 |

---

## Question 13

Given:

```cpp
double array1[4] = {1.2, 3.2, 4.2, 5.2};
double array2[4];
```

Will the following statement work?

```cpp
array2 = array1;
```

### Answer

No.

### Explanation

Built-in arrays cannot be directly assigned to other arrays using the assignment operator.

Each element must be copied individually.

### Correction

```cpp
for (int i = 0; i < 4; i++)
{
    array2[i] = array1[i];
}
```

---

## Question 14

When an array name is passed to a function, what is actually being passed?

### Answer

The memory address of the first element of the array is passed to the function.

### Explanation

An array name generally decays into a pointer to its first element when passed to a function.

For example:

```cpp
int numbers[3] = {10, 20, 30};

display(numbers, 3);
```

The following function parameter declarations are equivalent:

```cpp
void display(int arr[], int size);
```

```cpp
void display(int* arr, int size);
```

The function receives a pointer to the first element and can access the original array.

The array size must normally be passed separately.

---

## Question 15

When used as function arguments, are arrays passed by value?

### Answer

No. The entire array is not copied.

### Explanation

A pointer to the first element is passed by value.

Because the pointer refers to the original array, the function can modify its elements.

```cpp
#include <iostream>
using namespace std;

void modify(int arr[])
{
    arr[0] = 100;
}

int main()
{
    int numbers[3] = {10, 20, 30};

    modify(numbers);

    cout << numbers[0];

    return 0;
}
```

Output:

```text
100
```

To prevent a function from modifying array elements, use `const`.

```cpp
void display(const int arr[], int size);
```

---

## Question 16

State the output of the following program.

```cpp
#include <iostream>
using namespace std;

void fillArray(char [], int);
void showArray(const char [], int);

int main()
{
    const int SIZE = 8;

    char prodCode[SIZE] = {
        '0', '0', '0', '0',
        '0', '0', '0', '0'
    };

    fillArray(prodCode, SIZE);
    showArray(prodCode, SIZE);
}

void fillArray(char arr[], int size)
{
    char code = 65;

    for (int k = 0; k < size; code++, k++)
        arr[k] = code;
}

void showArray(const char codes[], int size)
{
    for (int k = 0; k < size; k++)
        cout << codes[k];

    cout << endl;
}
```

### Answer

```text
ABCDEFGH
```

### Explanation

ASCII code 65 represents the character 'A'.

Both `code` and `k` are incremented after every iteration.

| k | ASCII code | Character |
|---|---|---|
| 0 | 65 | A |
| 1 | 66 | B |
| 2 | 67 | C |
| 3 | 68 | D |
| 4 | 69 | E |
| 5 | 70 | F |
| 6 | 71 | G |
| 7 | 72 | H |

`fillArray()` modifies the original array.

`showArray()` displays the elements without modifying them.

---

## Question 17

Complete the program by writing the function `avgArray`, which calculates and returns the average of 10 integers stored in an array.

### Answer

```cpp
#include <iostream>
using namespace std;

double avgArray(const int [], int);

int main()
{
    const int SIZE = 10;
    int userNums[SIZE];

    cout << "Enter 10 numbers: ";

    for (int count = 0; count < SIZE; count++)
    {
        cout << "#" << (count + 1) << " ";
        cin >> userNums[count];
    }

    cout << "The average of those numbers is ";
    cout << avgArray(userNums, SIZE) << endl;

    return 0;
}

double avgArray(const int arr[], int size)
{
    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum / size;
}
```

### Explanation

The function:

1. Receives the array and its size.
2. Traverses all array elements.
3. Accumulates their values into `sum`.
4. Divides the sum by the number of elements.
5. Returns the average.

A `double` is used to prevent integer division from discarding the decimal portion.

`const` prevents accidental modification of the original array.

---

## Question 18

Define a program that lets the user enter 10 values into an array and displays the largest and smallest values.

### Answer

```cpp
#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 10;
    int numbers[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    int largest = numbers[0];
    int smallest = numbers[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (numbers[i] > largest)
        {
            largest = numbers[i];
        }

        if (numbers[i] < smallest)
        {
            smallest = numbers[i];
        }
    }

    cout << "Largest: " << largest << endl;
    cout << "Smallest: " << smallest << endl;

    return 0;
}
```

### Explanation

Initially, both the largest and smallest values are set to the first array element.

The loop compares every remaining element against the current largest and smallest values.

Do not initialize both variables to zero, because the array may contain only positive or only negative numbers.

---

## Question 19

Define a C++ program to find the largest and second largest even numbers in an array.

### Answer

```cpp
#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 10;
    int numbers[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    int largest = 0;
    int secondLargest = 0;

    bool foundLargest = false;
    bool foundSecond = false;

    for (int i = 0; i < SIZE; i++)
    {
        if (numbers[i] % 2 == 0)
        {
            if (!foundLargest || numbers[i] > largest)
            {
                if (foundLargest)
                {
                    secondLargest = largest;
                    foundSecond = true;
                }

                largest = numbers[i];
                foundLargest = true;
            }
            else if (numbers[i] != largest &&
                     (!foundSecond ||
                      numbers[i] > secondLargest))
            {
                secondLargest = numbers[i];
                foundSecond = true;
            }
        }
    }

    if (foundLargest)
        cout << "Largest even number: "
             << largest << endl;
    else
        cout << "No even numbers found." << endl;

    if (foundSecond)
        cout << "Second largest even number: "
             << secondLargest << endl;
    else
        cout << "No distinct second largest even number."
             << endl;

    return 0;
}
```

### Explanation

A number is even when:

```cpp
numbers[i] % 2 == 0
```

Whenever a new largest even number is found, the previous largest becomes the second largest.

Example:

| Current number | Largest | Second largest |
|---|---|---|
| 4 | 4 | Not found |
| 8 | 8 | 4 |
| 6 | 8 | 6 |
| 12 | 12 | 8 |
| 10 | 12 | 10 |

The Boolean variables indicate whether valid even numbers have been found.

This solution also handles negative even numbers, duplicate values and arrays without enough even numbers.

Assumption: The second largest number must be distinct from the largest number. An array size of 10 is used because the question does not specify a size.

---

## Question 20

Define a program that accepts rainfall for each of 12 months and displays:

- Total annual rainfall.
- Average monthly rainfall.
- Month with the highest rainfall.
- Month with the lowest rainfall.

Do not accept negative rainfall values.

### Answer

```cpp
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    const int SIZE = 12;

    string months[SIZE] = {
        "January", "February", "March",
        "April", "May", "June",
        "July", "August", "September",
        "October", "November", "December"
    };

    double rainfall[SIZE];
    double total = 0;

    for (int i = 0; i < SIZE; i++)
    {
        do
        {
            cout << "Rainfall for " << months[i] << ": ";
            cin >> rainfall[i];

            if (rainfall[i] < 0)
                cout << "Invalid rainfall. Try again."
                     << endl;

        } while (rainfall[i] < 0);

        total += rainfall[i];
    }

    int highest = 0;
    int lowest = 0;

    for (int i = 1; i < SIZE; i++)
    {
        if (rainfall[i] > rainfall[highest])
            highest = i;

        if (rainfall[i] < rainfall[lowest])
            lowest = i;
    }

    double average = total / SIZE;

    cout << fixed << setprecision(2);

    cout << "Total rainfall: " << total << endl;
    cout << "Average rainfall: " << average << endl;

    cout << "Highest rainfall: "
         << months[highest] << " ("
         << rainfall[highest] << ")" << endl;

    cout << "Lowest rainfall: "
         << months[lowest] << " ("
         << rainfall[lowest] << ")" << endl;

    return 0;
}
```

### Explanation

The program uses two parallel arrays:

```cpp
string months[12];
double rainfall[12];
```

For example, `months[0]` and `rainfall[0]` both refer to January.

Instead of storing the highest and lowest rainfall values separately, the program stores their indices.

```cpp
highest = i;
```

This allows the program to retrieve both the month name and its rainfall amount.

The `do-while` loop repeatedly requests input when the rainfall value is negative.

If multiple months have equal highest or lowest rainfall, the first matching month is displayed.

---

## Question 21

Define a program that records sales for five types of salsa:

- Mild
- Medium
- Sweet
- Hot
- Zesty

Use two parallel arrays and display:

- Sales for each salsa type.
- Total sales.
- Highest selling product.
- Lowest selling product.

Do not accept negative sales values.

### Answer

```cpp
#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int SIZE = 5;

    string salsa[SIZE] = {
        "Mild", "Medium", "Sweet", "Hot", "Zesty"
    };

    int sales[SIZE];
    int total = 0;

    for (int i = 0; i < SIZE; i++)
    {
        do
        {
            cout << "Jars sold for " << salsa[i] << ": ";
            cin >> sales[i];

            if (sales[i] < 0)
                cout << "Invalid input. Try again."
                     << endl;

        } while (sales[i] < 0);

        total += sales[i];
    }

    int highest = 0;
    int lowest = 0;

    for (int i = 1; i < SIZE; i++)
    {
        if (sales[i] > sales[highest])
            highest = i;

        if (sales[i] < sales[lowest])
            lowest = i;
    }

    cout << "\nSales Report\n";

    for (int i = 0; i < SIZE; i++)
    {
        cout << salsa[i] << ": "
             << sales[i] << " jars" << endl;
    }

    cout << "Total sales: " << total << endl;

    cout << "Highest selling product: "
         << salsa[highest] << endl;

    cout << "Lowest selling product: "
         << salsa[lowest] << endl;

    return 0;
}
```

### Explanation

Parallel arrays store related information using the same index.

Example:

| Index | salsa[i] | sales[i] |
|---|---|---|
| 0 | Mild | 20 |
| 1 | Medium | 15 |
| 2 | Sweet | 30 |
| 3 | Hot | 45 |
| 4 | Zesty | 10 |

In this example:

```cpp
highest = 3;
lowest = 4;
```

Therefore:

```cpp
salsa[highest]  // Hot
salsa[lowest]   // Zesty
```

The same index connects a product name with its sales data.

If there is a tie, the first matching product is displayed.

---

## Question 22

Define a function that accepts:

- An integer array.
- The size of the array.
- A number `n`.

The function displays all numbers in the array that are greater than `n`.

### Answer

```cpp
void displayGreater(const int arr[], int size, int n)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > n)
        {
            cout << arr[i] << " ";
        }
    }

    cout << endl;
}
```

### Example Usage

```cpp
#include <iostream>
using namespace std;

void displayGreater(const int arr[], int size, int n)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > n)
            cout << arr[i] << " ";
    }

    cout << endl;
}

int main()
{
    int numbers[] = {5, 10, 15, 20, 25};

    displayGreater(numbers, 5, 12);

    return 0;
}
```

### Output

```text
15 20 25
```

### Explanation

The function traverses every element and checks whether it is greater than the given threshold.

The function uses `void` because it displays the results instead of returning a value.

---

## Question 23

Given an integer array of size N, define two functions:

- `countPositiveNum`
- `countNegativeNumb`

Each function accepts an array and its size and returns the number of positive or negative elements respectively.

### Answer

```cpp
#include <iostream>
using namespace std;

int countPositiveNum(const int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            count++;
        }
    }

    return count;
}

int countNegativeNumb(const int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    const int SIZE = 7;

    int arr[SIZE] = {5, -3, 0, 8, -2, -7, 4};

    cout << "Positive numbers: "
         << countPositiveNum(arr, SIZE) << endl;

    cout << "Negative numbers: "
         << countNegativeNumb(arr, SIZE) << endl;

    return 0;
}
```

### Output

```text
Positive numbers: 3
Negative numbers: 3
```

### Explanation

The positive counting function increments its counter whenever:

```cpp
arr[i] > 0
```

The negative counting function increments its counter whenever:

```cpp
arr[i] < 0
```

Zero is neither positive nor negative and is therefore excluded.

Both functions return their respective counts to `main()`.

---

# Summary of Important Concepts

## 1. Array Declaration

```cpp
int numbers[10];
```

## 2. Array Initialization

```cpp
int numbers[5] = {1, 2, 3, 4, 5};
```

## 3. Partial Initialization

```cpp
int numbers[5] = {1, 2};
```

Result:

```text
{1, 2, 0, 0, 0}
```

## 4. Implicit Array Size

```cpp
int numbers[] = {1, 2, 3};
```

## 5. Array Traversal

```cpp
for (int i = 0; i < SIZE; i++)
{
    cout << numbers[i];
}
```

## 6. Accumulation

```cpp
int total = 0;

for (int i = 0; i < SIZE; i++)
{
    total += numbers[i];
}
```

## 7. Counting Based on a Condition

```cpp
int count = 0;

for (int i = 0; i < SIZE; i++)
{
    if (numbers[i] > 0)
        count++;
}
```

## 8. Finding the Largest Element

```cpp
int largest = numbers[0];

for (int i = 1; i < SIZE; i++)
{
    if (numbers[i] > largest)
        largest = numbers[i];
}
```

## 9. Finding the Index of the Largest Element

```cpp
int highest = 0;

for (int i = 1; i < SIZE; i++)
{
    if (numbers[i] > numbers[highest])
        highest = i;
}
```

## 10. Parallel Arrays

```cpp
string names[3] = {"Ali", "John", "Ahmad"};
int marks[3] = {80, 90, 70};
```

Elements with the same index represent related information.

## 11. Arrays as Function Arguments

```cpp
void display(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << endl;
}
```

## 12. Input Validation

```cpp
do
{
    cin >> number;

} while (number < 0);
```

## 13. Copying Arrays

```cpp
for (int i = 0; i < SIZE; i++)
{
    array2[i] = array1[i];
}
```

## 14. Array Bounds

For an array of size N:

- First valid index: 0
- Last valid index: N - 1
- Accessing index N is out of bounds.

---
