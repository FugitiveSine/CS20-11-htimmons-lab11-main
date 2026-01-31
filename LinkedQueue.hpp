#pragma once

#include "Queue.hpp"
#include <iostream>

template <typename T>
class LinkedQueue : public Queue<T> {
    protected:
        // represents an element in the queue
        struct Node {
            T value;
            Node* next;

            Node(T v = T(), Node* n = nullptr)
            : value(v), next(n) { }
        };

        // a pointer to the front (head) and back (last) of the queue
        Node *head, *last;

    private:
        // copy the state of the argument queue to `this`
        void copy(const LinkedQueue<T>&);

    public:
        // default constructor
        LinkedQueue();

        // copy constructor
        LinkedQueue(const LinkedQueue<T>&);

        // overloaded assignment operator
        LinkedQueue<T>& operator=(const LinkedQueue<T>&);

        // destructor
        virtual ~LinkedQueue();

        // return the element at the back of the queue
        virtual T back() const override;

        // remove all elements in the queue, resetting to the initial state
        virtual void clear() override;

        // remove the front element from the queue
        virtual void dequeue() override;

        // add the argument to the back of the queue
        virtual void enqueue(const T&) override;

        // return the element at the front of the queue
        virtual T front() const override;

        // return the current length of the queue
        virtual int getLength() const override;

        // determine if the queue currently empty
        virtual bool isEmpty() const override;
};

template <typename T>
LinkedQueue<T>::LinkedQueue() {
    // TODO
    head = nullptr;
    last = nullptr;
    this->length = 0;
}

template <typename T>
LinkedQueue<T>::LinkedQueue(const LinkedQueue<T>& copyObj) {
    copy(copyObj);
}

template <typename T>
LinkedQueue<T>& LinkedQueue<T>::operator=(const LinkedQueue<T>& rightObj) {
    if (this != &rightObj) {
        clear();
        copy(rightObj);
    }
    return *this;
}

template <typename T>
LinkedQueue<T>::~LinkedQueue() {
    clear();
}

template <typename T>
T LinkedQueue<T>::back() const {
    // TODO
    if(isEmpty()){
        throw std::string("Back Error: No elements in queue.");
    }
    return last->value;
}

template <typename T>
void LinkedQueue<T>::clear() {
    // TODO
    Node* front = head;
    while(!isEmpty()){
        head = head->next;
        delete front;
        front = head;
        this->length--;
    }
}

template <typename T>
void LinkedQueue<T>::copy(const LinkedQueue<T>& copyObj) {
    // TODO
    // Just in case copyObj is empty
    
     if (copyObj.isEmpty()) {
        head = last = nullptr;
        this->length = 0;
        return;
    }

    // Copy the first node
    Node* copyCurrent = copyObj.head; // For Traversal
    head = new Node(copyCurrent->value);  // Create the first node in the new queue
    Node* newCurrent = head;  // Pointer to keep track of where we are in the new queue

    copyCurrent = copyCurrent->next;  // Move to the next node in the original queue
    while (copyCurrent != nullptr) {  // Continue until we reach the end of the original queue

        newCurrent->next = new Node(copyCurrent->value);  // Create a new node in the new queue
        newCurrent = newCurrent->next;  // Move to the next node in the new queue
        copyCurrent = copyCurrent->next;  // Moves until it is nullptr
    }

    // Set the last pointer and the length
    last = newCurrent;
    this->length = copyObj.length;
}

template <typename T>
void LinkedQueue<T>::dequeue() {
    // TODO
    if(head == nullptr){
        throw std::string("Dequeue Error: Queue is empty, nothing to dequeue");
    }
    Node* temp = head; // Temp is for deletion
    head = head->next; // Move head over one to not lose track
    delete temp;
    this->length--;
}

template <typename T>
void LinkedQueue<T>::enqueue(const T& elem) {
    // TODO
    Node* new_node = new Node(elem);
    if(isEmpty()){ // Special Case where if queue is starting from nothing
        last = new_node; // Seting last and head to the only node (new_node)
        head = new_node;
        new_node->next = nullptr; // Set the next to nullptr
    }else{ // If more than 0 things in list
        last->next = new_node; // Appending new_node
        new_node->next = nullptr;
        last = new_node; // Update where last points
    }
    this->length++;
}

template <typename T>
T LinkedQueue<T>::front() const {
    // TODO
    if(isEmpty()){
        //throw std::string("Front Error: No elements in queue.");
        std::cout << "Front Is Empty" << std::endl;
    }
    return head->value;
}

template <typename T>
int LinkedQueue<T>::getLength() const {
    return this->length;
}

template <typename T>
bool LinkedQueue<T>::isEmpty() const {
    return this->length == 0;
}

