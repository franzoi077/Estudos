#include <stdio.h>

int main () {
    int i, j;
    int matriz [4][4];
    int sum_dp = 0, sum_ds = 0;

    printf("Digite os elementos da matriz 4x4: ");

    //leitura dos elementos
    for (i = 0; i < 4; i++){
        for (j = 0; j < 4; j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    //soma das diagonais
    for (i = 0; i < 4; i++){
        sum_dp += matriz[i][i]; //diagonal principal
        sum_ds += matriz[i][3 -i];// diagonal secundaria 

    }

    int diferenca = sum_dp - sum_ds; //calculando a diferença das diagonais

    // exibindo as respostas
    printf("matriz lida:\n");
    for (i = 0; i < 4; i++){
        for(j = 0; j< 4; j++){
            printf("%4d", matriz[i][j]);
            printf("\n");
        }
    }
    printf("soma da diagonal principal: %d\n", sum_dp);
    printf("soma da diagonal secundaria: %d\n", sum_ds);
    printf("Diferença das diagonais: %d\n", diferenca);

    return 0;
}   