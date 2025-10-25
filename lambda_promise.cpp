// When do we need std::promise?

// std::async works when the thread itself returns the value.
// But sometimes:
// The worker thread completes later
// The value is produced asynchronously
// You want manual control of when to signal completion
// You want to be able to set values / errors explicitly

// That is where std::promise fits.
// std::promise produces a value
// std::future consumes that value

#include<iostream>
#include<thread>
#include<future>

int main() {
    std::promise<int> prom;
    std::future<int> fut = prom.get_future(); // consumer side

    std::thread t([&prom]() {
        prom.set_value(42);
    });

    std::cout << "Result: " << fut.get() << std::endl;

    t.join();
    return 0;
}