#ifndef CHECK_FUNCTIONS_H
#define CHECK_FUNCTIONS_H

#include <iostream>
#include <limits>
#include <string>

// Функция валидации ввода целых положительных чисел (для N и K)
inline int getValidatedInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value > 0) {
            // Очищаем остатки строки (например, нажат Enter)
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Error: Invalid input. Please enter a positive integer.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

#endif
