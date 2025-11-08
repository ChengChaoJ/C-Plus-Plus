class node
{
    private:
    int value;
    node* next;
    public:
   explicit node(int value=0): value(value), next(nullptr) {};
    int getValue() { return value; };
    
    
};
clsss list
{
    private:
    node* head;
    node* tail;
    public:
    list() {
        head = nullptr;
        tail = nullptr;
    };
    bool isEmpty() {
        return head == nullptr;
    };
    void push_back(int new_elem);
    
    void push_front(int new_elem);
    
    void erase(int old_elem);
    
    void display();
    
    node* search(int find_elem);
    
        
    void reverse();
};
    