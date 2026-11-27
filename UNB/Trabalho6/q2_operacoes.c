#include <stdio.h>

#define MAX 10
#define LARGURA 5

int main(void) {
    int n;
    int matriz[MAX][MAX];
    int transposta[MAX][MAX];

    // 1. Validando a ordem da matriz
    do {
        printf("Digite a ordem N da matriz quadrada (1 a %d): ", MAX);
        scanf("%d", &n);

        if (n < 1 || n > MAX) {
            printf("Ordem invalida! Digite um valor entre 1 e %d.\n", MAX);
        }
    } while (n < 1 || n > MAX);

    // 2. Lendo os dados da matriz
    printf("\nDigite os elementos da matriz de ordem %d:\n", n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // 3. Exibindo a matriz alinhada
    printf("\nMatriz digitada:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%*d", LARGURA, matriz[i][j]);
        }
        printf("\n");
    }

    // 4. Soma da diagonal principal (lacos aninhados independentes)
    int somaDP = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                somaDP += matriz[i][j];
            }
        }
    }

    // 5. Soma da diagonal secundaria
    int somaDS = 0;
    for (int a = 0; a < n; a++) {
        for (int b = 0; b < n; b++) {
            if (a + b == n - 1) {
                somaDS += matriz[a][b];
            }
        }
    }

    printf("\nSoma da diagonal principal: %d\n", somaDP);
    printf("Soma da diagonal secundaria: %d\n", somaDS);

    // 6. Soma acima e abaixo da diagonal principal
    int somaAcima = 0;
    int somaAbaixo = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > i) {
                somaAcima += matriz[i][j];
            } else if (i > j) {
                somaAbaixo += matriz[i][j];
            }
        }
    }

    printf("Soma dos elementos acima da diagonal principal: %d\n", somaAcima);
    printf("Soma dos elementos abaixo da diagonal principal: %d\n", somaAbaixo);

    // 7. Gerando a transposta e verificando simetria elemento a elemento
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            transposta[j][i] = matriz[i][j];
        }
    }

    int simetrica = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] != transposta[i][j]) {
                simetrica = 0;
            }
        }
    }

    if (simetrica) {
        printf("\nA matriz e simetrica.\n");
    } else {
        printf("\nA matriz nao e simetrica.\n");
    }

    return 0;
}
