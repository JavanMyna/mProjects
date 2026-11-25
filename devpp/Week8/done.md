# Week 8 — done (in progress)

Files reviewed: `shift.cpp`.
Verification: source review only; no compilation or execution was performed for these notes. The neighboring executable is not proof that it matches the current source.

## What is implemented in the source

| File | Program | Fundamental I met |
|---|---|---|
| `shift.cpp` | Five expressions using `x = 45`, `SHIFT = 2`, and `MASK = 0x0F` | Left/right shift, bitwise AND, arithmetic negation, XOR, and named macro values |

## Predicted results, not a captured run

| Expression | Result derived from the source |
|---|---:|
| `x << SHIFT` | 180 |
| `x >> SHIFT` | 11 |
| `x & MASK` | 13 |
| `-x` | -45 |
| `(x >> 1) ^ MASK` | 25 |

Each result is sent to `cout` followed by `endl`.

## Fundamentals, in my words

- `<<` and `>>` between integers shift bits; the same symbols used with streams have a different role.
- `&` selects bits shared by both operands; `^` selects bits that differ.
- `0x` marks a hexadecimal literal. `0x0F` is `15`, not four decimal digits.
- Parentheses let me identify the intermediate result before applying the next operator.

## Loose ends

- The source has one fixed input and no user input or validation; broader cases are not demonstrated yet.
- Shift-count limits and signed-value edge cases need separate study. The current small positive example does not cover them.
- The file contains no written questions or explanation of its results; `questions.md` adds suggested follow-ups, not historical questions.
