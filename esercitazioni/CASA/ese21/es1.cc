#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int * creaArray(int length){
    int * test = new int[length];
    for(int i = 0; i < length; i++){
        test[i] = rand() % (10);
    }
    return test;
}

bool match(int test[], int pattern[], int length, int lengthP, int t, int p){
    if (p == lengthP){
        return true; 
    } 
    if (t == length){
        return false;
    } 
    
    if (test[t] == pattern[p]) {
        return match(test, pattern, length, lengthP, t + 1, p + 1);
    }else{
        return false;
    }
}
bool verificaPattern(int test[], int pattern[], int length, int lengthP, int t){
    if(t > length-lengthP){
        return false;
    }

    if(match(test,pattern,length, lengthP, t,0)){
        return true;
    }

    return verificaPattern(test,pattern,length, lengthP, t+1);
}

int main(){
    int length;
    int lengthP;
    srand((time(NULL)));

    cout << "inserisci la lunghezza di test: ";
    cin >> length;

    cout << "inserisci la lunghezza di pattern: ";
    cin >> lengthP;

    if(lengthP > length){
        exit(1);
    }
    int *test = creaArray(length);
    int *pattern = new int[lengthP];
    for(int i = 0; i < lengthP; i++){
        cout << "inserisci valore pattern: "; 
        int n;
        cin >> n;
        pattern[i] = n;
    }

    cout << "\nArray test generato: [";
    for(int i = 0; i < length; i++){
        cout << test[i] << (i < length - 1 ? ", " : "");
    }
    cout << "]" << endl;

    cout << "Array pattern inserito: [";
    for(int i = 0; i < lengthP; i++){
        cout << pattern[i] << (i < lengthP - 1 ? ", " : "");
    }
    cout << "]" << endl;

    
    if(verificaPattern(test, pattern, length, lengthP, 0)){
        cout << "pattern" << endl;
    }else{
        cout << "no pattern" << endl;
    }

    delete [] test;
    delete [] pattern;
    return 0;
}