# Week 7 — done (in progress)

Scope: all 14 `.cpp` files in this folder and its subdirectories, plus their companion text data and embedded learning comments.

**This is a source-review inventory, not runtime verification.** No programs were built or run for these notes. Existing binaries do not establish that the current sources work. “Present” below describes code, not completion or mastery; model answers and unfinished attempts remain identified.

## What is present in the source

| File | Exercise / current contents | Fundamental met |
|---|---|---|
| [fact.cpp](fact.cpp) | Factorial-membership attempt with `f = 3`; commented alternative below it | Multiplicative accumulator, counter and reporting position |
| [fact2.cpp](fact2.cpp) | Searches factorial values from `0!`, then reports membership or the next value | Search loop followed by one decision |
| [fact3.cpp](fact3.cpp) | Interactive factorial search; success message uses the wrong variable | Input, state initialisation and distinguishing index from value |
| [sumDigit.cpp](sumDigit.cpp) | Digital-root model answer, earlier unfinished attempt and learning comments | Nested `while` loops, `% 10`, `/ 10` and resetting a sum |
| [pyramid.cpp](pyramid.cpp) | Symmetric number-pyramid loops; `rows = 0` | Rows, indentation, ascending and descending loops |
| [pyramidRe.cpp](pyramidRe.cpp) | Reversed-pyramid attempt with a flagged spacing problem | Loop bounds that must change with each row |
| [pascalPyramid.cpp](pascalPyramid.cpp) | Pascal's-triangle model answer with `rows = 4` and a `1…13` check | Coefficient recurrence, `long long` and `setw(4)` |
| [lcm.cpp](lcm.cpp) | Three-number LCM attempt using advancing multiples | Equality conditions and progress toward a shared value |
| [bas/traffic.cpp](bas/traffic.cpp) | Repeating traffic-light classification and wait statistics | Sentinel input, cycle reduction, totals, counts and averages |
| [Rayray/main.cpp](Rayray/main.cpp) | Headers and an empty `main()` only | No book-processing implementation yet |
| [Sentences/main.cpp](Sentences/main.cpp) | Reads tab-separated menu names, prices and stock counts | Delimited `getline`, numeric extraction and `ignore` |
| [readAll/main.cpp](readAll/main.cpp) | Reads pet name/age pairs and counts them | File-open check and read-in-condition loop |
| [scoreProcess/main.cpp](scoreProcess/main.cpp) | Formats student name/score pairs; keeps the earlier loop attempt in comments | Successful extraction as a loop condition and column width |
| [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp) | Selects even integers for `even.txt` and counts selections | Input/output streams, filtering and a counter |

## Companion data reviewed

- [Rayray/books.txt](Rayray/books.txt): four tab-separated title/price/quantity records; the empty program does not read them.
- [Sentences/menu.txt](Sentences/menu.txt): four tab-separated menu records with spaces inside item names.
- [readAll/pets.txt](readAll/pets.txt): four whitespace-separated name/age records.
- [scoreProcess/scores.txt](scoreProcess/scores.txt): eight name/score records, ending with Lily.
- [EvenNum/input.txt](EvenNum/input.txt): sixteen integers for filtering. `even.txt` was not present in the reviewed listing; no output file was generated for these notes.

## Fundamentals, in my words

- **Search, then report** — [fact2.cpp](fact2.cpp) separates finding the candidate factorial from deciding what to say. Intermediate mismatches do not settle membership.
- **Nested loops can have different purposes** — [sumDigit.cpp](sumDigit.cpp) repeats digit-sum rounds outside and consumes individual digits inside. The model answer and comments show a concept being studied, not independent completion.
- **Output layout is an algorithm too** — [pyramid.cpp](pyramid.cpp) gives each row separate indentation and number loops; [pascalPyramid.cpp](pascalPyramid.cpp) separates coefficient calculation from field width.
- **The read belongs in the condition** — [scoreProcess/main.cpp](scoreProcess/main.cpp) records replacing `while (infile)` with `while (infile >> name >> number)`, addressing the author's question about an extra final name.
- **A delimiter preserves multiword names** — [Sentences/main.cpp](Sentences/main.cpp) uses a tab to separate the name from the numeric fields. Its directory name does not describe its actual menu-reading task.
- **Closing a file does not erase the count** — the counter in [readAll/main.cpp](readAll/main.cpp) is an ordinary local variable, independent of the stream's open state.

## Loose ends — not finished capability

- **Factorial reporting and bounds:** [fact.cpp](fact.cpp) prints failure messages during the search and exits when the product exceeds `f` without a final next-factorial report. [fact3.cpp](fact3.cpp) prints product `i` instead of index `count` on success. The variants do not establish a policy for nonpositive inputs or protect `int` multiplication from overflow. The author's spacing observation has no captured output here to explain it.
- **Digit-root scope:** [sumDigit.cpp](sumDigit.cpp) is labelled a model answer and uses a fixed positive input. The comment claiming that `num > 0` outside would eventually produce a negative value is mistaken: a positive single digit would keep reproducing itself. Negative-input behaviour is not defined by the exercise shown.
- **Pyramids:** [pyramid.cpp](pyramid.cpp)'s current zero rows produce no row-body work. [pyramidRe.cpp](pyramidRe.cpp)'s space loop starts false, and its descending sequence stays fixed across rows. The Pascal comments still ask how the recurrence, layout and `13` limit work; the quoted prompt does not justify that limit.
- **LCM correctness:** [lcm.cpp](lcm.cpp) stops when any two candidates agree, not when all three agree. A source-only hand trace of its constants reaches `(i, j, k) = (12, 12, 16)` and stops with `k = 16`, whereas the mathematical LCM of `6`, `4` and `8` is `24`. This is not a captured run.
- **Traffic input and statistics:** [bas/traffic.cpp](bas/traffic.cpp) tests uninitialised `t` before its first read. Failed input is not handled. `t_long` is assigned only when a positive wait becomes the longest, so an all-green set of arrivals leaves it uninitialised for the summary. The source computes average wait over all cars; averaging only waiting cars would be a different requirement, not automatically a fix.
- **Empty exercise:** [Rayray/main.cpp](Rayray/main.cpp) has no logic despite the companion book records. No finished capability can be inferred from its includes or data.
- **Record validation:** [Sentences/main.cpp](Sentences/main.cpp) checks the name read but not successful extraction of both numeric fields. Its fixed `ignore(1000, '\n')` limit may leave a long record unfinished. The pet and score readers stop on a failed record without distinguishing malformed data from normal end of file.
- **Copy safety:** [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp) opens/truncates `even.txt` before checking the input file and never checks output-open or write success. `copied` counts even values encountered, not proven writes.
- **Paths and portability:** the file readers use names relative to the working directory. [scoreProcess/main.cpp](scoreProcess/main.cpp) uses `string` without explicitly including `<string>`; these notes do not claim compilation success from indirect includes or existing executables.
