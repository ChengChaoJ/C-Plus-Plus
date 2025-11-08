#include"linked_list.h"
void list::erase(int old_elem) 
{
    if(isEmpty())
    {
        cout<<"List is Empty!";
        return;

    }
    node* temp=head;
    node* prev=nullptr;
    while(temp!=nullptr&&temp->getValue()!=old_elem)
    {
        prev=temp;
        temp=temp->next;

    }
    if(temp==nullptr)
    {
        cout<<"not foud!"<<endl;
        return;
    }
    if(prev=nullptr)
    {
        head=head->next;
        delete temp;
        if(head==nullptr)
        {tail=nullptr}

    }
    else
    {
        prev->next=temp->next;
        if(temp==tail)
        {
            tail=prev;
        }
        delete temp;

    }
}
void list::push_back(int new_elem)
    {
        node* newNode = new node(new_elem);
        if (isEmpty()) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
void list::push_front(int new_elem);
    {
        node * newNode=new node (new_elem);
        if (isEmpty()) {
            head=newNode;
            tail=newNode;
        } else {
            newNode ->next=head;
            head=newNode;
    }
    void erase(int old_elem)
    {
        if (isEmpty()) {
            std::cout << "List is Empty!";
            return;
        }
        node* t = head;
        node* prev = nullptr;
        while (t != nullptr && t->getValue() != old_elem) {
            prev = t;                                                                       
            t = t->next;
        }
        if (t == nullptr) {
            std::cout << "Element not found\n";
            return;
        }
        if (prev == nullptr) {
            head = head->next;
            delete t;
            if (head == nullptr) {
                tail = nullptr;
            }
        } else {
            prev->next = t->next;
            if (t == tail) {
                tail = prev;
            }
            delete t;
        }
    }
    void list::display()
    {
        if (isEmpty()) {
            std::cout << "List is Empty!";
            return;
        }
        node* t = head;
        while (t != nullptr) {
            std::cout << t->getValue() << "\t";
            t = t->next;
        }
    }
    node* list::search(int find_elem)
    {
        if (isEmpty()) {
            std::cout << "List is Empty!";
            return nullptr;
        }
        node* t = head;
        while (t != nullptr && t->getValue() != find_elem) {
            t = t->next;
        }
        if (t == nullptr) {
            std::cout << "Element not found\n";
            return nullptr;
        }
        std::cout << "Element was found\n";
        return t;
    }
    void reverse()
    {
        if (isEmpty()) {
            std::cout << "List is Empty!";
            return;
        }
        node* prev = nullptr;
        node* current = head;
        node* next = nullptr;
        tail = head; 
        while (current != nullptr) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
}