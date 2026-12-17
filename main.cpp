#include <iostream>
#include "stack.hpp"

void testStack(){
    Stack a = Stack<char>();
    a.push('h');
    a.push('e');
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
    a.push('o');
    std::cout << a.pop() << '\n';
    a.push('l');
    std::cout << "Size " << a.size() << '\n';
    a.push('o');
    a.add(2, 'l');
    a.print();
    a.set(3, 'x');
    a.print();
    a.remove(3);
    a.print();
    a.push('o');
    a.print();
    a.set(3, 'l');
    a.print();
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
    a.pop();
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
    a.pop();
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
    a.pop();
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
    a.pop();
    std::cout << "Capacity: " << a.capacity() << "Size " << a.size() << '\n';
}

int main(int, char**){
    testStack();
    return 0;
}
