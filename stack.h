#ifndef STACK_H
#define STACK_H

const int nMax = 5;

typedef int infotype;

typedef struct {
    infotype info[nMax];
    int top;
} Stack;

void createStack(Stack &S);
bool isEmpty(Stack S);
bool isFull(Stack S);
void push(Stack &S, infotype x);
void pop(Stack &S, infotype &x);
void printStack(Stack S);

int findMaxInStack(Stack &S);

#endif
