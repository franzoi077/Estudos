#include <stdio.h>
#define linhaA 2
#define colunaA 3
#define linhaB 3
#define colunaB 2
#define linhaC 2
#define colunaC 2

int main () {
    int matrizA[linhaA][colunaA];
    int matrizB[linhaB][colunaB];
    int matrizC[linhaC][colunaC];

    if(colunaA == linhaB){
        for(int i = 0; i < linhaA; i++){
            for(int j = 0; j < colunaA; j++){
                printf("Digite os elementos da matriz A, elemento [%d][%d]", i, j);
                scanf("%d", &matrizA[i][j]);
            }
        }
        
        printf("\n");
        
        for(int i = 0; i < linhaB; i++){
            for(int j = 0; j < colunaB; j++){
                printf("Digite os elementos da matriz B, elemento [%d][%d]", i, j);
                scanf("%d", &matrizB[i][j]);
            }
        }

        printf("\n");

        for(int i = 0; i < linhaC; i++){
            for(int j = 0; j < colunaC; j++){
                matrizC[i][j] = 0;
            }
        }

        for(int i = 0; i < linhaA; i++){
            for(int j = 0; j < colunaB; j++){
                for(int k = 0; k < colunaA; k++){
                    matrizC[i][j] += matrizA[i][k] * matrizB[k][j];
                }
            }
        }

        printf("Matriz A (2x3): \n");
        for(int i = 0; i < linhaA; i++){
            for(int j = 0; j < colunaA; j++){
                printf("%5d", matrizA[i][j]);
            }
            printf("\n");
        }
        
        printf("\n");
        
        printf("Matriz B (3x2): \n");
        for(int i = 0; i < linhaB; i++){
            for(int j = 0; j < colunaB; j++){
                printf("%5d", matrizB[i][j]);
            }
            printf("\n");
        }         
        
        printf("\n");
        
        printf("Matriz C = A x B (2x2): \n");
        for(int i = 0; i < linhaC; i++){
            for(int j = 0; j < colunaC; j++){
                printf("%5d", matrizC[i][j]);
            }
            printf("\n");
        }   
    }

    else{
        printf("Erro, não foi possivel multiplicar a matriz");
    }

    return 0;
}