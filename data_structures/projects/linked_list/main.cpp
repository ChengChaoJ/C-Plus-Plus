#include "linked_list.hpp"

int main() {
    LinkedList l;
    l.push_back(1);
    l.push_back(2);
    l.push_front(0);
    l.print(); // 0 1 2
    l.pop_front();
    l.print(); // 1 2
    // 边界测试
    LinkedList empty;
    empty.pop_front(); // 不应 crash
    empty.print(); // 输出空行
    return 0;
}