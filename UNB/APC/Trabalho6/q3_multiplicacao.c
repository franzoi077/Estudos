#include <stdio.h>
#define linhaA 3
#define colunaA 4
#define linhaB 4
#define colunaB 2
#define linhaC 3
#define colunaC 2
#define tam 5

int main () {
    int matrizA[linhaA][colunaA];
    int matrizB[linhaB][colunaB];
    int matrizC[linhaC][colunaC];

    if (colunaA == linhaB){
        //lendo a matriz A 
        printf("Digite os elementos da matriz A\n");
        for(int i = 0; i < linhaA; i++){
            for(int j = 0; j < colunaA; j++){
                printf("Digite o elemento [%d][%d]: ", i, j);
                scanf("%d", &matrizA[i][j]);
            }
        }

        //lendo a matriz b
        for(int i = 0; i < linhaB; i++){
            for(int j = 0; j < colunaB; j++){
                printf("Digite o elemento [%d][%d]: ", i, j);
                scanf("%d", &matrizB[i][j]);
            }
        }

        //fazendo a multiplicacão das matrizes
        for(int i = 0; i < linhaC; i++){
            for(int j = 0; j < colunaC; j++){
                matrizC[i][j] = 0;
                for(int k = 0; k < colunaA; k++){
                    matrizC[i][j] += matrizA[i][k] * matrizB[k][j];
                }
            }
        }
        
        //exibindo as duas matrizies e o seu resultado
        printf("\n--- Matriz A (%dx%d) ---\n", linhaA, colunaA);
        for (int i = 0; i < linhaA; i++) {
            for (int j = 0; j < colunaA; j++) {
                printf("%*d", tam, matrizA[i][j]);
            }
            printf("\n");
        }

        // Exibindo Matriz B (4x2)
        printf("\n--- Matriz B (%dx%d) ---\n", linhaB, colunaB);
        for (int i = 0; i < linhaB; i++) {
            for (int j = 0; j < colunaB; j++) {
                printf("%*d", tam, matrizB[i][j]);
            }
            printf("\n");
        }

        // Exibindo Matriz Resultado C (3x2)
        printf("\n--- Matriz Resultado C (%dx%d) ---\n", linhaC, colunaC);
        for (int i = 0; i < linhaC; i++) {
            for (int j = 0; j < colunaC; j++) {
                printf("%*d", tam, matrizC[i][j]);
            }
            printf("\n");
        }
    }
    else {
        printf("Não é possivel multiplicar\n");
    }
    return 0;
}