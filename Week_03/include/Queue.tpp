//
// Created by aldin on 16/03/2025.
//

#ifndef QUEUE_TPP
#define QUEUE_TPP
#include <stdexcept>

template<typename Data>
void Queue<Data>::enqueue(const Data& data) {
    // your code
    Node<Data>* new_node = new Node<Data>(data);
    if (is_empty()) head = tail = new_node;
    else {
        tail->next = new_node;
        tail = new_node;
    }
    length++;
}

template<typename Data>
Data Queue<Data>::dequeue() {
    // your code
    if (is_empty()) throw std::logic_error("Cannot dequeue from empty queue");
    else {
        Node<Data>* old = head;
        Data value = old->data;
        head = head->next;
        delete old;
        if (head == nullptr) tail = nullptr;
        length--;
        return value;
    }
}

template<typename Data>
const Data &Queue<Data>::peek() const {
    // your code
    if (is_empty()) throw std::logic_error("Queue is empty");
    return head->data;
}

template<typename Data>
bool Queue<Data>::is_empty() const {
    // your code
    return length == 0;
}

template<typename Data>
int Queue<Data>::size() const {
    // your code
    return length;
}

template<typename Data>
void Queue<Data>::reverse() {
    // your code
    tail = head;
    Node<Data>* prev = nullptr;
    Node<Data>* cur = head;
    while (cur != nullptr) {
        Node<Data>* next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    head = prev;
}

template<typename Data>
Queue<Data>::~Queue() {
    // your code
    while (!is_empty()) dequeue();
}

template<typename Data>
Queue<Data>::Queue(std::initializer_list<Data> queue) {
    // your code
    for (const Data& item : queue) enqueue(item);
}

template<typename Data>
Queue<Data>::Queue(const Queue &src) {
    // your code
    for (Node<Data>* cur = src.head; cur !=nullptr; cur = cur->next) enqueue(cur->data);
}

template<typename Data>
Queue<Data> &Queue<Data>::operator=(const Queue &src) {
    // your code
    if (this == *src) return *this;
    while (!is_empty()) dequeue();
    for (Node<Data>* cur = src.head; cur !=nullptr; cur = cur->next) enqueue(cur->data);
    return *this;
}

template<typename Data>
Queue<Data>::Queue(Queue &&src) noexcept {
    // your code
    head = src.head;
    tail = src.tail;
    length = src.length;
    src.head = nullptr;
    src.tail = nullptr;
    src.length = 0;
}

template<typename Data>
Queue<Data> &Queue<Data>::operator=(Queue &&src) noexcept {
    // your code
    if (this == &src) return *this;
    while (!is_empty()) dequeue();

    head = src.head;
    tail = src.tail;
    length = src.length;
    src.head = nullptr;
    src.tail = nullptr;
    src.length = 0;

    return *this;
}

#endif //QUEUE_TPP
