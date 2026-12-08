#include "utils.h"
#include <cstdlib>
#include <thread>
#include <chrono>

void utils::clear_screen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void utils::sleep_ms(int ms) {

    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}

