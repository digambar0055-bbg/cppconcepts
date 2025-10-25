#include<iostream>
#include<thread>

int main() {
    int counter = 0;
    std::mutex m;

    auto worker = [&] () {
        for (int i = 0; i < 1000; i++) {
            std::lock_guard<std::mutex> lock(m);
            counter++;
        }
    };

    std::thread t1(worker);
    std::thread t2(worker);

    t1.join();
    t2.join();
    std::cout << "Final counter: " << counter << std::endl;

    return 0;
}