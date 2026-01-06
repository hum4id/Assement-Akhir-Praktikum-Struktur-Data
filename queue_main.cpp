#include <iostream>
#include "queue.h"
using namespace std;

int main() {
    Queue Q;
    createQueue(Q);

    enQueue(Q, 7);
    enQueue(Q, 15);
    enQueue(Q, 3);
    enQueue(Q, 20);
    enQueue(Q, 8);

    cout << "Elemen queue: ";
    printQueue(Q);

    reverseQueue(Q);

    cout << "Reverse queue: ";
    printQueue(Q);

    return 0;
}
