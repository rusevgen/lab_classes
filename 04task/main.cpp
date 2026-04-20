#include "tracked_string.h"

int main() {
    auto& logger = LogSystem::getInstance("../../logs/task_04.log");
    logger.setPriority(LogSystem::LogLevel::LVL_DEBUG);
    StringTracker x;
    StringTracker y("test");
    return 0;
}