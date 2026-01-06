#include <iostream>
#include "queue.h"
using namespace std;

void createQueue(Queue &Q) {
    Q.head = nullptr;
    Q.tail = nullptr;
}

bool isEmpty(Queue Q) {
    return Q.head == nullptr;
}

Elmt* allocate(infotype x) {
    Elmt* p = new Elmt;
    p->info = x;
    p->next = nullptr;
    return p;
}

void enQueue(Queue &Q, infotype x) {
    Elmt* p = allocate(x);
    if (isEmpty(Q)) {
        Q.head = p;
        Q.tail = p;
    } else {
        Q.tail->next = p;
        Q.tail = p;
    }
}

void deQueue(Queue &Q, infotype &x) {
    if (!isEmpty(Q)) {
        Elmt* p = Q.head;
        x = p->info;
        Q.head = p->next;
        if (Q.head == nullptr)
            Q.tail = nullptr;
        delete p;
    }
}

void printQueue(Queue Q) {
    Elmt* p = Q.head;
    while (p != nullptr) {
        cout << p->info;
        if (p->next != nullptr) cout << ",";
        p = p->next;
    }
    cout << endl;
}

void reverseQueue(Queue &Q) {
    Elmt* prev = nullptr;
    Elmt* curr = Q.head;
    Elmt* next = nullptr;

    Q.tail = Q.head;

    while (curr != nullptr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    Q.head = prev;
}
