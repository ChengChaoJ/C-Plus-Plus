#ifndef LINKED_LIST_HPP
#define LINKED_LIST_HPP

#include <iostream>

struct Node {
    int val;
    Node* next;
    Node(int v): val(v), next(nullptr) {}
};

class LinkedList {
public:
    LinkedList();
    ~LinkedList();
    void push_front(int v);
    void push_back(int v);
    bool pop_front();
    bool empty() const;
    void print() const;
private:
    Node* head;
    Node* tail;
};

#endif // LINKED_LIST_HPP