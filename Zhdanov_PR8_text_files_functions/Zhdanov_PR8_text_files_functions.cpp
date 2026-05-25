#include <iostream>
#include <map>
#include <string>
#include <limits>
#include <clocale>
#include "../functions_problem2.h/functions_problem2.h.cpp"

void menuProblem1() {
    std::cout << "\n[Executing Part 1 Tasks...]\n";
}

void menuProblem2() {
    std::cout << "\n[Executing Part 2.1: Text Files]\n";
    solveTextFileProblem();
}

int main() {
    // Настройка локали для корректного отображения в консоли VS
    std::setlocale(LC_ALL, "Russian");

    // Карта меню: Ключ - номер задачи, Значение - указатель на функцию
    std::map<int, void(*)()> mainMenu;

    // Регистрация функций в мапе
    mainMenu[1] = menuProblem1;
    mainMenu[2] = menuProblem2;

    int choice = 0;
    while (true) {
        std::cout << "\n====== MAIN MENU ======\n";
        std::cout << "1. Run Part 1\n";
        std::cout << "2. Run Part 2.1 (Text Files)\n";
        std::cout << "3. Exit\n";
        std::cout << "=======================\n";
        std::cout << "Enter task number: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 3) {
            std::cout << "Exiting program. Goodbye!\n";
            break;
        }

        // Поиск и вызов функции из map
        auto it = mainMenu.find(choice);
        if (it != mainMenu.end()) {
            it->second(); // Вызов функции по указателю
        }
        else {
            std::cout << "Task not found. Please try again.\n";
        }
    }

    return 0;
}
