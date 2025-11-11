#include "linked_list.hpp"

LinkedList::LinkedList(): head(nullptr), tail(nullptr) {}
LinkedList::~LinkedList() {
    while (head) {
        Node* t = head;
        head = head->next;
        delete t;
    }
}
void LinkedList::push_front(int v) {
    Node* n = new Node(v);
    if (!head) head = tail = n;
    else { n->next = head; head = n; }
}
void LinkedList::push_back(int v) {
    Node* n = new Node(v);
    if (!tail) head = tail = n;
    else { tail->next = n; tail = n; }
}
bool LinkedList::pop_front() {
    if (!head) return false;
    Node* t = head;
    head = head->next;
    if (!head) tail = nullptr;
    delete t;
    return true;
}
bool LinkedList::empty() const { return head == nullptr; }
void LinkedList::print() const {
    for (Node* p = head; p; p = p->next) std::cout << p->val << " ";
    std::cout << std::endl;
}