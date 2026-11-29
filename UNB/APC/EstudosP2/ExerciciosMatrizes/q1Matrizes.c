#include <stdio.h>
#define tam 15
#define ordem 4

int main () {
    int matriz[ordem][ordem];
    int soma_dp = 0, soma_ds = 0;

    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            printf("Digite o elemento [%d][%d]", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    for(int i = 0; i < ordem; i++){
        soma_dp += matriz[i][i];
        soma_ds += matriz[i][3 - i];
    }

    int diferenca = soma_dp - soma_ds;

    printf("Matriz de ordem 4: \n");
    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            printf("%5d", matriz[i][j]);
        }
        printf("\n");
    }
   
    printf("Digonal principal: %d\n", soma_dp);
    printf("Digonal secundaria: %d\n", soma_ds);
    printf("Diferenca: %d\n", diferenca);

}