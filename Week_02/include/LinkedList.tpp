//
// Created by aldin on 10/03/2025.
//

#ifndef LINKEDLIST_TPP
#define LINKEDLIST_TPP
#include <cstddef>
#include <iostream>
#include <iterator>
#include <stdexcept>
#include "Node.h"

template<typename Data>
void LinkedList<Data>::add_to_front(const Data& data) {
    Node<Data>* new_node = new Node<Data>();
    new_node->data = data;
    new_node->next = head;
    head = new_node;
    ++size;
}

template<typename Data>
void LinkedList<Data>::remove_from_front() {
    if (head == nullptr) throw std::out_of_range("List is empty");
    Node<Data>* temp = head;
    head = head->next;
    delete temp;
    --size;
}

template<typename Data>
void LinkedList<Data>::add_to_back(const Data& data) {
    // your code
    Node<Data>* new_node = new Node<Data>();
    new_node->data = data;
    new_node->next = nullptr;
    if (head == nullptr) head = new_node;
    else {
        Node<Data>* temp = head;
        while (temp->next != nullptr) temp = temp->next;
        temp->next = new_node;
    }
    ++size;
}

template<typename Data>
void LinkedList<Data>::remove_from_back() {
    // your code
    if (head == nullptr) throw std::out_of_range("List is empty");
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
    } else {
        Node<Data>* temp = head;
        while (temp->next->next != nullptr) temp = temp->next;
        delete temp->next;
        temp->next = nullptr;
    }
    --size;
}

template<typename Data>
Data& LinkedList<Data>::get(int index) {
    // your code
    if (index < 0 || index >= size) throw std::out_of_range("LinkedList::get() index out of range");
    Node<Data>* temp = head;
    for (int i = 0; i < index; ++i) {
        temp = temp->next;
    }
    return temp->data;
}

template<typename Data>
const Data& LinkedList<Data>::get(int index) const {
    // your code
    if (index < 0 || index >= size) throw std::out_of_range("LinkedList::get() index out of range");
    Node<Data>* temp = head;
    for (int i = 0; i < index; ++i) {
        temp = temp->next;
    }
    return temp->data;
}

template<typename Data>
int LinkedList<Data>::count() const {
    // your code
    return size;
}

template<typename Data>
void LinkedList<Data>::reverse() {
    // your code
    Node<Data>* current = head;
    Node<Data>* prev = nullptr;
    Node<Data>* next = nullptr;

    while (current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    head = prev;
}

template<typename Data>
class LinkedList<Data>::Iterator {
private:
    Node<Data>* current;
public:
    using iterator_category = std::forward_iterator_tag;
    using value_type = Data;
    using difference_type = std::ptrdiff_t;
    using pointer = Data*;
    using reference = Data&;

    explicit Iterator(Node<Data>* current) : current(current) {}
    Data& operator*() {
        // your code
        throw std::logic_error("LinkedList::Iterator::operator*() is not implemented yet");
    }
    Iterator& operator++() {
        // your code
        throw std::logic_error("LinkedList::Iterator::operator++() is not implemented yet");
    }

    Iterator operator++(int) {
        // your code
        throw std::logic_error("LinkedList::Iterator::operator++() is not implemented yet");
    }

    bool operator==(const Iterator& other) const {
        // your code
        throw std::logic_error("LinkedList::Iterator::operator==() is not implemented yet");
    }

    bool operator!=(const Iterator& other) const {
        // your code
        throw std::logic_error("LinkedList::Iterator::operator!=() is not implemented yet");
    }
};

template<typename Data>
typename LinkedList<Data>::Iterator LinkedList<Data>::begin() {
    // your code
    throw std::logic_error("LinkedList::begin() is not implemented yet");
}

template<typename Data>
typename LinkedList<Data>::Iterator LinkedList<Data>::end() {
    // your code
    throw std::logic_error("LinkedList::end() is not implemented yet");
}

template<typename Data>
const Data& LinkedList<Data>::operator[](int index) const {
    // your code
    throw std::logic_error("LinkedList::operator[]() is not implemented yet");
}

template<typename Data>
Data& LinkedList<Data>::operator[](const int index) {
    // your code
    throw std::logic_error("LinkedList::operator[]() is not implemented yet");
}

template<typename Data>
LinkedList<Data>::~LinkedList() {
    // your code
}

template<typename Data>
LinkedList<Data>::LinkedList(const LinkedList<Data> &src) {
    // your code
}

template<typename Data>
LinkedList<Data> &LinkedList<Data>::operator=(const LinkedList<Data> &src) {
    // your code
    throw std::logic_error("LinkedList::operator=() is not implemented yet");
}

template<typename Data>
LinkedList<Data>::LinkedList(LinkedList<Data> &&src) noexcept {
    // your code
}

template<typename Data>
LinkedList<Data> &LinkedList<Data>::operator=(LinkedList<Data> &&src) noexcept {
    // your code
    return *this;
}

template<typename Data>
LinkedList<Data>::LinkedList(std::initializer_list<Data> list) {
    // your code
}

#endif //LINKEDLIST_TPP
