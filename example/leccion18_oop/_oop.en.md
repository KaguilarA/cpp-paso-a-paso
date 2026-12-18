# 18. OOP, contracts, and composition

[Español](_oop.md) · [English](_oop.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

Encapsulation, interfaces, polymorphism, and composition; replace a collaborator in a test.

- The service borrows its notifier: the notifier must outlive the service.

## Step by step

1. Read the [source file](_oop.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 18
```

The service holds a notifier rather than inheriting it: composition. Its contract lets implementations change without changing the consumer. Not every transformation needs a class; functions and simple data may suffice. Inheritance expresses a substitution relationship rather than arbitrary code sharing.

The borrowed notifier must outlive TaskService. A virtual destructor permits destruction through a base. This design needs no multiple inheritance.

## Commented code

```cpp
#include <iostream>
#include <string>
#include <cassert>
struct Notifier {
    virtual std::string send(const std::string& message) const = 0;
    virtual ~Notifier() = default;
};
struct ConsoleNotifier : Notifier { std::string send(const std::string& message) const override { return "Notice: " + message; } };
struct FakeNotifier : Notifier { std::string send(const std::string& message) const override { return "fake:" + message; } };
class Task {
    bool completed_ = false;
public:
    void complete() { completed_ = true; }
    bool completed() const { return completed_; }
};
// The service borrows its notifier: the notifier must outlive the service.
class TaskService {
    const Notifier& notifier_;
public:
    explicit TaskService(const Notifier& notifier) : notifier_(notifier) {}
    std::string complete(Task& task) const { task.complete(); return notifier_.send("C++"); }
};
int main() {
    ConsoleNotifier notifier; TaskService service(notifier); Task task;
    std::cout << service.complete(task) << '\n'; assert(task.completed());
    FakeNotifier fake; TaskService test_service(fake);
    assert(test_service.complete(task) == "fake:C++");
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
