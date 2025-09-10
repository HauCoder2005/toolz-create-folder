#include "../include/menu.h"
#include "../include/env.h"
#include "../include/folder.h"
#include <iostream>

int main() {
    std::string home = getHomePath();
    if (home.empty()) {
        std::cerr << "Khong tim thay duong dan cua User" << std::endl;
        return 1;
    }

    int choice = showMenu();
    std::string basePath;
    if (choice == 1) basePath = home + "/Documents";
    else if (choice == 2) basePath = home + "/Downloads";
    else if (choice == 3) basePath = home + "/Desktop";
    else {
        std::cout << "Lua chon khong hop le!" << std::endl;
        return 1;
    }

    std::string folderName;
    char again = 'y';

    do {
        std::cout << "Nhap ten folder can tao: ";
        std::cin >> folderName;

        bool success = createFolder(basePath, folderName);

        std::cout << "Ban co muon tao them folder nua khong? (y/n): ";
        std::cin >> again;

    } while (again == 'y' || again == 'Y');

    std::cout << "Cam on ban, hen gap lai lan sau!\n";
    return 0;
}
