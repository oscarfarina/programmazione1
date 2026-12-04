#include <iostream>
#include "stack.h"
#include "Queue.h"
using namespace std;

int main(){
    Stack stack;
    if(init(stack)){
        for(int i = 0; i < 10; i++){
            if(!push(stack, i)){
                cout << "errore inserimento stack" << endl;
            }
        }
    }
    cout << "invertiamo la pila usando la coda come appoggio" << endl;
    Queue queue;
    if(init(queue)){
        for(int k = 0; k < 10; k++){
            int value;
            if(pop(stack, value)){
                if(!enqueue(queue, value)){
                    cout << "errore nella coda" << endl;
                }
            }else{
                cout << "errore pop stack" << endl;
            }
        }
    }
    int v;
    for(int i = 0; i < 10; i++){
        if(!dequeue(queue, v)){
            cout << "errore inserimento stack" << endl;
        }else{
            if(!push(stack, v)){
                cout << "errore" << endl;
            }
        }
    }
    for(int i = 0; i < 10; i++){
        int value;
        if(pop(stack, value)){
            cout << value << endl;
        }
    }
    
    deinit(queue);
    deinit(stack);

    return 0;
}