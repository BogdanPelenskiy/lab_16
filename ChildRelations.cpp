#include "ChildRelations.h"

#include <iostream>

ChildA::ChildA(const std::string& name) : name(name) {
    std::cout << "[CTOR] ChildA: " << this->name << std::endl;
}

ChildA::~ChildA() {
    std::cout << "[DTOR] ChildA: " << name << std::endl;
}

ChildB::ChildB(const std::string& name) : name(name) {
    std::cout << "[CTOR] ChildB: " << this->name << std::endl;
}

ChildB::~ChildB() {
    std::cout << "[DTOR] ChildB: " << name << std::endl;
}

void runWeakPtrDemo() {
    std::cout << "\n=== DEMO: std::weak_ptr (циклічні посилання) ===\n";

    std::shared_ptr<ChildA> a = std::make_shared<ChildA>("A");
    std::shared_ptr<ChildB> b = std::make_shared<ChildB>("B");

    a->friendB = b;
    b->friendA = a; // weak_ptr не збільшує лічильник посилань

    std::cout << "use_count для A: " << a.use_count() << std::endl;
    std::cout << "use_count для B: " << b.use_count() << std::endl;

    std::cout << "Після виходу з цієї функції обидва об'єкти повинні бути знищені (деструктори викликаються).\n";

    std::cout << "\nЯкщо б у ChildB використовувався std::shared_ptr<ChildA>,\n"
                 "то A володів би B, а B володів би A, лічильники посилань ніколи\n"
                 "не стали б 0, і виник би витік пам'яті (циклічна залежність).\n";
}
