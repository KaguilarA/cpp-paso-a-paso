// ES: OOP, contratos y composición — _oop.md
// EN: OOP, contracts, and composition — _oop.en.md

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
// ES: El servicio presta el notifier: este debe vivir más que el servicio.
// EN: The service borrows its notifier: the notifier must outlive the service.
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
