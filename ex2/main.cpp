#include <iostream>

using namespace std;


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	const int linhas = 3;
	const int colunas = 5;
    int  A [linhas][colunas];
    int B [linhas][colunas];
    int C [linhas][colunas];
    
    cout << "Digite os elementos da matriz A:"<<endl;
    for (int i = 0; i< linhas; i++){
    	for (int j = 0; j < colunas; j++){
    		cout<< "Elemento A[" << i << "][" << j << "]: ";
    		cin >> A[i][j];
		}
	}
    
	cout<<"\nDigite os elementos da matriz B:" <<endl;
	for(int i = 0; i < linhas; i++) {
		for( int j = 0; j < colunas; j++){
			cout <<"Elemento B[" << i << "][" << j << "]: ";
			cin >>B[i][j];
		}
	}	
	
	cout<< "\nMatriz C =" << endl;
	for ( int i = 0; i < linhas; i++){
		for(int j = 0; j < colunas; j++){
			cout<< C[i][j] << "\t";
		}
		cout << endl;
	}
	
	
	return 0;
}
