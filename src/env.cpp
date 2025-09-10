#include "../include/env.h"
#include <cstdlib>

std::string getHomePath() {
    const char* home = std::getenv("USERPROFILE"); // dành cho môi trường window
    if (!home) home = std::getenv("HOME"); // dành cho linux macos
    return home ? std::string(home) : ""; // đúng trả về home sai trả về rỗng
}
