#ifndef CHILD_RELATIONS_H
#define CHILD_RELATIONS_H

#include <memory>
#include <string>

class ChildB; // попереднє оголошення

class ChildA {
public:
    std::string name;
    std::shared_ptr<ChildB> friendB;

    ChildA(const std::string& name);
    ~ChildA();
};

class ChildB {
public:
    std::string name;
    std::weak_ptr<ChildA> friendA; // ВАЖЛИВО: weak_ptr, щоб не було циклу

    ChildB(const std::string& name);
    ~ChildB();
};

void runWeakPtrDemo();

#endif // CHILD_RELATIONS_H
