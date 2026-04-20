#include "wrapper.h"

int main() {
    /*LogSystem::getInstance("../../logs/log3_a.log").setPriority(LogSystem::LogLevel::LVL_DEBUG);
    Wrapper_a aa("hhhello");
}*/
    LogSystem::getInstance("../../logs/log3_b.log").setPriority(LogSystem::LogLevel::LVL_DEBUG);
    Wrapper_b bb("hello");
}// оно не развивается одновременно, надо раскоммитить
