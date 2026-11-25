# Week 6 — questions (in progress)

Collected from comments in the root exercises, `bas/`, and `inout File/`. Answers below explain the source; they do not claim a successful run or mastery.

## Still open — questions recorded in the source

- **Prime-number reasoning** — [bas/prime.cpp](bas/prime.cpp): why does trial division stop at `d * d <= n`? Why use a Boolean, and how do `break` and `continue` differ? The comments explicitly say this still needs to make sense.
- **Bulls and Cows** — [bas/numble.cpp](bas/numble.cpp): how do I check that a number has four digits? What are `pi` and `pj` doing? The active solution is much further along than the commented attempt; explaining it remains a learning task.
- **Hidden-test differences** — [bas/guess.cpp](bas/guess.cpp): which boundary cases explain the reported output mismatch? Later comments identify the attempt limit and widening bounds, but the active code still has those problems.
- **File objects** — [inout File/b4.cpp](inout%20File/b4.cpp) asks why `ifstream infile;` is needed and what `close()` changes. [inout File/lecture.cpp](inout%20File/lecture.cpp) also asks whether `infile` and `outfile` are fixed names, how to read a text file, and why a file loop is useful.
- **File modes and names** — the lecture asks what access flags, truncation, `ios::app`, and `ios::` mean; whether `using namespace std;` conflicts with them; and whether using input and output streams changes the header needed.
- **Reading and formatting** — the lecture asks about EOF, `getline`, delimiters such as `'$'` and `'\t'`, and the difference between `fixed` and `showpoint`.
- **Loop control** — the lecture asks whether `continue` is like Python's `pass`, why it is useful, and what `break` exits. [tht.md](tht.md) records the goal of converting among `for`, `while`, and `do … while`.

## Answered along the way (kept for reference)

- **Digit-loop condition** — [bas/1.cpp](bas/1.cpp) records the correction from testing the current digit to testing the remaining number. A zero digit inside a positive number must not end the scan; `refDigit > 0` tracks whether digits remain.
- **Building a reversal** — [palindrome.cpp](palindrome.cpp) explains `rev = rev * 10 + rem`: shift the accumulated digits one decimal place, then append the next digit. `ref` preserves the original for comparison.
- **Spaces in a triangle** — [bas/triangleNumber.cpp](bas/triangleNumber.cpp) reaches the right idea in its comments: use `j < i`, because the current row ends at `i`, not at the total row count. The active condition is still `j < 4`.
- **Missing `LL`** — [bas/age.cpp](bas/age.cpp) asks whether `10000000000` needs the suffix. An unsuffixed decimal integer literal uses the first fitting type among `int`, `long`, and `long long`; this value still has a wide enough type. `LL` makes the intended type explicit.
- **Remainders simplify change** — [bas/change.cpp](bas/change.cpp) notices that `left %= denomination` replaces repeated subtraction of the coins already allocated.
- **Automatic close** — the lecture records finding that C++ closes file streams automatically. More precisely, destruction closes an open stream when its object leaves scope; explicit `close()` releases it earlier and flushes pending output. This is not an explanation of processor cache or laptop sleep behavior.

## Follow-ups worth asking — suggested from source review

These are review prompts, not quotations of earlier user questions.

- Can I explain prime factor pairs, digit place values, and `continue` in my own words before adapting the solutions?
- Can I trace seven valid guesses, an invalid guess, and repeated guesses without letting the stored range widen? Raising `low` means accepting a **larger** lower bound, despite the reversed wording in the final comment of `bas/guess.cpp`.
- What should zero, invalid input, and input failure do in digit loops and interactive programs?
- Why does `b2.cpp` use an output stream for a planned reader, and why would opening it risk erasing `info.txt`?
- Should the file-writing lecture save the entered sentence instead of its hard-coded greeting? When should `getline` replace `>>`?
- How do the factorial exercise's intended “next factorial,” its `f!` calculation, and integer overflow differ?
- Which snippets depend on exercise-supplied variables, and which are complete standalone programs? See [done.md](done.md) for the current loose ends.
