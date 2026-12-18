# 15. Concurrency and future

[Español](_concurrency.md) · [English](_concurrency.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

std::async, future, and synchronization without sleeps.

- launch::async requests async execution; get waits and propagates worker exceptions.

## Step by step

1. Read the [source file](_concurrency.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 15
```

## Commented code

```cpp
#include <iostream>
#include <future>
#include <cassert>
int main() {
    // launch::async requests async execution; get waits and propagates worker exceptions.
    auto work = std::async(std::launch::async, [] { return 6 * 7; });
    int result = work.get();
    std::cout << result << '\n';
    assert(result == 42);
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
