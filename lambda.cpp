// A lambda is an inline, anonymous function that you can define and 
// pass around just like a variable.

// Syntax - 
// [capture] (parameters) -> return_type {
//     // function body
// }

// Capture = what variables from outside the lambda you want to use.

// auto add = [](int a, int b) {
//     return a + b;
// };

// std::cout << add(2, 5); // 7

// No need to declare a function separately.

#include<vector>
#include<iostream>
#include<algorithm>

int main() {
    std::vector<int> data{5, 7, 1, 2, 8, 9, 3};
    std::sort(data.begin(), data.end(), [](int a, int b) { return a > b; });

    for(int x:data) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}