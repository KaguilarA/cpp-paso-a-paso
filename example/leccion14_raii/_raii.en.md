# 14. RAII and smart pointers

[Español](_raii.md) · [English](_raii.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

unique_ptr, exclusive ownership, move, and destruction.

- make_unique creates an owner; manual new/delete is unnecessary.
- At scope exit, moved destroys the integer it owns.

## Step by step

1. Read the [source file](_raii.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 14
```

## Commented code

```cpp
#include <iostream>
#include <memory>
#include <utility>
#include <cassert>
int main() {
    // make_unique creates an owner; manual new/delete is unnecessary.
    auto original = std::make_unique<int>(42);
    auto moved = std::move(original);
    assert(!original && *moved == 42);
    std::cout << *moved << '\n';
    // At scope exit, moved destroys the integer it owns.
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
