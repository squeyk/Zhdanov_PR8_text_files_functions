#ifndef FUNCTIONS_PROBLEM2_H
#define FUNCTIONS_PROBLEM2_H

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "../check_functions.h/check_functions.h.cpp"

// Функция для генерации исходного файла (минимум 30 строк/чисел)
inline void generateInputFile(const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile) {
        std::cerr << "Error creating input file.\n";
        return;
    }
    // Генерируем 35 вещественных чисел
    for (int i = 1; i <= 35; ++i) {
        outFile << i * 1.15 << "\n";
    }
    outFile.close();
}

inline void solveTextFileProblem() {
    std::string inputName = "Surname_input_file.txt"; // Замените Surname на свою фамилию
    std::string outputName = "Surname_output_file.txt";

    // Автоматическая генерация тестового файла
    generateInputFile(inputName);

    // 1. Чтение и вывод исходного файла
    std::ifstream inFile(inputName);
    if (!inFile) {
        std::cerr << "Error opening input file: " << inputName << "\n";
        return;
    }

    std::vector<double> numbers;
    double num;
    std::cout << "\n=== Source File Content ===\n";
    while (inFile >> num) {
        numbers.push_back(num);
        std::cout << num << " ";
    }
    std::cout << "\n===========================\n";
    inFile.close();

    if (numbers.empty()) {
        std::cout << "File is empty.\n";
        return;
    }

    // 2. Ввод параметров N и K с валидацией
    std::cout << "\nTotal numbers loaded: " << numbers.size() << "\n";
    int n = getValidatedInt("Enter starting position N (1-based index): ");
    int k = getValidatedInt("Enter amount of numbers to delete K: ");

    // 3. Обработка данных (удаление K чисел начиная с N)
    std::vector<double> resultNumbers;
    int indexN = n - 1; // Перевод в 0-индексацию

    for (size_t i = 0; i < numbers.size(); ++i) {
        if (static_cast<int>(i) >= indexN && static_cast<int>(i) < indexN + k) {
            continue;
        }
        resultNumbers.push_back(numbers[i]);
    }

    // 4. Запись результата и вывод в консоль
    std::ofstream outFile(outputName);
    if (!outFile) {
        std::cerr << "Error creating output file: " << outputName << "\n";
        return;
    }

    std::cout << "\n=== Truncated File Content ===\n";
    for (double val : resultNumbers) {
        std::cout << val << " ";
        outFile << val << "\n";
    }
    std::cout << "\n==============================\n";

    outFile.close();
    std::cout << "\nResults successfully saved to " << outputName << "\n";
}

#endif
