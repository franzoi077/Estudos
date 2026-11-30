#include <stdio.h>
#define linhaA 2
#define colunaA 3
#define linhaB 3
#define colunaB 2
#define linhaC 2
#define colunaC 2

void lerMatriz (int linhas, int colunas, int matriz[linhas][colunas], char nome){
    printf("Digite os elementos da matriz %c", nome);
    for (int i = 0; i < linhas; i++){
        for(int j = 0; j < colunas; j++){
            printf("elemento [%d][%d]", i , j);
            scanf("%d", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void exibirMatriz (int linhas, int colunas, int matriz[linhas][colunas], const char nome){
    printf("matriz %s", nome);
    for (int i = 0; i < linhas; i++){
        for (int j = 0; j < colunas; j++){
            printf("%4d", matriz[i][j]);
        }
        printf("\n");
    }
}

int main () {
    int matrizA[linhaA][colunaA];
    int matrizB[linhaB][colunaB];
    int matrizC[linhaC][linhaC] = 0;

    if(colunaA != linhaA){
        printf("Não foi possivel multiplicar\n");
    }
    else{
            lerMatriz(linhaA, colunaA, matrizA, "A");
        lerMatriz(linhaB, colunaB, matrizB, "B");

        for(int i = 0; i < colunaA; i++){
            for(int j = 0;j < linhaB; j++){
                for(int k = 0; k < linhaA; k++){
                    matrizC[i][j] += matrizA[i][k] * matrizB[k][j];
            }
        }
    }

        exibirMatriz(linhaA, colunaA, matrizA, "Matriz A (2x3)");
        exibirMatriz(linhaB, colunaB, matrizB, "Matriz B: (3x2)");
        exibirMatriz(linhaC, colunaC, matrizC, "Matriz C = A x B (2x2)");
    }
    return 0;
}
