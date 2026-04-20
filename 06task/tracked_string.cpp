#include "tracked_string.h"
#include <fstream>
#include <utility>

int StringTracker::totalCreated = 0;

StringTracker::StringTracker() : id(++totalCreated) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[дефолтный] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const std::string& s) : id(++totalCreated), content(s) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[строка] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const char* s) : id(++totalCreated), content(s) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[char*] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const StringTracker& x) : id(++totalCreated), content(x.content) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[копирование] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(StringTracker&& hh) : id(++totalCreated), content(std::move(hh.content)) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[перемещение] id = " << id << ", this = " << this << ", from id = " << hh.id << "\n";
}

StringTracker& StringTracker::operator=(const StringTracker& other) {
    content = other.content;
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator=] id = " << id << " from id = " << other.id << "\n";
    return *this;
}

std::ostream& operator<<(std::ostream& out, const StringTracker& s) {
    out << s.content;
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator<<] id = " << s.id << "\n";
    return out;
}

bool operator==(const StringTracker& a, const StringTracker& b) {
    bool result = a.content == b.content;
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator==] id1 = " << a.id << " id2 = " << b.id << " result = " << result << "\n";
    return result;
}

bool operator!=(const StringTracker& a, const StringTracker& b) {
    bool result = a.content != b.content;
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator!=] id1 = " << a.id << " id2 = " << b.id << " result = " << result << "\n";
    return result;
}

bool operator<(const StringTracker& a, const StringTracker& b) {
    bool result = a.content < b.content;
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator<] id1 = " << a.id << " id2 = " << b.id << " result = " << result << "\n";
    return result;
}

StringTracker operator+(const StringTracker& a, const StringTracker& b) {
    std::ofstream file("../../logs/task_06.log", std::ios::app);
    file << "[operator+] id1 = " << a.id << " id2 = " << b.id << "\n";
    return StringTracker(a.content + b.content);
}