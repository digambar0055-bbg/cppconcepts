// What is std::packaged_task?

// Think of it like a "callable packaged with a future".
// You wrap a lambda (or any function) into packaged_task
// When the task runs (even in another thread)
// You get the result via future
// This is exactly how thread pools work internally in C++.

#include<iostream>
#include<thread>
#include<future>

int main() {
    std::packaged_task<int()> task([]() {
        std::this_thread::sleep_for(std::chrono::seconds(1));
        return 2024;
    });

    auto fut = task.get_future();

    std::thread worker(std::move(task));
    std::cout << "Final result: " << fut.get() << std::endl;
    worker.join();
    return 0;
}