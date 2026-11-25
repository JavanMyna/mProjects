# Week 6 — insight (in progress)

Mental models drawn from the source and its learning comments. These are explanations, not claims that the exercises were run or mastered.

## A loop needs a state that moves toward stopping

[bas/1.cpp](bas/1.cpp) separates the current digit from the remaining number. `% 10` selects the rightmost digit; `/ 10` removes it. The loop must test the remaining number, not whether the selected digit is positive: a number can contain a zero without being finished. The two accumulators also do different jobs: add even digit values, but count odd digits.

[tht.md](tht.md) records converting loop forms. A `for` loop groups initialization, condition, and update; a `while` puts those pieces in separate places. A `do … while` tests after its body, so it runs at least once. Conversion must preserve those behaviors, not just change punctuation. In a `for`, `continue` reaches the update; in a `while`, it can skip an update written later in the body.

## Decimal arithmetic can stand in for a string or array

[palindrome.cpp](palindrome.cpp) builds the reverse with `rev * 10 + rem`: make room, then insert a digit. It consumes a working copy and keeps `ref` for the final comparison. [bas/reverse.cpp](bas/reverse.cpp) instead uses fixed hundreds, tens, and units positions, so it describes a three-digit exercise rather than a general reversal.

In [bas/numble.cpp](bas/numble.cpp), `pi` and `pj` are place-value multipliers: `1`, `10`, `100`, and `1000`, not the mathematical constant pi. `number / place % 10` selects one digit. Comparing each pair with `j > i` checks uniqueness once per pair. Comparing every secret position with every guess position distinguishes a bull (same position) from a cow (different position). The range check `1000 <= number && number <= 9999` establishes four digits without an array.

## A flag remembers what a search discovers

[bas/prime.cpp](bas/prime.cpp) starts each candidate with `isPrime = true`. Finding a divisor changes that state to false and ends the divisor search. A Boolean is a convenient representation, not a special requirement for prime numbers.

The square-root bound follows from factor pairs: if both factors were larger than the square root, their product would exceed the candidate. `break` therefore leaves the inner divisor loop once a factor is found. The earlier `continue` skips a candidate below 2 in the outer loop. Both target the nearest enclosing loop; `break` can also leave a `switch`. `continue` skips work, unlike Python's `pass`, which does nothing and then proceeds.

## Attempt limits belong in the loop condition

The model answer beside [bas/guess.cpp](bas/guess.cpp) makes the stopping rule visible: `tries < 7 && !found`. Invalid guesses continue before the counter increments. Bounds should only tighten: `low` rises and `high` falls. The active attempt's `attempts <= 7` permits an eighth counted guess, and assigning each new bound unconditionally can widen the range. The source reports hidden-test trouble; the later explanation has not yet been fully applied.

## Nested loops describe rows and columns

In [bas/triangleNumber.cpp](bas/triangleNumber.cpp), the outer counter selects a row; the inner counter visits that row's values. A separator belongs between values, so its condition uses the current row's end: `j < i`. The comments explain this correctly even though the active code still uses `j < 4`.

[bas/2.cpp](bas/2.cpp) builds successive digit rows arithmetically instead. That compact trick relies on single-digit entries and a bounded integer; it is not a general substitute for printing a nested-loop pattern. [bas/diamond.cpp](bas/diamond.cpp) remains an incomplete start.

## Input and output are named from the program's viewpoint

[The file lecture](inout%20File/lecture.cpp) initially reverses the meanings. `ifstream` reads data **into the program**; `ofstream` sends data **out to a file**. Both come from `<fstream>`, and `fstream` supports combined input/output. Names such as `infile` and `outputFile` are chosen object names, not reserved words.

[The even-number reader](inout%20File/b4.cpp) uses `while (infile >> currentNumber)`: process a number only after extraction succeeds. This also handles EOF without an extra stale value. A failed extraction can mean EOF or malformed input; EOF is not something to test before attempting every read. Relative names such as `input.txt` resolve from the process's working directory, not automatically from the source file's directory.

## File contents and file lifetime are separate concerns

Opening an ordinary `ofstream` normally creates or truncates its target; `ios::app` appends instead. That makes [b2.cpp](b2.cpp)'s output stream a real problem for its planned reader. `ios::` qualifies members of a class; `using namespace std;` does not remove that class qualification. Opening and closing a stream do not explain processor cache, RAM behavior, or whether sleep harms a laptop.

`>> sentence` reads one whitespace-delimited word; `getline(stream, sentence)` reads through a delimiter, newline by default. A custom delimiter is consumed but not included in the result. After formatted input, a pending newline needs handling before a line read. The active lecture collects a sentence but writes a fixed greeting, so collecting data and saving it are still separate unfinished steps.

## Formatting does not make an invalid calculation valid

[bas/setw.cpp](bas/setw.cpp) practices column widths and currency formatting. `setw` applies to the next field; `fixed` with `setprecision(2)` requests two decimal places, while `showpoint` alone does not mean “two decimal places.” The comment attributes the problem to formatting, but the active domestic zero-usage path leaves `waterCharge` uninitialized. Invalid branches also reach the final report. Values must be established on every valid path before formatting them.

Likewise, [q3.cpp](q3.cpp) distinguishes accumulating a factorial until it reaches a target from calculating the target's own factorial. Computing `40!` in `int` overflows; that unused-or-misused calculation is not harmless evidence that the exercise is finished.
