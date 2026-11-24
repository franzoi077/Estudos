#include <stdio.h>
#define LINHAS 3
#define COLUNAS 5

int main() {
    int i, j, negativos = 0, zero = 0;
    int matriz[LINHAS][COLUNAS];
    
    printf("Digite os elementos da matriz %dx%d:\n", LINHAS, COLUNAS);

    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Analisando se os números são zero ou negativos
    for (i = 0; i < LINHAS; i++) { 
        for (j = 0; j < COLUNAS; j++) {
            if (matriz[i][j] == 0) {
                zero++;
            } else if (matriz[i][j] < 0) {
                negativos++;
            }
        }
    }
    
    // Inicializa com o primeiro elemento (posição [0][0])
    int maior = matriz[0][0];
    int menor = matriz[0][0];
    int linha_maior = 0, col_maior = 0;
    int linha_menor = 0, col_menor = 0;

    // Percorre toda a matriz comparando
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha_maior = i;
                col_maior = j;
            }
            if (matriz[i][j] < menor) {
                menor = matriz[i][j];
                linha_menor = i;
                col_menor = j;
            }
        }
    }

    printf("\nMatriz lida:\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d", matriz[i][j]);
        }
        printf("\n"); // Fora do laço 'j' para formar as linhas
    }

    printf("\nElementos negativos: %d\n", negativos);
    printf("Elementos 0: %d\n", zero);    
    printf("Maior elemento: %d na posicao [%d][%d]\n", maior, linha_maior, col_maior);
    printf("Menor elemento: %d na posicao [%d][%d]\n", menor, linha_menor, col_menor);

    return 0;
}
