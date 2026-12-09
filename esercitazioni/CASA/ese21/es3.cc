#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int ** creaMatrice(int row, int col){
    int **matrix = new int*[row];
    for(int i = 0; i < row; i++){
        matrix[i] = new int[col];
        for(int j = 0; j < col; j++){
            matrix[i][j] = rand() % (10);
        }
    }
    return matrix;
}

int ** creaSottoMatrice(int r, int c, int n1, int n2, int **matrix){
    int **sottoMatrix = new int*[r];
    for(int i = 0; i < r; i++){
        sottoMatrix[i] = new int[c];
        for(int j = 0; j < c; j++){
            sottoMatrix[i][j] = matrix[i+n1][j+n2];
        }
    }
    return sottoMatrix;
}


int main(){
    int row;
    int col;
    srand(time(NULL));

    cout << "inserisci row e col della matrice: ";
    cin >> row >> col;

    int **matrix = creaMatrice(row, col);

    int r, c,n1,n2;
    cout << "inserisci coordinate primo valore e dim sottomatrice (righe e colonne): ";
    cin >> n1 >> n2 >> r >> c;
    if(row - n1 < r){
        r = row-n1;
    }
    if(col - n2 < c){
        c = col-n2;
    }

    int **sottoMatrix = creaSottoMatrice(r,c,n1,n2, matrix);

    // Stampiamo la matrice per verifica
    cout << "\nMatrice generata:\n";
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    // Stampiamo la matrice per verifica
    cout << "\nMatrice generata:\n";
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cout << sottoMatrix[i][j] << "\t";
        }
        cout << endl;
    }

    for(int i = 0; i < row; i++){
        delete [] matrix[i];
    }
    delete [] matrix;
    for(int i = 0; i < r; i++){
        delete [] sottoMatrix[i];
    }
    delete [] sottoMatrix;
    return 0;
}