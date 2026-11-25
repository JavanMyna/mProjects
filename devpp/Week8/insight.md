# Week 8 — insight (in progress)

Source-based notes from `shift.cpp`; no program was rerun for these notes.

## The same integer can be read as a bit pattern

The program uses `x = 45`. Decimal `45` and binary `0010 1101` describe the same value. Bitwise operators act on that representation; they do not turn the variable into a different kind of number.

## Shifting and masking answer different questions

`x << SHIFT` and `x >> SHIFT` move bits. With the positive value and shift count used here, left shift multiplies by four and right shift performs division by four with the fractional part discarded. That explanation is specific to this safe case, not permission to shift any signed value by any count.

`x & MASK` does not move anything: `MASK = 0x0F` selects the lowest four bits. Those bits of `45` represent `13`. A mask expresses which positions matter.

## XOR means difference between corresponding bits

`(x >> 1) ^ MASK` first produces `22`, then toggles the lowest four bits using XOR with `15`, giving `25`. The parentheses make the two steps explicit. In C++, `^` is bitwise XOR, not a power operator.

## Arithmetic negation is not bitwise inversion

`-x` gives the arithmetic opposite, `-45`. It is not the same operation as `~x`. Keeping arithmetic operators separate from bitwise operators prevents reasoning about one as though it were the other.

## A name explains a fixed value

`SHIFT` says what the `2` controls; `MASK` identifies the role of `0x0F`. These definitions are preprocessor macros, not typed C++ constants. The naming lesson still applies, while `constexpr int SHIFT = 2;` would express a typed compile-time constant.
