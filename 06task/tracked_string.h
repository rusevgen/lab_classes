#pragma once
#include <string>
#include <ostream>

class StringTracker {
    std::string content;
    static int totalCreated;
    int id;

public:
    StringTracker();
    StringTracker(const std::string& s);
    StringTracker(const char* s);
    StringTracker(const StringTracker& x);
    StringTracker(StringTracker&& hh);

    StringTracker& operator=(const StringTracker& other);

    int getId() const { return id; }
    const std::string& getContent() const { return content; }
    static int getTotalCreated() { return totalCreated; }
    friend std::ostream& operator<<(std::ostream& out, const StringTracker& s);
    friend bool operator==(const StringTracker& a, const StringTracker& b);
    friend bool operator!=(const StringTracker& a, const StringTracker& b);
    friend bool operator<(const StringTracker& a, const StringTracker& b);
    friend StringTracker operator+(const StringTracker& a, const StringTracker& b);
};