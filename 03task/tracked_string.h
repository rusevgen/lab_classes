#pragma once
#include <string>
#include <logger.h>

class StringTracker {
    std::string content;
    static int totalCreated;
    int id;
public:
    StringTracker();
    StringTracker(const std::string& txt);
    StringTracker(const char* cstr);
    StringTracker(const StringTracker& src);
};