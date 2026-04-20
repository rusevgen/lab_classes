#pragma once
#include <string>
#include "tracked_string.h"
class Wrapper_a {
public:
    Wrapper_a(const std::string& s);
private:
    StringTracker str;
};
class Wrapper_b {
public:
    Wrapper_b(const std::string& s);
private:
    StringTracker str;
};
