#include <iostream>
using namespace std;


int main() {
    const int linhas = 4;
    const int colunas = 4;
    int MAT[linhas][colunas];
    int soma = 0;
    int totalElementos = linhas * colunas;

    // Leitura da matriz
    cout << "Digite os elementos da matriz 4x4:" << endl;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> MAT[i][j];
            soma += MAT[i][j]; 
        }
    }

    
    double media = static_cast<double>(soma) / totalElementos;
    cout << "\nMatriz informada:" << endl;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << MAT[i][j] << " ";
        }
        cout << endl;
    }
    cout << "\nA média aritmética dos elementos é: " << media << endl;
	return 0;
}
