#include "InputUtils.h"

#include <iostream>
#include <stdexcept>

std::string inputNonEmptyString(const std::string& prompt) {
    std::string value;
    while (true) {
        std::cout << prompt;
        std::getline(std::cin, value);

        if (!std::cin) {
            std::cin.clear();
            std::cout << "Помилка вводу. Спробуйте ще раз.\n";
            continue;
        }

        size_t start = value.find_first_not_of(" \t\r\n");
        size_t end   = value.find_last_not_of(" \t\r\n");

        if (start == std::string::npos) {
            std::cout << "Рядок не може бути порожнім. Спробуйте ще раз.\n";
            continue;
        }

        value = value.substr(start, end - start + 1);

        if (value.empty()) {
            std::cout << "Рядок не може бути порожнім. Спробуйте ще раз.\n";
            continue;
        }

        return value;
    }
}

int inputIntInRange(const std::string& prompt, int minValue, int maxValue) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);

        if (!std::cin) {
            std::cin.clear();
            std::cout << "Помилка вводу. Спробуйте ще раз.\n";
            continue;
        }

        try {
            size_t pos = 0;
            long value = std::stol(line, &pos);
            if (pos != line.length()) {
                throw std::invalid_argument("Зайві символи");
            }
            if (value < minValue || value > maxValue) {
                std::cout << "Значення має бути від "
                          << minValue << " до " << maxValue << ". Спробуйте ще раз.\n";
                continue;
            }
            return static_cast<int>(value);
        } catch (const std::exception&) {
            std::cout << "Некоректне ціле число. Спробуйте ще раз.\n";
        }
    }
}

int inputPositiveInt(const std::string& prompt, int maxValue) {
    return inputIntInRange(prompt, 1, maxValue);
}

double inputPositiveDouble(const std::string& prompt, double maxValue) {
    while (true) {
        std::cout << prompt;
        std::string line;
        std::getline(std::cin, line);

        if (!std::cin) {
            std::cin.clear();
            std::cout << "Помилка вводу. Спробуйте ще раз.\n";
            continue;
        }

        try {
            size_t pos = 0;
            double value = std::stod(line, &pos);
            if (pos != line.length()) {
                throw std::invalid_argument("Зайві символи");
            }
            if (value <= 0.0 || value > maxValue) {
                std::cout << "Значення має бути > 0 і <= "
                          << maxValue << ". Спробуйте ще раз.\n";
                continue;
            }
            return value;
        } catch (const std::exception&) {
            std::cout << "Некоректне число. Спробуйте ще раз.\n";
        }
    }
}
