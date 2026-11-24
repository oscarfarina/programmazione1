#include <iostream>
#include <fstream>
#include "controllaMail.h"

using namespace std;

int main(){
    fstream file;
    file.open("prova.txt", ios::in);
    if(file.fail()){
        cout << "errore apertura o file inesistente" << endl;
        exit(1);
    }
    check(file);
    
}