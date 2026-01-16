#include <iostream>
using namespace std;

int main() {
    const int LINHAS = 3;
    const int COLUNAS = 3;
    int matriz[LINHAS][COLUNAS];

    int somaTotal = 0;
    int maiorValor;
    int somaDiagonalPrincipal = 0;

    cout << "Digite 9 valores para preencher a matriz 3x3:" << endl;
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];

            somaTotal += matriz[i][j];

            
            if (i == 0 && j == 0) {
                maiorValor = matriz[i][j];
            } else {
                if (matriz[i][j] > maiorValor) {
                    maiorValor = matriz[i][j];
                }
            }

            
            if (i == j) {
                somaDiagonalPrincipal += matriz[i][j];
            }
        }
    }

    
    cout << "\nMatriz 3x3:" << endl;
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    
    cout << "\nSoma de todos os elementos: " << somaTotal << endl;
    cout << "Maior valor da matriz: " << maiorValor << endl;
    cout << "Soma da diagonal principal: " << somaDiagonalPrincipal << endl;

    return 0;
}
