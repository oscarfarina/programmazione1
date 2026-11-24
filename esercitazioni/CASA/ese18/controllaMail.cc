#include "controllaMail.h"
#include <iostream>
#include <fstream>

bool carattereValido(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '.' || c == '_';
}

bool validaParte(const char parte[], int len) {
    if (len < 1){
        return false;
    }
    if (parte[0] == '.' || parte[len - 1] == '.'){
        return false;
    } 
    
    for (int i = 0; i < len; i++) {
        if (!carattereValido(parte[i])) {
            return false;
        }
    }
    return true;
}

void check(fstream &file){
    char s[255];
    while(file >> s){
        int atIndex = -1;
        int count = 0;
        for(int i = 0; s[i] != '\0'; i++){
            if(s[i] == '@'){
                atIndex = i;
                count++;
            }
        }
        if(count == 1){
            char utente[255];
            int lu;
            char dominio[255];
            int ld;
            for(lu = 0; lu < atIndex; lu++){
                utente[lu] = s[lu];
            }
            utente[lu] = '\0';
            for(ld = 0; s[atIndex+ld+1] != '\0'; ld++){
                dominio[ld] = s[atIndex+1+ld];
            }
            dominio[ld] = '\0';
            
            if(validaParte(utente, lu) && validaParte(dominio, ld)){
                cout << s << endl;
            }
        }
    }
}