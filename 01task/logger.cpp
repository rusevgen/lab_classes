#include "logger.h"
#include <fstream>
#include <ctime>

LogSystem::LogSystem(const std::string& path) : minPriority(LVL_DEBUG) {
    output.open(path, std::ios::app);
}
LogSystem::~LogSystem() {
    if (output.is_open()) {
        output.close();
    }
}
LogSystem& LogSystem::getInstance(const std::string& filename) {
    static LogSystem instance(filename);
    return instance;
}

void LogSystem::write(const std::string& msg, int priority) {
    if (priority >= minPriority && output.is_open()) {
        auto now = std::chrono::system_clock::now();
        auto t = std::chrono::system_clock::to_time_t(now);

        output << std::put_time(std::localtime(&t), "[%Y-%m-%d %H:%M:%S]");
        output << " [" << levelToString(priority) << "] " << msg << '\n';
        output.flush();
    }
}

void LogSystem::setPriority(int priority) {
    minPriority = priority;
}

std::string LogSystem::levelToString(int lvl) {
    switch (lvl) {
        case LVL_DEBUG: return "DEBUG";
        case LVL_INFO:  return "INFO";
        case LVL_WARN:  return "WARN";
        case LVL_ERROR: return "ERROR";
    }
}