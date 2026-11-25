# Week 7 — insight (in progress)

Mental models from source and comments: loop state, nested patterns and reading files. These are source-review explanations, not claims of runtime verification or mastery.

## Give the counter and the result different jobs

In [fact2.cpp](fact2.cpp), `n` tells me *which factorial* and `fact` holds its *value*. Starting with `n = 0, fact = 1` represents `0! = 1`; incrementing `n` and multiplying updates both parts together. Search first, report once afterward. [fact.cpp](fact.cpp) reports inside the search, so intermediate mismatches become premature “NOT” messages. [fact3.cpp](fact3.cpp) mixes up the roles in its success message: `i` is the value, but `count` is the factorial index. Matching variable names to roles makes that mistake easier to see.

## A loop must stop for the right reason

The outer loop in [sumDigit.cpp](sumDigit.cpp) asks whether another digit-sum round is needed: `num >= 10`. The inner loop asks whether digits remain to extract: `num > 0`. These are different jobs, so they need different conditions. For a positive integer, `% 10` takes its last digit and `/= 10` removes it; `num = sum` then starts the next round. Mutating `num` inside the inner loop changes that same variable outside it. A positive single digit would repeat unchanged if the outer test were merely `num > 0`.

The same lesson exposes [lcm.cpp](lcm.cpp): the goal is three equal multiples, but its condition requires every pair to be unequal to keep searching. One equal pair is enough to stop it, even when the third value differs. A stopping condition is part of the algorithm, not just loop syntax.

## Build a printed row from separate pieces

[pyramid.cpp](pyramid.cpp) separates row number, indentation, ascent and descent. For row `i`, `rows - i` spaces move the peak toward the centre; `1…i` climbs up and `i - 1…1` climbs down without printing the peak twice. This is the pattern recorded in its comments, but `rows = 0` currently prints no rows. [pyramidRe.cpp](pyramidRe.cpp) is still an attempt: its spacing comparison starts false, and its descending side does not shrink with the ascending side.

## Pascal's values and their layout are separate problems

In [pascalPyramid.cpp](pascalPyramid.cpp), row `r` starts at `1`. After printing position `k`, `value * (r - k) / (k + 1)` computes the next binomial coefficient. For row `3`, that recurrence gives `1, 3, 3, 1` by arithmetic; this is an explanation, not captured output. The leading-space loop positions the row, while `setw(4)` gives each next printed number a minimum field width. `setw` does not change the value or permanently set every later field. The source labels this as a model answer and records uncertainty about the formula; its presence does not mean the exercise has been understood independently.

## Read successfully, then process

The shift recorded in [scoreProcess/main.cpp](scoreProcess/main.cpp) is from “while the file looks good, try reading” to `while (infile >> name >> number)`. Now the successful extraction of a complete record is the condition for printing it. [readAll/main.cpp](readAll/main.cpp) uses the same pattern with a pet name and age; [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp) reads one integer at a time and filters it. These operations resemble `cin >> variable`, but the source is a file stream.

Whitespace extraction works for single-token names in [scoreProcess/scores.txt](scoreProcess/scores.txt) and [readAll/pets.txt](readAll/pets.txt). Names such as “Teh Tarik Special” in [Sentences/menu.txt](Sentences/menu.txt) need a different boundary. [Sentences/main.cpp](Sentences/main.cpp) reads the name up to a tab, extracts price and stock, then discards the rest of the line. Despite the folder name, this is a menu reader, not a sentence counter. Its loop checks the name read but does not yet check the numeric fields before using them.

## A stream and the variables it fills have separate lifetimes

Closing the file in [readAll/main.cpp](readAll/main.cpp) does not reset `count`, `name` or `age`. Those variables belong to the surrounding block, not to the stream. A local file stream also closes on destruction. Relative names such as `pets.txt` refer to the process's working directory, not automatically to the directory containing the `.cpp` file.

Likewise, opening [EvenNum/copyFile.cpp](EvenNum/copyFile.cpp)'s output stream is separate from each write: repeated `outFile << number` calls advance through the same open file. The default open can truncate an existing `even.txt`; writing in a loop does not reopen it for every number. A counter records selected numbers, not confirmed successful writes.

## Define the quantity before choosing its denominator

[bas/traffic.cpp](bas/traffic.cpp) reduces arrival time into one cycle, classifies the light and accumulates waits. `waitSum / car` averages over all arrivals; green cars contribute zero. `waitSum / car_wait` would average only over waiting arrivals and would need a nonzero denominator. Neither definition can be chosen from the word “average” alone. Separately, the source reads uninitialised `t` in its first loop test and may print uninitialised `t_long` when nobody waits. Clear arithmetic does not replace valid initial state.
