#pragma once
#pragma once
#include <fstream>
#include <string>
#include <chrono>

class LogSystem {
public:
    enum LogLevel {
        LVL_DEBUG = 0,
        LVL_INFO = 1,
        LVL_WARN = 2,
        LVL_ERROR = 3
    };

    static LogSystem& getInstance(const std::string& path);
    void write(const std::string& msg, int priority);
    void setPriority(int priority);

    LogSystem(const LogSystem&) = delete;
    LogSystem& operator=(const LogSystem&) = delete;

private:
    LogSystem(const std::string& path);
    ~LogSystem();
    std::ofstream output;
    int minPriority;

    static std::string levelToString(int lvl);
};