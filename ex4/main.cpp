#include <iostream>
using namespace std;




int main(int argc, char** argv) {
	const int linhas = 5;
    const int colunas = 3;
    int matriz[linhas][colunas];
    int somaPares = 0;
    int quantidadePares = 0;

    
    cout << "Digite os elementos da matriz 5x3:" << endl;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];

            
            if (matriz[i][j] % 2 == 0) {
                somaPares += matriz[i][j];
                quantidadePares++;
            }
        }
    }

   
    double mediaPares = 0;
    if (quantidadePares > 0) {
        mediaPares = static_cast<double>(somaPares) / quantidadePares;
    }

   
    cout << "\nMatriz informada:" << endl;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }

   
    if (quantidadePares > 0) {
        cout << "\nA média dos elementos pares é: " << mediaPares << endl;
    } else {
        cout << "\nNão há elementos pares na matriz." << endl;
    }

	return 0;
}
