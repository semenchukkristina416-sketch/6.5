#pragma once
#include "List.h"

template <typename T>
class Stack {
    List<T> container;

public:
    void push(const T& val) {
        container.push_back(val);
    }

    void pop() {
        if (container.empty()) {
            throw std::out_of_range("Stack underflow: cannot pop from empty stack");
        }
        container.pop_back();
    }

    T& top() {
        if (container.empty()) {
            throw std::out_of_range("Stack is empty: cannot access top element");
        }
        return container.back();
    }

    bool empty() const {
        return container.empty();
    }

    size_t size() const {
        return container.size();
    }
};