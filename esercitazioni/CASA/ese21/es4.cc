#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

struct Regalo{
    char nome_bambino[256];
    char tipo_regalo[256];
};

struct Nodo{
    Regalo r;
    Nodo *next;
};
typedef Nodo *Stack;

bool push(Stack &stack, char nome[30], char tipo[30]){
    Nodo *newNodo = new Nodo;
    strcpy(newNodo->r.nome_bambino, nome);
    strcpy(newNodo->r.tipo_regalo, tipo);
    newNodo->next = stack;
    stack = newNodo;
    return true;
}

bool pop(Stack &stack, Regalo &r){
    if (stack == NULL) {
        return false;
    }else {
        Nodo *topNode = stack;
        r = topNode->r;
        stack = stack->next;
        delete topNode;
        return true;
    }
}

int main(int argc, char *argv[]){
    if(argc != 2){
        cout << "input invalido" << endl;
        exit(1);
    }
    fstream file;
    file.open(argv[1], ios::in);
    if(file.fail()){
        exit(1);
    }
    char nome[30];
    char tipo[30];
    Stack stack = NULL;
    while(file >> nome >> tipo){
        push(stack, nome, tipo);
    }
    file.close();

    Regalo r;
    cout << "regali" << endl;
    while(pop(stack, r)){
        cout << r.nome_bambino << " - " << r.tipo_regalo << endl;
    }

    return 0;
}