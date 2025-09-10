#include "../include/folder.h"
#include <filesystem>
#include <iostream>

namespace  fs = std::filesystem;

bool createFolder(const std::string& basePath, const std::string& folderName) {
    try {
        fs::path newFolder = fs::path(basePath) / folderName;
        if (fs::create_directory(newFolder)) {
            std::cout << "Thu muc da tao: " << newFolder << std::endl;
            return true;
        } else {
            std::cout << "Thu muc da ton tai duong dan nay: " << newFolder << std::endl;
            return false;
        }
    } catch (std::exception& e) {
        std::cerr << "Loi: " << e.what() << std::endl;
        return false;
    }
}
