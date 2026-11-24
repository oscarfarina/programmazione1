#include "estrai.h"
#include <iostream>

void estraiL(const char stringa [80], int i, char res[80], int j){
    if(stringa[i] == '\0'){
        res[j] = '\0';
        return;
    }else{
        if(stringa[i] >= 65 && stringa[i] <= 90){
            res[j] = stringa[i];
            estraiL(stringa, i+1, res, j+1);
        }else{
            estraiL(stringa, i+1, res, j);
        }
        
    }
}