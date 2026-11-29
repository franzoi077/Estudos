#include <stdio.h>
#define linha 3
#define coluna 4

int main () { 
    int matriz[linha][coluna];

    for (int i = 0; i < linha; i++){
        for (int j = 0; j < coluna; j++){
            printf("Digite o elemento [%d][%d]", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    int zeros = 0, negatigos = 0;
    for (int i = 0; i < linha; i++){
        for (int j = 0; j < coluna; j++){
            if(matriz[i][j] == 0){
                zeros++;
            }
            else if(matriz[i][j] < 0){
                negatigos++;
            }
        }
    }
    
    int maior = matriz[0][0], menor = matriz[0][0];
    for (int i = 0; i < linha; i++){
        for (int j = 0; j < coluna; j++){
            if (matriz[i][j] > maior){
                maior = matriz[i][j];
            }
            else if (matriz[i][j] < menor){
                menor = matriz[i][j];
            }
        }
    }

    for (int i = 0; i < linha; i++){
        for (int j = 0; j < coluna; j++){
            printf("%5d", matriz[i][j]);
        }
        printf("\n");
    }

    printf("Elementos negativos: %d\n", negatigos);
    printf("Elementos zeros: %d\n", zeros);
    printf("Maior elemento: %d\n", maior);
    printf("Menor elemento: %d\n", menor);

    return 0;
}   