# 08. Structs and methods

[Español](_data_models.md) · [English](_data_models.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

State, members, and instance functions.

- The method changes this instance’s state.

## Step by step

1. Read the [source file](_data_models.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 8
```

## Commented code

```cpp
#include <iostream>
#include <string>
struct Task {
    std::string title;
    bool completed = false;
    // The method changes this instance’s state.
    void complete() { completed = true; }
};
int main() { Task task{"Learn C++"}; task.complete(); std::cout << task.title << " " << task.completed << '\n'; }
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
