# Week 7 — questions (in progress)

Accumulated from the `.cpp` files and comments throughout this folder. Questions below separate the author's recorded questions from suggested follow-ups; answers come from source review, not new executions.

## Still open — questions recorded in the source

- **Factorial state and spacing** — [fact3.cpp](fact3.cpp): why does starting `count` at `0` behave differently, and why did the output seem to lack spaces? The current loop increments before multiplying, so `count = 0` first multiplies by `1`; `count = 1` first multiplies by `2`. The strings currently contain spaces; without an output capture, the reported spacing problem remains unexplained. The success branch also prints `i` where the factorial index `count` belongs.
- **Pascal's formula** — [pascalPyramid.cpp](pascalPyramid.cpp): where does `value * (r - k) / (k + 1)` come from, and how do I use it? It moves from one binomial coefficient to the next in row `r`; a hand trace would help connect the formula to the triangle.
- **Pascal's layout and limit** — [pascalPyramid.cpp](pascalPyramid.cpp): why `2 * (rows - 1 - r)` spaces, why `setw(4)`, and where does the maximum of `13` come from? The spacing shrinks by two per row, while `setw(4)` sets a minimum width for the next value only. The source checks `1…13`, but the quoted exercise does not explain that limit; it is not a universal limit of Pascal's triangle.
- **Reversed pyramid** — [pyramidRe.cpp](pyramidRe.cpp): the comment says something is wrong with the spaces. With `rows = 4`, `s = 0; s > rows - 1` fails immediately. The descending loop also keeps starting at `rows - 1`, rather than following the current row's peak.
- **Traffic cycle and average** — [bas/traffic.cpp](bas/traffic.cpp): how can repeated light cycles work without an array, and is `waitSum` right? Subtracting `duration` repeatedly gives a position within the cycle for nonnegative times. The current average divides by all cars, including zero-wait green arrivals; dividing by waiting cars answers a different question. The intended denominator needs an explicit definition.
- **Mixed menu reads** — [Sentences/main.cpp](Sentences/main.cpp): what happens without the `'\t'` delimiter, and why `ignore(1000, '\n')`? The delimiter keeps spaces inside a menu name; default `getline` would take the whole line. `ignore` discards up to 1,000 characters, stopping after a newline, so the next read starts at the next record. That fixed limit still needs thought for longer or malformed records.
- **File-copy error management** — [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp): how should errors be handled? The source checks the input stream but never checks whether `even.txt` opened or accepted writes. Counting selected numbers alone does not prove they were saved.

## Answered along the way — recorded questions and source explanations

- **“How do I read and loop?” / “Why did it read extra Lily?”** — [scoreProcess/main.cpp](scoreProcess/main.cpp) keeps the old `while (infile)` attempt in a comment and replaces it with `while (infile >> name >> number)`. The body now runs only after a complete pair is read; testing the stream before reading can let a failed read reach the printing code with old values.
- **“How to differentiate if it's string or int?”** — [scoreProcess/main.cpp](scoreProcess/main.cpp): the destination variables determine the extraction types. `name` receives a whitespace-delimited string and `number` receives an integer; the file must match that order.
- **“What if my infile was never closed … would it forget?”** — [readAll/main.cpp](readAll/main.cpp): a local file stream closes when it is destroyed. Calling `close()` earlier releases the file; it does not erase separate variables such as `count`, so printing the count afterward is fine.
- **“What's this [reading loop] for?”** — [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp): `while (inFile >> number)` reads one integer and tests whether that read succeeded. Each successful read reaches the even-number check.
- **“How does one pyramid themselves?”** — [pyramid.cpp](pyramid.cpp) records the breakdown: an outer row loop, leading spaces, ascending digits, then descending digits. Starting the descent at `i - 1` avoids repeating the peak. Its current `rows = 0` leaves that body unused.
- **Nested digit loops** — [sumDigit.cpp](sumDigit.cpp) records the discovery that `num = sum` restores the result after digit extraction consumes `num`. The inner loop changes the same variable, not a loop-local copy. The outer condition `num >= 10` stops at a single digit. Using `num > 0` outside would repeat a positive single digit forever, not make it negative as one comment suggests.

## Follow-ups worth asking — suggested, not recorded user questions

- Trace [fact.cpp](fact.cpp), [fact2.cpp](fact2.cpp) and [fact3.cpp](fact3.cpp) with `1`, `3` and `6`: which variable is the product, which is its factorial index, and when should the result be reported?
- How should factorial searches handle nonpositive inputs and stop before integer multiplication overflows?
- In [lcm.cpp](lcm.cpp), should the search continue until *all three* multiples agree? The current `&&` condition stops as soon as any pair agrees; how should the update rule guarantee progress?
- In [bas/traffic.cpp](bas/traffic.cpp), how can input be tested before using `t`, and what should the longest-wait report say if every arrival is green?
- How should the menu reader reject a record whose name is present but whose price or stock count cannot be read?
- What should [Rayray/main.cpp](Rayray/main.cpp) do with [Rayray/books.txt](Rayray/books.txt)? The data exists, but `main()` has no implementation or recorded specification.
