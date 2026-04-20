#include "tracked_string.h"
#include <iostream>

int main() {
    auto& logger = LogSystem::getInstance("../../logs/task_05.log");
    StringTracker a("hello");
    StringTracker b("world");
    StringTracker c = a;
    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";
    std::cout << "a == b: " << (a == b) << "\n";
    std::cout << "a != b: " << (a != b) << "\n";
    std::cout << "a < b: " << (a < b) << "\n";
    StringTracker d = a + b;
    std::cout << "a + b = " << d << "\n";
}