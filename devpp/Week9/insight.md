# Week 9 — insight (in progress)

Based on the calculator, lecture comments, supplied examples, and the discussion of `lecture2.cpp`. These are explanations from source review, not claims that every example has been run or mastered.

## A function names a responsibility, not a number of lines

The calculator in `lecture.cpp` splits four operators into four functions. That is valid practice, but `sum(a, b)` adds little clarity over `a + b` in this small program. `getBasePay(hours)` in `examples/Pr6-19.cpp` carries more meaning: it hides the rule for capping ordinary hours. Extract a task when the name helps explain the caller, not merely to make more functions.

## Calling and defining are separate events

A definition written above `main` does not execute first because it appears first. A call transfers control to the function, and ordinary return resumes the caller. `examples/Pr6-4.cpp` makes that nesting visible: `main` calls `deep`, which calls `deeper`. A prototype provides the declaration needed when the definition comes later.

## Returning a value is not the same as printing one

`examples/Function_01.cpp` uses `void welcome()` for a greeting and `int sum(int, int)` to return a calculation. `cout` affects output; `return` supplies a result to the caller. Keeping a calculation separate from prompts makes it usable in another context without forcing the same conversation.

## Parameters decide whether the caller's state can change

The calculator's integer parameters are passed by value: each function receives its own parameter values. `examples/Pr6-25.cpp` uses `int &refVar`, which refers to the caller's integer, so assigning through it changes that integer. `void` does not mean "has no effect"; a function can return no value and still modify a reference or print.

## Scope and lifetime are different questions

`examples/Pr6-20.cpp` has a local `BIRDS` that hides the global name. That concerns which declaration a name finds. In `Pr6-21.cpp`, an ordinary local initialized to `5` starts fresh on each call. In `Pr6-22.cpp` and `Pr6-23.cpp`, a static local keeps its value between calls. That concerns how long the object lives. The zero-initialized global in `Pr6-18.cpp` does not mean uninitialized local integers are safe to read.

## Defaults and overloads change how a call is matched

`examples/Pr6-24.cpp` supplies omitted trailing arguments from defaults. `Pr6-27.cpp` and `Pr6-28.cpp` instead provide different functions with the same name but different parameter lists. These are separate mechanisms. The name `square` does not guarantee correctness: the double overload in `Pr6-27.cpp` currently returns `number + number`.

## A useful name explains a rule

`PAY_RATE`, `BASE_HOURS`, and `OT_MULTIPLIER` in `examples/Pr6-19.cpp` explain fixed values. A named exit choice or limit serves the same purpose in a loop; the loop itself does not require `const`. This is the same design goal as a good function name: show intent instead of leaving the reader to interpret a number or expression.

## Moving code does not repair its contract

The calculator still needs a policy for invalid choices, failed input, and division by zero. Moving its branches into a new function would not solve those cases. Its `int` return type also makes `7 / 2` produce integer division rather than `3.5`. Decide the supported behavior before choosing a function boundary.
