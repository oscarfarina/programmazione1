#include <iostream>
#include <fstream>

using namespace std;

int calcolaMedia(fstream &file){
    char stringa[11];
    int n = 0; 
    int media = 0;
    
    while(file >> stringa){
        int valore = 0;
        while(stringa[valore] == '*'){
            valore++;
        }
        media += valore;
        n++;
    }
    
    if(n == 0){
        return 0;
    }else{
        return media/n;
    }
}

int main(){
    char string[50];
    cout << "inserisci nome file: ";
    cin >> string;

    fstream file;
    file.open(string, ios::in);
    if(file.fail()){
        cout << "apertura fallita" <<endl;
        exit(1);
    }
    int media = calcolaMedia(file);
    file.close();
    file.open(string, ios::out | ios::app);
    if(file.fail()){
        cout << "apertura in scrittura fallita" <<endl;
        exit(1);
    }

    file << " ";
    
    for(int i = 0; i < media; i++){
        file << '*';
    }

    file.close();
    return 0;
}