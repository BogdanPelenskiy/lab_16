#include "UniqueSharedDemo.h"

#include <iostream>
#include <memory>
#include "Microchip.h"

void runUniquePtrDemo() {
    std::cout << "\n=== DEMO: std::unique_ptr ===\n";

    std::unique_ptr<Microchip> chip1 =
        std::make_unique<Microchip>("555ТМ2", 16, 5.0);

    std::cout << "chip1.get() = " << chip1.get() << std::endl;

    std::cout << "Спроба копіювання std::unique_ptr заборонена, "
                 "бо він має унікальне володіння ресурсом.\n";

    std::unique_ptr<Microchip> chip2 = std::move(chip1);

    std::cout << "Після std::move:\n";
    std::cout << "chip1.get() = " << chip1.get() << " (очікується nullptr)\n";
    std::cout << "chip2.get() = " << chip2.get() << " (адреса об'єкта)\n";

    std::cout << "Наприкінці функції chip2 виходить з області видимості,\n"
                 "і деструктор Microchip викликається автоматично.\n";
}

void runSharedPtrDemo() {
    std::cout << "\n=== DEMO: std::shared_ptr ===\n";

    auto sp1 = std::make_shared<Microchip>("КР580ВМ80А", 40, 5.0);

    std::shared_ptr<Microchip> sp2 = sp1;
    std::shared_ptr<Microchip> sp3 = sp1;

    std::cout << "Кількість посилань (sp1.use_count()) = "
              << sp1.use_count() << std::endl;

    {
        std::cout << "Входимо у додатковий блок.\n";
        std::shared_ptr<Microchip> sp4 = sp1;
        std::cout << "use_count всередині блоку = "
                  << sp1.use_count() << std::endl;
        std::cout << "Виходимо з блоку (sp4 буде знищено).\n";
    }

    std::cout << "use_count після виходу з блоку = "
              << sp1.use_count() << std::endl;

    std::cout << "Наприкінці функції всі shared_ptr виходять з області видимості,\n"
                 "лічильник посилань стає 0 і об'єкт Microchip буде знищено.\n";
}
