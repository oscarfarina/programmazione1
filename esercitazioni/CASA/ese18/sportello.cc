#include <iostream>
#include <fstream>
#include "sportello.h"

float calcolaCosto(char c){
    switch (c){
        case 'a': return 500;
        case 's': return 50;
        case 'g': return 10;
        case 'm': return 150;
        default: return -1;
    }
}

bool inserisci(fstream &file, Abbonamento array[], int &nElementi){
    Abbonamento ab;
    cout << "inserisci nome: ";
    cin >> ab.nome;

    cout << "inserisci cognome: ";
    cin >> ab.cognome;

    cout << "inserisci tipo abbonamento: ";
    cin >> ab.tipo;

    ab.numero = nElementi+1;
    if(calcolaCosto(ab.tipo) != -1){
        ab.costo = calcolaCosto(ab.tipo);
    }else{
        cout << "inserimento fallito" << endl;
        return 0;
    }
    array[nElementi] = ab;
    nElementi++;

    file.close();
    ofstream fileScrittura("Abbonamenti2026.txt", ios::out | ios::app);
    if (fileScrittura.fail()) {
        cout << "Errore nell'apertura del file in scrittura." << endl;
        // Riapriamo comunque in lettura per sicurezza
        file.clear();
        file.open("Abbonamenti2026.txt", ios::in);
        return 0;
    }
    
    fileScrittura << ab.numero << " " << ab.nome << " " << ab.cognome << " " << ab.tipo << " " << ab.costo << endl;
    fileScrittura.close();

    file.clear(); 
    file.open("Abbonamenti2026.txt", ios::in);
    
    if (file.fail()) {
        cout << "Errore nel riaprire il file in lettura." << endl;
        return 0;
    }

    return 1;
}

float guadagno(Abbonamento array[], int a){
    float guadagno; 
    for(int i = 0; i < a; i++){
        int g = 90.0/100.0 * array[i].costo;
        guadagno += g;
    }
    return guadagno;
}

char elabora(Abbonamento array[], int a, float r[4]){    
    for(int i = 0; i < 4; i++){
        r[i] = 0.0f;
    }
    for(int i = 0; i < a; i++){
        if(array[i].tipo == 'a'){
            r[0] += array[i].costo;
        }else if(array[i].tipo == 'm'){
            r[1] += array[i].costo;
        }else if(array[i].tipo == 's'){
            r[2] += array[i].costo;
        }else if(array[i].tipo == 'g'){
            r[3] += array[i].costo;
        }
    }
    int max = 0;
    for(int i = 1; i < 4; i++){
        if(r[i] > r[max]){
            max = i;
        }
    }
    switch(max){
        case 0: return 'a';
        case 1: return 'm';
        case 2: return 's';
        case 3: return 'g';
        default: return  ' ';
    }
}


