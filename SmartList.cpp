#include "SmartList.h"

#include <iostream>

ListNode::ListNode(const Microchip& chip)
    : data(chip), next(nullptr), prev() {}

SmartList::SmartList() : head(nullptr), tail(nullptr) {}

SmartList::~SmartList() {
    std::cout << "[SmartList] Деструктор списку. Вузли будуть "
                 "звільнені автоматично завдяки shared_ptr/weak_ptr.\n";
}

bool SmartList::isEmpty() const {
    return !head;
}

void SmartList::pushBack(const Microchip& chip) {
    auto newNode = std::make_shared<ListNode>(chip);

    if (isEmpty()) {
        head = tail = newNode;
    } else {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
}

void SmartList::printForward() const {
    if (isEmpty()) {
        std::cout << "Список порожній.\n";
        return;
    }

    std::cout << "Список (head -> tail):\n";
    std::shared_ptr<ListNode> current = head;
    while (current) {
        current->data.print();
        std::cout << '\n';
        current = current->next;
    }
}

void SmartList::printBackward() const {
    if (isEmpty()) {
        std::cout << "Список порожній.\n";
        return;
    }

    std::cout << "Список (tail -> head):\n";
    std::shared_ptr<ListNode> current = tail;
    while (current) {
        current->data.print();
        std::cout << '\n';
        current = current->prev.lock();
    }
}
