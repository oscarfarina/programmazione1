#include "stack.h"
#include <iostream>

using namespace std;

int main(){
    Stack stack;
    if (init(stack)){
        for(int i = 0; i < 10; i++){
            if(!push(stack, i)){
                cout << "errore inserimento" << endl;
                exit(1);
            }
        }
    }
    int value;
    for(int i = 0; i < 10; i++){
        if(!pop(stack, value)){
            cout << "errore lettura" << endl;
            exit(1);
        }else{
            cout << value << endl;
        }
    }
    
    deinit(stack);
    return 0;
}