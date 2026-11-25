# Week 9 — done (in progress)

Files reviewed: `lecture.cpp`, `lecture2.cpp`, `lecture.md`, and the C++ files in `examples/`.
Verification: source review only; no compilation or execution was performed for these notes. Existing executables are not evidence of a fresh run.

## What is implemented in my source

| File | Program or note | Fundamental I met |
|---|---|---|
| `lecture.cpp` | Integer calculator selecting addition, subtraction, multiplication, or division | Prototypes, value parameters, return values, and calling functions from branches |
| `lecture2.cpp` | Questions followed by an otherwise empty `main` | Thinking about function boundaries and named constants; no new exercise implemented yet |
| `lecture.md` | Questions about `void` and a note about optional prototype parameter names | Distinguishing declarations, definitions, output, and returned values |

## Supplied examples available for study

These files demonstrate material present in the folder, not a checklist of independently completed exercises.

| Files | Topic shown in the source |
|---|---|
| `examples/Function_01.cpp` | Greeting function, arguments, a returned sum, and tracing values |
| `examples/Pr6-1.cpp` through `Pr6-4.cpp` | A function call, repeated calls, separate calls, and nested calls |
| `examples/Pr6-18.cpp` | Zero initialization of a global integer |
| `examples/Pr6-19.cpp` | Base/overtime pay calculations and named constants |
| `examples/Pr6-20.cpp` | A local name hiding a global constant |
| `examples/Pr6-21.cpp` through `Pr6-23.cpp` | Ordinary local variables versus static locals retained between calls |
| `examples/Pr6-24.cpp` | Default arguments and nested loops to print stars |
| `examples/Pr6-25.cpp`, `examples/Pr6-26.cpp` | Reference parameters that change a caller's variable |
| `examples/Pr6-27.cpp`, `examples/Pr6-28.cpp` | Overloads distinguished by parameter types or number; menu input validation in `Pr6-28.cpp` |
| `examples/Pr6-29.cpp` | `exit(0)` terminates the program before later output statements |

## Fundamentals, in my words

- A prototype lets the compiler know a function's name, parameter types, and return type before a call.
- An ordinary function body needs braces even when it contains just one return statement.
- `void` means no returned value; it does not prescribe printing or prevent reference changes.
- A meaningful function name describes one task. More functions do not automatically mean a better design.
- The calculator's `int` division discards the fractional part; a function call does not change the arithmetic rules of its types.

## Loose ends visible in the source

- `lecture.cpp`: an invalid menu choice prints an error but still reaches the final output, which reads uninitialized `opr` and `answer`. That path is not a valid completed calculation.
- `lecture.cpp`: division has no zero-divisor guard, and numeric input extraction is not checked.
- `lecture.cpp`: the comment proposing one combined operation function is an idea, not an implemented refactor.
- `lecture2.cpp`: the practice extension is not implemented; its current `main` only returns zero.
- `examples/Pr6-27.cpp`: `double square(double)` returns `number + number`, unlike the integer overload's multiplication. The example needs correction before trusting it as a square calculation.
- `examples/Pr6-29.cpp`: the comment asks why `exit(0)` is red, but no diagnostic is recorded. The cause is unresolved.
- A repeating calculator with validated menu input is a suggested next exercise, not completed work.
