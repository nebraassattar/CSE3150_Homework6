#pragma once
#include <iostream>
 
class LinkedList {
private:
    struct Node {
        int value;
        Node* next;
        Node(int value) : value(value), next(nullptr) {}
    };
 
    Node* head_;
    Node* tail_;
 
public:
    LinkedList() : head_(nullptr), tail_(nullptr) {}
 
    ~LinkedList() {
        Node* current = head_;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
 
    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;
 
    void push_back(int value) {
        Node* new_node = new Node(value);
        if (tail_ == nullptr) {
            head_ = new_node;
            tail_ = new_node;
        } else {
            tail_->next = new_node;
            tail_ = new_node;
        }
    }
 
    void print(std::ostream& os) const {
        Node* current = head_;
        while (current != nullptr) {
            os << current->value;
            if (current->next != nullptr) os << " -> ";
            current = current->next;
        }
        os << "\n";
    }
};
