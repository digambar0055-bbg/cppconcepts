// Lambdas are commonly used to inline a thread function without separately defining a function.

#include<iostream>
#include<thread>

int main() {
    std::thread t([]() {
      std::cout << "Hello from thread!!" << std::endl;  
    } );

    t.join(); // Wait for thread to finish
    return 0;
}