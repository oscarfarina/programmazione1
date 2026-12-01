#include "prime.h"
#include <iostream>

using namespace std;

bool numeroPrimo(int n){
    for(int i = 2; i <= n/2; ++i){
        if(n%i==0){
            return false;
        }
    }
    return true;
}