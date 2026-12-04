#include <iostream>
#include "stack.h"
#include "queue.h"
using namespace std;

int main(){
    Stack stack;
    Queue queue;
    char stringa[100];
    if(!init(stack) || !init(queue)){
        cout << "Errore di inizializzazione" << endl;
        exit(1);
    }

    cout << "inserisci parola: ";
    cin >> stringa;

    for(int i = 0; stringa[i] != '\0'; i++){
        if(!push(stack, stringa[i]) || !enqueue(queue, stringa[i])){
            cout << "errore inserimento" << endl;
        }
    }
    char s;
    char q;
    while (pop(stack, s) && dequeue(queue, q)) {
        if (s != q) {
            cout << "NO PALINDROMO "<< endl;
            exit(1);
        }
    }
    cout << "PALINDROMO" << endl;


    return 0;
}