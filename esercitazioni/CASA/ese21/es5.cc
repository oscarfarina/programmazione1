#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

struct Regalo{
    char tipo_regalo[256];
    char materiale[256];
};

struct Nodo{
    Regalo r;
    Nodo *next;
};

struct Queue {
    Nodo * front;
    Nodo * back;
};

typedef Queue *Coda;

bool enqueue(Queue &queue, char tipo[], char materiale[]){
    Nodo * newNode = new Nodo;
    strcpy(newNode->r.tipo_regalo, tipo);
    strcpy(newNode->r.materiale, materiale);
    newNode->next = NULL;
    if(queue.front == NULL){
        queue.front = newNode;
        queue.back = newNode;
    }else{
        queue.back->next = newNode;
        queue.back = newNode;
    }
    return true;
}

int dequeueCount(Queue &queue, char materiale[]){
    int match = 0;
    if (queue.front == NULL) {
        return 0;
    }else {
        Nodo *oldNode = queue.front;
        Regalo r = oldNode->r;

        queue.front = queue.front->next;
        if(queue.front == NULL){
            queue.back = NULL;
        }
        if(strcmp(materiale, r.materiale) == 0){
            match = 1;
        }
        delete oldNode;
        return match + dequeueCount(queue, materiale);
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
    char materiale[30];
    char tipo[30];
    Queue queue;
    queue.front = NULL;
    queue.back = NULL;
    while(file >> tipo >> materiale){
        enqueue(queue, tipo, materiale);
    }
    file.close();


    char m[30];
    cout << "inserisci materilae da contare: ";
    cin >> m;
    cout << "regali con materiale " << m << " contati: " << dequeueCount(queue, m) << endl;

    return 0;
}