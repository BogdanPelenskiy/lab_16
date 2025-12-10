#ifndef SMART_LIST_H
#define SMART_LIST_H

#include <memory>
#include "Microchip.h"

class ListNode {
public:
    Microchip data;
    std::shared_ptr<ListNode> next;
    std::weak_ptr<ListNode>   prev;

    explicit ListNode(const Microchip& chip);
};

class SmartList {
private:
    std::shared_ptr<ListNode> head;
    std::shared_ptr<ListNode> tail;

public:
    SmartList();
    ~SmartList();

    bool isEmpty() const;
    void pushBack(const Microchip& chip);

    void printForward() const;
    void printBackward() const;
};

#endif // SMART_LIST_H
