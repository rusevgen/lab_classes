#include "tracked_string.h"
#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    StringTracker a;
    StringTracker b("Hello");
    std::string s = "World";
    StringTracker c(s);
    StringTracker d = c;
}