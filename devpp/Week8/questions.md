# Week 8 — questions (in progress)

Based on `shift.cpp`. It contains no written questions; the questions below are suggested follow-ups, not quotations or claims about what I already asked.

## Still open

- **Shifts** — why does shifting positive `45` left by two give `180`, but right by two give `11`? Where do the discarded bits go?
- **Masking** — how does `0x0F` select the lowest four bits? Why does `45 & MASK` give `13`?
- **XOR** — what is the difference between `^`, `&`, and `|`? Why is `^` not exponentiation in C++?
- **Negation** — `-x` changes the arithmetic sign; how would `~x`, which flips bits, differ?
- **Definitions** — `SHIFT` and `MASK` use `#define`. When would typed `const` or `constexpr` values be clearer?
- **Safe inputs** — which shift counts are allowed for the type, and why should negative operands and values outside the representable range be considered separately?

## Worked explanations (source reasoning, not executed output)

- `45` in binary is `0010 1101`. For this positive, representable case, shifting left twice gives `1011 0100` (`180`); shifting right twice gives `0000 1011` (`11`).
- `0x0F` is decimal `15`, or binary `0000 1111`. AND keeps only the overlapping set bits: `0010 1101 & 0000 1111 = 0000 1101` (`13`).
- `45 >> 1` is `22`; `22 ^ 15` is `25`. XOR sets a result bit where the operand bits differ.

## Follow-ups worth trying

- Predict all five results before running `shift.cpp`, then compare each line with the prediction.
- Change `x` to `0`, `15`, and `16` to see what crosses the four-bit mask boundary.
- Write the bit patterns on paper before changing `MASK`; avoid guessing from decimal values alone.
