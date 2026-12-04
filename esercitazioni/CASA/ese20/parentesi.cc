#include <iostream>
#include "stack.h"
using namespace std;

int main(){
    Stack stack;
    char stringa[30];
    cout << "inserisci caratteri: ";
    cin >> stringa;

    if(init(stack)){
        char c;
        for(int i = 0; stringa[i] != '\0'; i++){
            c = stringa[i];
            if(c == '('){
                if(!push(stack, c)){
                    cout << "errore inserimento"<<endl;
                    exit(1);
                }
            }else{
                char p;
                if(pop(stack, p)){
                    cout << "parentesi chiusa correttamente" << endl;
                }else{
                    cout << "ordine parentesi errato"<<endl;
                    exit(1);
                }
            }
        }
    }
    char n;
    if(!top(stack, n)){
        cout << "finito correttamente" << endl;
    }else{
        cout << "problema" << endl;

    }
    deinit(stack);
    return 0;
}