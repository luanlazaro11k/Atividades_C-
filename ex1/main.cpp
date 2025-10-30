#include <iostream>
#include <cmath>
using namespace std;


int main(int argc, char** argv) {
	const int tamanho = 5;
    int matriz[tamanho][tamanho];
    int matrizCubo[tamanho][tamanho];

    
    cout << "Digite os elementos da matriz 5x5:" << endl;
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            matrizCubo[i][j] = pow(matriz[i][j], 3); 
        }
    }

    
    cout << "\nMatriz resultante com o cubo dos elementos:" << endl;
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            cout << matrizCubo[i][j] << " ";
        }
        cout << endl;
    }
	return 0;
}
