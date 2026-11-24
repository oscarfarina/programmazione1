#include <iostream>
#include <fstream>
#include "sportello.h"

using namespace std;

int contaAbbonamenti(fstream &file){
    int n = 0;
    int numero;
    char nome[31], cognome[31];
    char tipo; 
    float costo;
    while(file >> numero >> nome >> cognome >> tipo >> costo){
        n++;
    }
    return n;
}

void popolaArray(fstream &file, Abbonamento array[], int dim){
    int i = 0;
    while(i < dim && file >> array[i].numero >> array[i].nome >> array[i].cognome >> array[i].tipo >> array[i].costo){
        i++;
    }
}

int main(){
    fstream file; 
    file.open("Abbonamenti2026.txt", ios::in);
    if(file.fail()){
        cout << "errore" << endl;
        exit(1);
    }
    int count = contaAbbonamenti(file);
    int len = count * 2;
    file.clear();
    file.seekg(0, ios::beg);

    Abbonamento* array = new Abbonamento[len];
    popolaArray(file, array, count);

    int scelta; 
    cout << "MENU: 1.emettere un nuovo abbonamento - 2.calcolare il guadagno totale - 3.calcolare il ricavo per tipologia di abbonamento - 4.esci" << endl;
    cin >> scelta;
    do{
        switch(scelta){
            case 1:
                if(count == len){
                    delete [] array;
                    Abbonamento* array = new Abbonamento[len*2];
                    len = len*2;
                    popolaArray(file, array, count);
                }
                if(inserisci(file, array, count) == 1){
                    cout << "inserimento avvenuto con successo" << endl;
                }else{
                    cout << "fallito" <<endl;
                }
                break;
            case 2:
                cout << "totale guadagno dell'azienda: " << guadagno(array, count) << endl;
                break;
            case 3:
                float r[4];
                cout << "maggior ricavo dell'azienda da abbonamento tipo: " << elabora(array, count, r) << endl;
                break;
            default: cout << "riprova" << endl;
        }
        cout << "MENU: 1.emettere un nuovo abbonamento - 2.calcolare il guadagno totale - 3.calcolare il ricavo per tipologia di abbonamento - 4.esci" << endl;
        cin >> scelta;
    }while(scelta != 4);


    file.close();
    delete [] array;
    return 0;
}