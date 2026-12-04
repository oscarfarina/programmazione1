#include <iostream>
#include "Queue.h"

using namespace std;

int main() {
    Queue queue;
    if(init(queue)){
        for (int i = 0; i < 5; i++) {
            if (enqueue(queue, i)) {
                cout << "Inserito: " << i << endl;
            }
        }
    }

    int val;
    if (first(queue, val)) {
        cout << "\nPrimo elemento in attesa (First): " << val << endl;
    }
    
    cout << "\nEstrazione dalla coda (Dequeue in ordine FIFO):" << endl;
    while (dequeue(queue, val)) {
        cout << "Estratto: " << val << endl;
    }
    
    // Pulizia della memoria
    deinit(queue);
    return 0;
}