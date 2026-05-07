#pragma once
#include <stdexcept>

template <typename T>
class List {
    struct Node {
        T data;
        Node* next;
        Node* prev;
        Node(const T& d, Node* n = nullptr, Node* p = nullptr) : data(d), next(n), prev(p) {}
    };

    Node* head;
    Node* tail;
    size_t count;

public:
    List() : head(nullptr), tail(nullptr), count(0) {}

    ~List() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void push_back(const T& val) {
        Node* newNode = new Node(val, nullptr, tail);
        if (tail) {
            tail->next = newNode;
        }
        else {
            head = newNode;
        }
        tail = newNode;
        count++;
    }

    void pop_back() {
        if (!tail) {
            throw std::out_of_range("List is empty");
        }
        Node* temp = tail;
        tail = tail->prev;
        if (tail) {
            tail->next = nullptr;
        }
        else {
            head = nullptr;
        }
        delete temp;
        count--;
    }

    T& back() {
        if (!tail) {
            throw std::out_of_range("List is empty");
        }
        return tail->data;
    }

    bool empty() const { return count == 0; }

    size_t size() const { return count; }
};
