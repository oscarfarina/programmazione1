#include <iostream>
#include "estrai.h"

using namespace std;

int main(){
    char stringa[80] = "CiaoMammA";
    char risultato[80];
    estraiL(stringa, 0, risultato, 0);

    cout << "originale: " << stringa << endl;
    cout << "risultato: " << risultato << endl;
    
}