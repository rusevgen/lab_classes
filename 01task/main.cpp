#include "logger.h"
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    auto& log = LogSystem::getInstance("../../logs/task_01.log");
    log.setPriority(LogSystem::LVL_DEBUG);
    log.write("Здравствуйте, Мистер Старк. Меня зовут Джарвис. Я - ваш голосовой помощник", LogSystem::LVL_INFO);
    log.write("Отладка", LogSystem::LVL_DEBUG);
    log.write("Желтая карточка", LogSystem::LVL_WARN);
    log.setPriority(LogSystem::LVL_ERROR);
    log.write("Фатальная ошибка", LogSystem::LVL_ERROR);
}