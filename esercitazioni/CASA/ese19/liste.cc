#include <iostream>
#include <fstream>
#include "prime.h"

using namespace std;

struct nodo { 
    int value; 
    nodo *next; 
};
typedef nodo *lista;

lista creaLista(char* fileName){
    lista testa = NULL; 
    fstream file;
    file.open(fileName, ios::in);
    if(file.fail()){
        cout << "errore apertura" <<endl;
        exit(1);
    }
    int n;
    nodo * coda = NULL;
    while (file >> n){
        nodo * nuovo = new nodo{n, NULL};
        if(testa == NULL){
            testa = nuovo;
        }else{
            coda->next = nuovo;
        }
        coda = nuovo;
    }
    file.close();

    return testa;
}

void stampaLista(lista listaDiNumeri){
    while(listaDiNumeri != NULL){
        cout << listaDiNumeri->value << " ";
        listaDiNumeri = listaDiNumeri->next;
    }
    cout << endl;
}

void stampaListaInvertita(lista listaDiNumeri){
    if(listaDiNumeri != NULL){
        stampaListaInvertita(listaDiNumeri->next);
        cout << listaDiNumeri->value << " ";
    }
}

void distruggiLista(lista listaDiNumeri){
    while(listaDiNumeri != NULL){
        nodo * prox = listaDiNumeri->next;
        delete listaDiNumeri;
        listaDiNumeri = prox;
    }
}

void primizzaLista(lista &listaDiNumeri){
    while(listaDiNumeri != NULL && !numeroPrimo(listaDiNumeri->value)){
        nodo * daRimuovere = listaDiNumeri;
        listaDiNumeri = listaDiNumeri->next;
        delete daRimuovere;
    }
    nodo * precedente = listaDiNumeri;
    while(precedente != NULL && precedente->next != NULL){
        nodo * corrente = precedente->next;
        if(!numeroPrimo(corrente->value)){
            precedente->next = corrente->next;
            delete corrente;
        }else{
            precedente = corrente;
        }
    }
}

lista separaLista(lista &listaDiNumeri){
    lista dispari = NULL; 
    lista pari = NULL;
    nodo * corrente = listaDiNumeri;
    nodo * codaPari = NULL;
    nodo * codaDispari = NULL;

    while(corrente != NULL){
        nodo * prossimo = corrente->next;
        corrente->next = NULL;
        if(corrente->value % 2 == 0){
            if(pari == NULL){
                pari = corrente;
                codaPari = pari;
            }else{ 
                codaPari->next = corrente;
                codaPari = corrente;
            }
        }else {
            if (dispari == NULL){
                dispari = corrente;
                codaDispari = dispari;
            }else{
                codaDispari->next = corrente;
                codaDispari = corrente;
            }
        }
        corrente = prossimo;
    }    
    listaDiNumeri = pari;
    return dispari;
}


int main(int argc, char * argv[]){
    if(argc!=2){
        cout << "errore" << endl;
        exit(1);
    }

    lista listaNumeri = creaLista(argv[1]);
    if(listaNumeri == NULL){
        cout << "lista vuota o nn creata" << endl;
    }else{
        cout << "lista fatta" << endl;
    }
    stampaLista(listaNumeri);
    stampaListaInvertita(listaNumeri);
    cout << endl;
    primizzaLista(listaNumeri);
    stampaLista(listaNumeri);
    lista dispari = separaLista(listaNumeri);
    stampaLista(listaNumeri);
    stampaLista(dispari);
    distruggiLista(listaNumeri);
    distruggiLista(dispari);

    return 0;
}