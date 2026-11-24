#ifndef SPORTELLO_H
#define SPORTELLO_H
#include <fstream> 

using namespace std;

struct Abbonamento{
    int numero;
    char nome[31];
    char cognome[31];
    char tipo; 
    float costo;
};

bool inserisci(fstream &file, Abbonamento array[], int &a);
float guadagno(Abbonamento array[], int a);
char elabora(Abbonamento array[], int a, float r[4]);

#endif