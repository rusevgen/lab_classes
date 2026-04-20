#include "tracked_string.h"
#include <fstream>

int StringTracker::totalCreated = 0;

StringTracker::StringTracker() : id(++totalCreated) {
    std::ofstream file("../../logs/task_04.log", std::ios::app);
    file << "[дефолтный] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const std::string& s) : id(++totalCreated), content(s) {
    std::ofstream file("../../logs/task_04.log", std::ios::app);
    file << "[строка] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const char* s) : id(++totalCreated), content(s) {
    std::ofstream file("../../logs/task_04.log", std::ios::app);
    file << "[char*] id = " << id << ", this = " << this << "\n";
}

StringTracker::StringTracker(const StringTracker& x) : id(++totalCreated), content(x.content) {
    std::ofstream file("../../logs/task_04.log", std::ios::app);
    file << "[копирование] id = " << id << ", this = " << this << "\n";
}