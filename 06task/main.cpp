#include "tracked_string.h"
#include <vector>

int main() {
    std::vector<StringTracker> vec;
    vec.reserve(4);

    vec.push_back(StringTracker("temp"));
    StringTracker ts("str");
    vec.push_back(ts);
    vec.emplace_back("temp");
    vec.emplace_back(StringTracker("temp"));
}