#include <iostream>
#include "stack.h"
using namespace std;

void createStack(Stack &S) {
    S.top = -1;
}

bool isEmpty(Stack S) {
    return S.top == -1;
}

bool isFull(Stack S) {
    return S.top == nMax - 1;
}

void push(Stack &S, infotype x) {
    if (!isFull(S)) {
        S.top++;
        S.info[S.top] = x;
    }
}

void pop(Stack &S, infotype &x) {
    if (!isEmpty(S)) {
        x = S.info[S.top];
        S.top--;
    }
}

void printStack(Stack S) {
    for (int i = S.top; i >= 0; i--) {
        cout << S.info[i] << " ";
    }
    cout << endl;
}

int findMaxInStack(Stack &S) {
    infotype x;
    pop(S, x);
    int maxVal = x;

    while (!isEmpty(S)) {
        pop(S, x);
        if (x > maxVal) {
            maxVal = x;
        }
    }
    return maxVal;
}
