# Week 1 — insight

Retrospective from the source and existing `questions.md` / `done.md`. No programs were rerun for this note.

## A header, a namespace, and main do different jobs

`#include <iostream>` makes stream declarations available; it does not start the program. Execution enters `main`. `using namespace std;` lets names such as `cout` be written without `std::` (`second.cpp`, `4b.cpp`). The namespace error in `4b.cpp` is about finding a name, not about printing itself.

## Input depends on what counts as one value

`B.cpp` uses `getline(cin, name)` so a full name can contain spaces. `cin >> name` would normally read only up to the next whitespace. Neither is universally better: choose according to the input being requested.

## The type controls both the value and its presentation

`f.cpp` tries signed integers, unsigned integers, a large `unsigned long long`, and text. These are not interchangeable labels: they determine the available values and operations. `l.cpp` adds a useful distinction: a `bool` has two values, but streams normally display them as `1` and `0`; `boolalpha` requests `true` and `false` instead.

## A character has a numeric representation

In `h.cpp`, `letter = i` converts the counter to `char`; printing `i` shows a number while printing `letter` writes a character. The observations that 65 is `A` and 66 is `B` fit ASCII-compatible encodings, not a universal rule for every character encoding. Control characters do not necessarily produce visible symbols.

## A pointer is not a second copy of the value

In `C.cpp`, `ptr = &x` stores the address of `x`; `*ptr` accesses the same integer. `nullptr` initially means the pointer points to no object. Dereferencing it is only valid after it points to a live object, as it does after the assignment here. This is a first exposure, not evidence that pointer use is mastered.

## Ending main is different from waiting for input

The comment in `second.cpp` saying that removing `return 0;` makes the program never end is mistaken: reaching the end of `main` also returns zero. `getchar()` reads a character from standard input and can wait when none is available; it is not required to make `cout` work.

## Small experiments isolate one idea

`l.cpp` changes only the Boolean value; `h.cpp` changes only the character code each iteration. That makes each program useful for asking one concrete question before combining features in a larger exercise. Unresolved questions remain in `questions.md`.
