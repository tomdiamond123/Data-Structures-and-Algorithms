#include <iostream>
#include "test.hpp"

int main(int, char**){
    float stackTime = test::testStack();
    float fastStackTime = test::testFastStack();
    std::cout << "Stack: " << stackTime << "seconds" << '\n';
    std::cout << "Fast Stack: " << fastStackTime << "seconds" << '\n';
    return 0;
}
