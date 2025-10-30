#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	 const int linhas = 4;
    const int colunas = 5;
    int tabela[linhas][colunas];
    int somaTotal = 0;

    // Leitura da tabela
    cout << "Digite os valores da tabela 4x5:" << endl;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> tabela[i][j];
        }
    }

    
    cout << "\nSomas das linhas:" << endl;
    for (int i = 0; i < linhas; i++) {
        int somaLinha = 0;
        for (int j = 0; j < colunas; j++) {
            somaLinha += tabela[i][j];
        }
        somaTotal += somaLinha;
        cout << "Linha " << i + 1 << ": " << somaLinha << endl;
    }

    
    cout << "\nA soma total de todos os elementos é: " << somaTotal << endl;
	return 0;
}
