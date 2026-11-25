# Week 9 — questions (in progress)

Collected from `lecture.cpp`, `lecture2.cpp`, `lecture.md`, and `examples/Pr6-29.cpp`. Explanations below include the discussion of `lecture2.cpp`; they are not runtime verification.

## Still open

- **Choosing a useful function** — `lecture2.cpp`: "how do we actually choose or decide which is a good statement to become a function?" What responsibility in my calculator is worth extracting next?
- **Redundant functions** — `lecture2.cpp`: "what if we ended up doing something redundant like what i did for the calculator". When is `sum(a, b)` clearer than `a + b`, and when is it just practice?
- **Named constants in a loop** — `lecture2.cpp`: "why do they make the name as constant then use the name in the while statement?" The exact example is not identified; revisit it to distinguish a fixed limit or exit choice from the variable that changes.
- **Next experiment** — `lecture2.cpp`: "whats more advanced here i wonder" and "whats something we can try actually". Can I make the calculator repeat and validate its menu without making every line a separate function?
- **Editor diagnostic** — `examples/Pr6-29.cpp`, at `exit(0)`: "why u red bro". What is the actual diagnostic? A red underline alone does not identify the cause.

## Answered in explanation (still worth practicing)

- **`void` versus `string`** — `lecture.md` asks when to use `void`, and whether printing could use `string`. `void` means no value is returned to the caller; it does not mean "prints something." A function can print and return nothing, return text without printing, or do both. `examples/Function_01.cpp` contrasts `welcome()` with the value-returning `sum`.
- **Parameter names in prototypes** — `lecture.md` observes that `int sum(int, int);` is allowed. A declaration needs the parameter types; names are optional there. The definition names the parameters when its body needs to use them.
- **Definitions before main** — `lecture.cpp` asks about writing functions above `main`. A definition placed before a call also declares the function, so a separate prototype is unnecessary in that arrangement. Prototypes let `main` appear first while definitions follow it; this changes source organization, not the intended calculation.
- **Function braces** — the comment in `lecture.cpp` notices that function bodies need braces. Correct: the usual function definition uses a braced body, even for one statement. An `if` can instead control one statement without braces.
- **Spacing output** — `lecture.cpp` asks for an easier way to put spaces between values. `cout << num1 << ' ' << opr << ' ' << num2` is already a normal approach. Chained insertion does not add separators automatically.
- **When to extract** — a function helps when it names a clear task, removes repeated logic, or hides distracting details. One line can deserve a function; many lines do not automatically belong in one. Combining every operation into one function is not automatically better.
- **Why name a constant** — a name such as `EXIT_CHOICE` explains what `4` means; `const` prevents reassignment. A loop does not require a named constant, and the user's changing menu choice should not itself be constant.

## Follow-ups worth trying

- Repeat the calculator until Exit, then extract a `getMenuChoice()` responsibility that rejects invalid choices.
- Reject division by zero and stop invalid menu selections from reaching the result-printing code.
- Compare integer division with floating-point division using `7` and `2`.
- Compare `examples/Pr6-25.cpp`'s reference parameter with a value parameter: which version changes the caller's variable?
- Inspect `examples/Pr6-27.cpp`: why does its `double square(double)` add the number to itself instead of multiplying?
