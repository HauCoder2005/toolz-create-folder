#include "../include/menu.h"

#include <iostream>

int showMenu() {
    std::cout << "==========TOOLZ CREATE FOLDER==========\n";
    std::cout << "1. Documents\n";
    std::cout << "2. Dowloads\n";
    std::cout << "3. Desktop\n";
    std::cout << "CHON MUC MUON TAO FOLDER: ";
    int choice;
    std::cin >> choice;
    return choice;
}
