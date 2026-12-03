# Week 9 — Functions I: Tutorial Review

**Course:** CCA101 / CPT111 — Principles of Programming  
**Review date:** 3 December 2026  
**Sources:** `functions1tuto.md` (submitted answers) and `functions1tutoQ.md` (paraphrased practice questions)

> Personal revision notes, not an official marking scheme. This review uses the supplied practice questions rather than the original lecturer worksheet. Code examples are illustrative and have not been compiled.

## 1. Overall performance

| Result | Count |
|---|---:|
| Correct | 9/18 |
| Partially correct | 5/18 |
| Needs correction | 4/18 |

These are question classifications, not weighted marks or an official grade.

| Question | Status | Feedback |
|---|---|---|
| 1 | Correct | `calcTotal();` is a function call. |
| 2 | Correct | `void showResults()` is a function header. |
| 3 | Correct | `I saw Elba` followed by `Able was I`. |
| 4 | Partial | Both definitions are correct; prototypes are missing. |
| 5 | Correct | Header, prototype and call correctly identified. |
| 6 | Partial | Returned the product instead of displaying it. |
| 7 | Partial | Prototype matches your answer to Q6, but should match the required display function. |
| 8 | Correct | All ten output lines are correct. |
| 9 | Needs correction | Two output lines missing; parameter order and pass-by-value need revision. |
| 10 | Correct | `fixed` and `setprecision(2)` correctly format wages. |
| 11 | Correct | One direct return value per call. |
| 12 | Partial | Correct types and parameters; remove the empty body. |
| 13 | Partial | Correct types and parameters; remove the empty body. |
| 14 | Correct | `char getKey()` |
| 15 | Correct | `long lightYears(long miles)` |
| 16 | Needs correction | Random number generation, function responsibility and complete program structure. |
| 17 | Needs correction | Integer division makes `5/9` equal to zero. |
| 18 | Needs correction | Return types, parameter declarations, arguments, local variables and program structure. |

## 2. Corrections and revision notes

### Q4 — Function prototypes

Your two function definitions correctly communicate eligibility and the requirements. The question also asks for prototypes.

Remember:

```cpp
void example();       // Prototype
void example() {      // Header followed by body: definition
    cout << "Hello";
}
```

**Redo:** Add prototypes for `qualify()` and `noQualify()`.

### Q6 and Q7 — Returning versus displaying

Your original answer:

```cpp
int timesTen(int number) {
    return number * 10;
}
```

This is valid C++, but Q6 asks for a function that **displays** the product.

- `return` sends a value back to the caller.
- `cout` displays a value on the screen.
- `void` means the function does not return a value.
- A prototype must agree with the function's return type and parameter types.

**Redo:** Use `cout` instead of returning the product, then write the corresponding prototype for Q7.

### Q9 — Pass-by-value and argument order

Your original output:

```text
0 1.5
10 0.0
```

The question requires four lines. The original variables are `x = 0` and `y = 1.5`.

```cpp
func1(y, x);
// Function header: void func1(double a, int b)
```

| Variable in main | Parameter in func1 | Initial copied value |
|---|---|---|
| `y` | `a` | 1.5 |
| `x` | `b` | 0 |

The parameters are independent copies. Assigning `a = 0.0` and `b = 10` inside the function does not modify `x` or `y` in `main()`.

Trace the output in this order:

1. Print `x` and `y` in `main()`.
2. Print `a` and `b` before changing them.
3. Print `a` and `b` after changing them.
4. Print `x` and `y` after returning to `main()`.

Remember that ordinary `cout` prints `0.0` as `0` unless formatting is specified.

**Redo:** Predict all four output lines without running the program first.

### Q10 — Formatting output (correct)

```cpp
void showDollars(double wages) {
    cout << fixed << setprecision(2)
         << "Your wages are RM" << wages << endl;
}
```

In a complete program, include `<iomanip>` and `<iostream>`, and use the appropriate `std::` qualification or namespace declaration.

### Q12 and Q13 — Header versus definition

Your return types and parameters are correct. However, `{}` adds an empty function body, while the questions only ask for headers.

```cpp
int example(int x)        // Header
int example(int x);       // Prototype
int example(int x) {      // Definition
    return x;
}
```

The header-only line is an illustration of syntax, not a standalone compilable declaration.

**Redo:** Remove the braces from Q12 and Q13.

### Q16 — Coin toss simulation

Your loop and `if-else` idea are reasonable. The problem is that the question asks `main()` to repeatedly call `coinToss()`, with each call simulating one toss.

Your original random number expression:

```cpp
int random = random();
```

For an introductory C++ exercise, use the following expression with `<cstdlib>`:

```cpp
int result = rand() % 2 + 1;
```

| Example `rand()` result | `% 2` | `+ 1` | Outcome |
|---:|---:|---:|---|
| 8 | 0 | 1 | heads |
| 9 | 1 | 2 | tails |

This is a simple pseudorandom simulation suitable for introductory practice. Optionally seed the generator once in `main()` using `srand(static_cast<unsigned>(time(nullptr)));` with `<ctime>` if different sequences across runs are desired.

Required program structure:

```text
main()
    Ask for number of tosses
    Read the number
    Repeat that many times:
        Call coinToss()

coinToss()
    Generate 1 or 2
    Display heads or tails
```

**Redo:** Write a complete program with the loop inside `main()` and a parameterless `coinToss()` function.

### Q17 — Integer division

Your original answer:

```cpp
double celsius(double Fahrenheit) {
    return 5/9*(Fahrenheit-32);
}
```

Both `5` and `9` are integers, so C++ evaluates `5/9` as zero before multiplying by the temperature difference. A `double` return type does not undo that integer division.

| Expression | Approximate result |
|---|---:|
| `5/9` | 0 |
| `5.0/9` | 0.555556 |
| `5/9.0` | 0.555556 |
| `5.0/9.0` | 0.555556 |

**Redo:** Modify the expression to use floating-point division. Test the corrected function against 32°F = 0°C and 212°F = 100°C.

### Q18 — Rectangle area

Your intended sequence of function calls was correct, but the implementation needs work.

| Original issue | What to change |
|---|---|
| `int width, length;` | Use `double` as required. |
| `int getLength()` | Return a `double`. |
| `int width = getWidth() {` | Use valid function definition syntax. |
| `int getArea(length, width)` | Declare the type of each parameter and return a `double`. |
| `displayData();` | Supply all three required arguments. |
| Input and function calls outside functions | Put executable statements inside `main()` or the relevant function. |
| Global variables and duplicate input prompts | Use local variables and let each input function handle its own prompt. |

Required responsibilities:

| Function | Responsibility |
|---|---|
| `getLength()` | Read and return length as a `double`. |
| `getWidth()` | Read and return width as a `double`. |
| `getArea(length, width)` | Accept two `double` values and return their product. |
| `displayData(length, width, area)` | Accept and display the three values. |

Intended main program flow:

```text
Start
    length = getLength()
    width = getWidth()
    area = getArea(length, width)
    displayData(length, width, area)
End
```

**Redo:** Write each function separately, then connect them through `main()`. Test with length 2.5 and width 4.0 (expected area 10.0).

## 3. Main concepts to revise

| Concept | Current evidence |
|---|---|
| Recognising function calls, headers and prototypes | Strong |
| Tracing simple function calls and loops | Strong |
| Distinguishing return values from displayed output | Needs practice |
| Parameter declarations and argument order | Needs practice |
| Pass-by-value and local variable scope | Needs practice |
| Floating-point versus integer division | Needs practice |
| Combining functions into a complete program | Needs practice |

The key gap is translating a reasonable program plan into valid C++ with correct function interfaces and data flow.

## 4. Revision checklist

For the next study session, start with the highest-priority questions. Full corrected programs are intentionally omitted so you can retry independently.

- [ ] Q9 — Trace all four output lines and explain why the original variables stay unchanged.
- [ ] Q17 — Fix integer division and test two known temperatures.
- [ ] Q18 — Implement and test the complete rectangle program.
- [ ] Q6–7 — Correct the display function and its prototype.
- [ ] Q16 — Implement the complete coin toss program.
- [ ] Q4 — Add missing prototypes.
- [ ] Q12–13 — Write headers without bodies.

## 5. Personal notes

- Completed a first independent attempt at all 18 exercises on 3 December 2026.
- Next session: correct mistakes before starting Functions II.
- No need to finish the corrections in the same session when exhausted.

### Reflections after retrying

- What did I misunderstand?
- Which mistakes were syntax errors, and which were conceptual errors?
- Can I reproduce the corrected solution without looking at these notes?
