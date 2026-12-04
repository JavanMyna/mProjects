# Week 7 — Advanced File Processing

**Course:** CCA 101 — Programming Fundamentals  
**School:** School of Computer Sciences, Universiti Sains Malaysia  
**Academic session:** 2026/2027  
**Activity:** Programming Lab

> Paraphrased practice questions from the Week 7 worksheet. Original numbering, requirements and sample data are retained. No solutions are included.

## Question 1 — Alternate lines

Create a program that prompts for a filename and reports an error if the file does not exist. Otherwise, print only odd-numbered lines (1, 3, 5, ...) with their corresponding line numbers before the text.

**Testing:** Create a simple text file.

## Question 2 — Paginated file display

Prompt the user for a filename and display its contents. Show no more than 24 lines at a time; pause and wait for a keypress before showing the next batch.

**Testing:** Create a text file or use `TheClockmakersDaughters.txt`.

## Question 3 — Joke and punch line

Read a joke and its punch line from two separate files:

- `joke.txt`: contains the joke without its punch line.
- `punchline.txt`: contains unrelated text followed by the punch line on the final line.

Open both files. Use one function to display every line of the joke file and another to display only the final line of the punch-line file. To locate the punch line, seek to the end of the file and move backwards until the beginning of its final line is found.

## Question 4 — Word and sentence counts

Ask for a filename and report:

- The number of words, using spaces and newlines as word separators.
- The number of sentences, treating a period as a sentence terminator.

Create your own input file to test the program.

## Question 5 — Numbered, paginated file display

Ask for a filename and print its contents, prefixing every line with its line number and a colon. Start numbering at 1.

**Example output:**

```text
1:George Rolland
2:127 Academy Street
3:Brasstown, NC 28706
```

Display 24 lines at a time and pause for a keypress between batches. You may adapt your solution to Question 2.

## Question 6 — Long words [KIV]

Prompt for a filename. If it cannot be opened, report an error. Otherwise:

- Print only words containing at least 10 characters.
- Show the character count beside each printed word.
- At the end, report how many words were printed.
- Close the file before the program exits.

## Question 7 — File encryption

Implement a simple file-encoding program that reads an input file, transforms its contents using a reversible rule of your choice, and saves the encoded data in another file.

The worksheet suggests processing one character at a time and increasing its ASCII value by 10.

## Question 8 — File decryption

Create a program to reverse the encoding used in Question 7. Read the encoded file, recover the original contents and save them to a separate output file.

## Question 9 — Reading data and formatting a report

Consider this incomplete program:

```cpp
#include <iostream>

int main()
{
    ...
}
```

### (a) Header files

Add the headers `fstream`, `string` and `iomanip`.

### (b) Stream variables

Declare `inFile` as an `ifstream` and `outFile` as an `ofstream`.

### (c) Opening files

Open `inData.txt` for reading through `inFile` and `outData.txt` for writing through `outFile`.

### (d) Processing and output

Suppose `inData.txt` contains:

```text
Giselle Robinson Accounting
5600 5 30
450 9
75 1.5
```

Each line represents:

| Line | Data |
| --- | --- |
| 1 | First name, last name, department |
| 2 | Monthly gross salary, bonus percentage, tax percentage |
| 3 | Distance travelled, travel time |
| 4 | Number of coffee cups sold, price per cup |

Read the data and generate the following output in `outData.txt`. Declare additional variables as needed. Your program must also work when the input values change, without editing or recompiling it.

**Expected output:**

```text
Name: Giselle Robinson, Department: Accounting
Monthly Gross Salary: $5600.00, Monthly Bonus: 5.00%,
Taxes: 30.00%
Paycheck: $4116.00
Distance Traveled: 450.00 miles, Traveling Time: 9.00 hours
Average Speed: 50.00 miles per hour
Number of Coffee Cups Sold: 75, Cost: $1.50 per cup
Sales Amount = $112.50
```

### (e) Closing files

Write the statements needed to close both streams.

### (f) Complete program

Combine and test the statements from parts (a) through (e) in a complete C++ program.

## Question 10 — Stadium ticket sales

A football stadium sells four ticket categories: box, sideline, premium and general admission. After a game, each category's ticket price and quantity sold are stored in a file.

**Input format:**

```text
ticketPrice numberOfTicketsSold
...
```

**Sample input:**

```text
250 5750
100 28000
50 35750
25 18750
```

For example, the first record represents 5,750 tickets priced at $250 each.

Read the file and calculate the total quantity of tickets sold and total sales revenue. Format the output to two decimal places.

## Question 11 — Employee salary increases

The company has three employees whose salaries will be increased. Read the employee records from `Data.txt`.

**Sample input:**

```text
Miller Andrew 65789.87 5
Green Sheila 75892.56 6
Sethi Amit 74900.50 6.1
```

Each record contains the employee's last name, first name, current salary and percentage increase. For instance, Andrew Miller earns $65,789.87 and receives a 5% increase.

Calculate the new salary for every employee and write the results to `Ch3_Ex6Output.dat`, using this field order:

```text
firstName lastName updatedSalary
```

Format decimal values to two decimal places.
