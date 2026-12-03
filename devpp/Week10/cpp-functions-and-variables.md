# C++ Functions and Variables — Revision Notes

## 1. What is the hard part of functions?

**My understanding:** Functions are like mathematical functions. They receive data, process it and may return a result.

**Explanation:** The syntax is relatively simple. The harder part is breaking a large problem into smaller functions, managing data flow, understanding references and recursion, and deciding each function's responsibility.

```cpp
int add(int a, int b) {
    return a + b;
}
```

Functions can be reused instead of rewriting the same algorithm. For example, `isPrime(n)` can check a single number or be called inside a loop to find many primes.

## 2. Arguments vs parameters vs inputs

```cpp
int add(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    cin >> x >> y;
    cout << add(x, y);
}
```

| Term | Meaning | Example |
|---|---|---|
| Input | Data supplied to a program or operation | User enters 3 and 5 |
| Argument | Expression supplied in a function call | `x, y` in `add(x, y)` |
| Parameter | Variable declared to receive an argument | `int a, int b` |
| Return value | Result sent back to the caller | `8` |

Arguments do not necessarily come from user input: `add(3, 5)` is also valid.

## 3. What are global variables?

**My understanding:** They are similar to variables declared outside functions in Python. I initially thought they were fixed.

**Explanation:** Global refers to scope, not whether the value can change. A global variable is accessible wherever its declaration is visible and has static storage duration.

```cpp
int x = 10;             // Mutable global variable
const int PASS_MARK = 50; // Global constant
```

`x` can change; `PASS_MARK` cannot be reassigned.

## 4. When are global variables useful?

**My question:** Other than avoiding parameters, what are they used for?

- Shared constants and configuration, such as `PASS_MARK`.
- Shared program state, such as a simple game's score.
- State that must persist across function calls, such as counters.
- Hardware configuration shared by Arduino's `setup()` and `loop()`.

Global variables are not the only way to achieve these things. Local static variables, references and objects are alternatives.

## 5. Is using global variables a good habit?

**My question:** Should I use globals when I get tired of passing parameters?

**Explanation:** No. Prefer explicit data flow. Mutable globals can create hidden dependencies, making functions harder to reuse, test and debug.

Avoid:

```cpp
int length, width, area;
void calculateArea() {
    area = length * width;
}
```

Prefer:

```cpp
int calculateArea(int length, int width) {
    return length * width;
}
```

Rules of thumb:

- Use local variables by default.
- Use shared global constants when appropriate.
- Use parameters and return values to communicate between functions.
- Use references when a function intentionally modifies an existing variable.
- Consider grouping related parameters into a `struct` if there are too many.
- Use mutable globals only when there is a deliberate reason for shared state.

## 6. What is a static local variable?

**My understanding:** Static only declares it once; it doesn't redeclare it every time.

**More precisely:** A static local variable is initialized once, retains its value between function calls and remains accessible only within its scope.

```cpp
void counter() {
    int x = 0;
    cout << ++x << endl;
}
```

Calling it three times prints `1, 1, 1`.

```cpp
void counter() {
    static int x = 0;
    cout << ++x << endl;
}
```

Calling it three times prints `1, 2, 3`.

| Property | Ordinary local | Static local | Global |
|---|---|---|---|
| Scope | Local block | Local block | Namespace/global scope |
| Retains value between calls | No | Yes | Yes |
| Storage duration | Automatic | Static | Static |

Static does not mean constant. A static local variable can change unless it is also `const`.

## 7. What other variable keywords exist?

| Keyword | Meaning | Example |
|---|---|---|
| `static` | For local variables, preserves storage across calls | `static int x = 0;` |
| `const` | Prevents modification through that variable | `const int x = 10;` |
| `constexpr` | Requires constant-expression initialization for a variable | `constexpr int x = 10;` |
| `auto` | Deduces the type | `auto x = 10;` |
| `extern` | Can declare a variable defined elsewhere | `extern int x;` |
| `thread_local` | Separate instance for each thread | `thread_local int x = 0;` |
| `volatile` | Special rules for observable accesses; not thread synchronization | `volatile int x;` |
| `mutable` | Allows a class member to change even in a const object | `mutable int x;` |

These keywords serve different purposes and are not all storage-duration specifiers. C++ has four storage durations: automatic, static, dynamic and thread.

## 8. How can I change a global variable?

Assume `int x = 10;` is declared globally. Each example below is independent.

```cpp
// Direct assignment in main or another function
x = 20;
```

```cpp
// Pass by reference
void change(int &n) {
    n = 40;
}
// Call: change(x);
```

```cpp
// Return a value and assign it in the caller
int change(int n) {
    return n * 2;
}
// Call: x = change(x);
```

```cpp
// Pass a pointer
void change(int *n) {
    *n = 50;
}
// Call: change(&x);
```

Prefer explicit assignment of return values or references when practical, rather than hidden modifications to global state.

## 9. What is variable shadowing?

**My understanding:** It depends on which block the variable belongs to.

**Explanation:** An inner declaration with the same name hides an outer declaration. C++ searches enclosing lexical scopes from the closest scope outward. Shadowing does not overwrite the outer variable.

```cpp
int x = 10;

int main() {
    int x = 20;
    {
        int x = 30;
        cout << x << endl; // 30
    }
    cout << x << endl;     // 20
    cout << ::x << endl;   // 10
}
```

`::x` explicitly refers to `x` in the global namespace. Function parameters can also shadow global variables. Avoid unnecessary shadowing when it makes code confusing.

## 10. Does shadowing happen in Python?

Yes. Functions have local scopes in both languages.

```python
x = 10

def example():
    x = 20
    print(x)

example() # 20
print(x)  # 10
```

However, Python's ordinary `if`, `for` and `while` statements do not introduce new variable scopes.

```python
x = 10
if True:
    x = 20
print(x) # 20
```

```cpp
int x = 10;
if (true) {
    int x = 20;
}
cout << x; // 10
```

Python uses LEGB name lookup: Local, Enclosing, Global, Built-in.

To reassign a module-level variable from inside a Python function, use `global x`. C++ does not require a `global` keyword.

Avoid shadowing Python built-ins such as `sum`, `list`, `str` and `max`.

## Final mental model

- Scope: Where can I access a name?
- Lifetime: How long does the object exist?
- Mutability: Can its value change?
- Shadowing: Which declaration does a name refer to?
- Parameters: What does a function receive?
- Return values: What does a function send back?

Keep scope as narrow as practical and make data flow explicit.
