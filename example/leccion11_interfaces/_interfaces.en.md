# 11. Abstract classes

[Español](_interfaces.md) · [English](_interfaces.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

virtual, override, and virtual destructors.

- A virtual destructor permits destruction of derived objects through the base.

## Step by step

1. Read the [source file](_interfaces.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 11
```

## Commented code

```cpp
#include <iostream>
#include <string>
struct Summary {
    virtual std::string summary() const = 0;
    // A virtual destructor permits destruction of derived objects through the base.
    virtual ~Summary() = default;
};
struct Lesson : Summary { std::string summary() const override { return "Lesson: Interfaces"; } };
int main() { Lesson lesson; const Summary& item = lesson; std::cout << item.summary() << '\n'; }
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
