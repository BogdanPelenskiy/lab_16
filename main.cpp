#include <iostream>

#include "UniqueSharedDemo.h"
#include "ChildRelations.h"
#include "SmartList.h"
#include "InputUtils.h"
#include "Microchip.h"

void printMenu() {
    std::cout << "\n===== ЛАБОРАТОРНА РОБОТА №16: РОЗУМНІ ВКАЗІВНИКИ =====\n";
    std::cout << "1. Демонстрація std::unique_ptr\n";
    std::cout << "2. Демонстрація std::shared_ptr\n";
    std::cout << "3. Демонстрація std::weak_ptr та уникнення циклічних посилань\n";
    std::cout << "4. Двозв’язний список мікросхем на shared_ptr/weak_ptr\n";
    std::cout << "0. Вихід\n";
}

Microchip createMicrochipFromInput() {
    std::string name = inputNonEmptyString("Введіть назву / маркування мікросхеми: ");
    int pins = inputPositiveInt("Введіть кількість виводів: ", 1000);
    double voltage = inputPositiveDouble("Введіть напругу живлення (В): ", 1000.0);

    return Microchip(name, pins, voltage);
}

void runSmartListDemo() {
    std::cout << "\n=== DEMO: двозв’язний список на std::shared_ptr / std::weak_ptr ===\n";

    SmartList list;

    int count = inputIntInRange("Скільки мікросхем додати до списку? ", 1, 10);

    for (int i = 0; i < count; ++i) {
        std::cout << "\n--- Мікросхема #" << (i + 1) << " ---\n";
        Microchip chip = createMicrochipFromInput();
        list.pushBack(chip);
    }

    std::cout << "\n";
    list.printForward();
    std::cout << "\n";
    list.printBackward();
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    while (true) {
        printMenu();
        int choice = inputIntInRange("Ваш вибір: ", 0, 4);

        switch (choice) {
            case 0:
                std::cout << "Завершення роботи програми.\n";
                return 0;

            case 1:
                runUniquePtrDemo();
                break;

            case 2:
                runSharedPtrDemo();
                break;

            case 3:
                runWeakPtrDemo();
                break;

            case 4:
                runSmartListDemo();
                break;

            default:
                // сюди не потрапимо завдяки inputIntInRange
                break;
        }
    }
}
