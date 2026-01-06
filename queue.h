#ifndef QUEUE_H
#define QUEUE_H

typedef int infotype;

typedef struct Elmt {
    infotype info;
    Elmt* next;
} Elmt;

typedef struct {
    Elmt* head;
    Elmt* tail;
} Queue;

void createQueue(Queue &Q);
bool isEmpty(Queue Q);
Elmt* allocate(infotype x);
void enQueue(Queue &Q, infotype x);
void deQueue(Queue &Q, infotype &x);
void printQueue(Queue Q);

void reverseQueue(Queue &Q);

#endif
