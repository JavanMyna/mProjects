# Week 6 — done (in progress)

**Source-review inventory, not runtime verification.** This note records what the existing source and comments contain. No programs were compiled or run for this inventory; no output captures, dates, toolchain claims, completion, or mastery are inferred from neighboring executables or text files.

## What is present in the source

| File | Exercise or experiment | Fundamental / current state |
|---|---|---|
| [b1.cpp](b1.cpp) | Write a name and age to `info.txt` | `ofstream`, formatted input, writing labeled fields, explicit close; no open/input validation, and the name read stops at whitespace |
| [b2.cpp](b2.cpp) | Planned reader for `info.txt` | Explicitly unfinished; uses `ofstream`, has no read loop, and can truncate the intended input |
| [palindrome.cpp](palindrome.cpp) | Reverse fixed value `14541` and compare with its original | `% 10`, `/ 10`, accumulator, preserved copy; includes intermediate-reversal printing |
| [q3.cpp](q3.cpp) | Recognize a factorial number and report a next calculation | Repeated multiplication and a `while` search; supplied `f = 40` exposes overflow and the wrong next-calculation value |
| [kingkongg.cpp](kingkongg.cpp) | Earlier factorial-number attempt | Empty active loop; decision/calculation code remains commented out |
| [bas/1.cpp](bas/1.cpp) | Sum even digits and count odd digits | Validates negative input, scans a working copy, uses separate accumulators; comment corrects the stopping condition |
| [bas/2.cpp](bas/2.cpp) | Number triangle built as a growing integer | Accumulation and decimal shifting; nested-loop alternative is commented out |
| [bas/triangleNumber.cpp](bas/triangleNumber.cpp) | Row `i` contains `1` through `i` | Nested loops and separator placement; comment/model correct a condition still wrong in active code |
| [bas/diamond.cpp](bas/diamond.cpp) | Diamond-pattern start | Unfinished, syntactically incomplete `for (n)` |
| [bas/count.cpp](bas/count.cpp) | Countdown followed by `Go!` | Active code is labeled model answer; spaces only between numbers, final message outside the positive-input branch |
| [bas/distance.cpp](bas/distance.cpp) | Hour-by-hour distance table | Validation, `distance = speed * hour`, loop; active and model answers differ on zero speed and invalid-time wording |
| [bas/guess.cpp](bas/guess.cpp) | Guess a number with a seven-try limit and narrowing hints | Interactive state, bounds, attempt counter; source reports a hidden-test mismatch and retains a commented model answer |
| [bas/numble.cpp](bas/numble.cpp) | Bulls and Cows, no arrays | Four-digit/range and uniqueness checks, nested digit comparisons, valid-guess counter, win/loss state; questions about the solution remain in comments |
| [bas/prime.cpp](bas/prime.cpp) | List and count primes in an interval | Candidate loop, divisor loop, Boolean flag, `break`/`continue`; comments still ask for the reasoning |
| [bas/age.cpp](bas/age.cpp) | Extract birth year from an identifier and calculate age | `long long`, integer division, year subtraction; assumes a 1900s birth year |
| [bas/change.cpp](bas/change.cpp) | Split change into 50/20/10/5-sen coins | Integer quotient/remainder; snippet lacks `change` and standard-library qualification in its standalone wrapper |
| [bas/reverse.cpp](bas/reverse.cpp) | Reverse three digits and add to the original | Fixed place values; snippet lacks `num` and standard-library qualification in its standalone wrapper |
| [bas/time.cpp](bas/time.cpp) | Convert seconds into hours, minutes, seconds | Integer division and remainder-by-subtraction; `totalSeconds` is not supplied in the file |
| [bas/setw.cpp](bas/setw.cpp) | Domestic/commercial water bill | Tiered arithmetic, minimum charges, `switch`, column and decimal formatting; logic loose ends remain beyond formatting |
| [inout File/b4.cpp](inout%20File/b4.cpp) | Read numbers from `input.txt` and sum the even ones | Open check, extraction-controlled loop, filter, running total, close |
| [inout File/lecture.cpp](inout%20File/lecture.cpp) | File-reading/writing examples and lecture questions | Commented one-line reader and greeting writer; active program asks for a filename and sentence but writes a hard-coded greeting |
| [inout File/lecture2.cpp](inout%20File/lecture2.cpp) | Empty file | No implementation to inventory |

## Fundamentals, in my words

- **A loop consumes state:** digit scans remove one digit at a time; counters and bounds track progress toward a stopping condition.
- **Nested loops have separate jobs:** candidate/divisor, row/column, or one digit position against another. `break` and `continue` affect the nearest relevant enclosing construct, not every loop at once.
- **Validation and counting are separate:** the guessing models reject invalid guesses before charging an attempt.
- **File streams are objects:** choose an input or output type, open the intended path, check it, transfer data, and close explicitly or let scope destruction close it.
- **Presentation is part of the exercise:** trailing spaces, punctuation, and newlines can differ even when arithmetic is right. Presentation cannot repair uninitialized data or overflow.

## Notes and supplied data

- [tht.md](tht.md) records loop conversion and a `do … while` outline. [lecture.md](lecture.md) contains only `z`, not substantive lecture notes.
- `info.txt` at the root and `inout File/info.txt` are distinct existing files. Their contents are not proof that a particular source version ran.
- `inout File/` contains numeric data in `input.txt`, `numbers.txt`, `numbers2.txt`, `scores.txt`, `values.txt`, and `data.txt`; it also contains `even.txt`, prose in `source.txt` and `copy.txt`, and a greeting in `secret_message.txt`. Their presence is recorded, not treated as verified program output. No active copy or even-number-output writer appears in the reviewed source.

## Loose ends

- **Factorial work is unfinished:** `kingkongg.cpp` has an empty loop. `q3.cpp` computes `f!` in `int` before searching for factorial membership; for its supplied `40`, this overflows. Its failure branch reports that `f!` calculation rather than the next factorial reached by the search.
- **Guessing fixes are not applied:** `attempts <= 7` permits an eighth counted guess; the loop reads before deciding that attempts are exhausted; bounds can widen; some messages differ in punctuation/newlines from the model. The final comment also reverses the direction for updating `low`: it should rise, not fall.
- **Pattern work needs finishing:** `triangleNumber.cpp` keeps `j < 4` despite explaining `j < i`, leaving trailing spaces on shorter rows. `diamond.cpp` is incomplete. `bas/2.cpp` is limited by integer growth and single-digit concatenation.
- **Billing needs logic work:** domestic usage `0` leaves `waterCharge` uninitialized. Invalid cases can fall through the `switch` and still print a report with unset amounts. The source's “only formatting” comment is not a full account of the active code.
- **File I/O needs a clean path:** `b2.cpp` has no reader and opens an output stream instead. The lecture ignores the entered sentence. `b4.cpp` still prints a total after an open failure. Relative filenames depend on the launch directory.
- **Boundary contracts need review:** `bas/1.cpp` skips digit processing for zero; reversal loses leading zeroes in the reversed representation; age extraction assumes the century; coin decomposition does not represent a remainder below five sen. `distance.cpp` rejects zero speed while its model accepts it. These are review points, not tested outcomes.
- **Some files are exercise snippets, not complete standalone programs:** missing supplied variables/qualification in `change.cpp`, `reverse.cpp`, and `time.cpp` remain visible rather than being counted as finished exercises. Input-failure handling is also absent from the interactive examples.
