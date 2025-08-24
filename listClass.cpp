#include <iostream>
using namespace std;


template <typename T>
struct Node{
        T data;
        Node* next;
        Node* prev;

        Node(const T& value): data(value), next(nullptr), prev(nullptr){}
};
        
template<typename T>
class MyList;


template<typename T>
class Iterator {
private:
    Node<T>* ptr;

public:
    Iterator(Node<T>* p = nullptr):ptr(p) {}

    T& operator*() {
        return ptr->data;
    }

    T* operator->(){
        return &(ptr->data);
    }

    Iterator& operator++(){
        if (ptr) ptr = ptr->next;
        return *this;
    }

    Iterator& operator--(){
        if (ptr) ptr = ptr->prev;
        return *this;      
    }

    bool operator==(const Iterator& other) const{
        retrun ptr == other.ptr;
    };

    bool operator!=(const Iterator& other) const{
        return ptr != other.ptr;
    };

    bool operator<(const Iterator& other) const{
        return ptr < other.ptr
    };

    bool operator>(const Iterator& other) const{
        return ptr > other.ptr
    };

    friend class MyList<T>;
};


template<typename T>
class MyList {
private:
    Node<T>* head;
    Node<T>* tail;
    int size;

public:

    MyList() : head(nullptr), tail(nullptr), size(0) {}

    ~MyList(){
        clear();
    }

    MyList(const MyList& other) : head(nullptr), tail(nullptr), size(0) {
        for (auto it = other.begin(); it != other.end(); ++it){
            push_back(*it);
        }
    }

    MyList& operator=(const MyList other) {
        if (this != &other) {
            clear();
            for (auto it = other.begin(); it != other.end(); ++it){
                push_back(*it);
            }
        }
    }


    void push_back(const T& value) {
        Node<T>* newNode = new Node<T>(value);

        if(empty()){
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode-> = tail;
            tail = newNode;
        }
        size++;
    }

    void push_front(const T& value){
        Node<T>* newNode = new Node<T>(value);

        if(empty()){
            head = tail = newNode;
        } else {
            head->prev = newNode;
            newNode->next = head;
            head = newNode;
        }
        size++;
    }

    void pop_back() {
        if(empty()){
            return;
        }

        if (size == 1) {
            delete tail;
            head= tail = nullptr;
        }else {
            Node<T>* temp = tail;
            tail = tail->prev;
            tail->next = nullptr;
            delete temp;
        }
        size--;
    }

    void pop_front() {
        if(empty()){
            return;
        }

        if (size == 1) {
            delete head;
            head= tail = nullptr;
        }else {
            Node<T>* temp = head;
            head = head->next;
            head->prev = nullptr;
            delete temp;
        }
        size--;
    }

    bool empty() const {
        return size == 0;
    }

    int get_size() const {
        return size;
    }

    void clear(){
        while(!empty()){
            pop_front();
        }
    }

    T& back(){
        return tail->data;
    }

    const T& back() const {
        return tail->data;
    }

    Iterator<T> begin(){
        return Iterator<T>(head);
    }

    Iterator<T> end(){
        return Iterator<T>(nullptr);
    }

    Iterator<T> begin() const {
        return Iterator<T>(head);
    }

    Iterator<T> end() const {
        return Iterator<T>(nullptr);
    }

};


int main(){

    return 0;
}