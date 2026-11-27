#include <stdio.h>

#define LINHAS 4
#define COLUNAS 5
#define LARGURA_CAMPO 5

int main() {
    int matriz[LINHAS][COLUNAS];
    int transposta[COLUNAS][LINHAS];

    // Leitura da matriz 4x5
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Exibicao tabular alinhada da matriz original
    printf("\n--- Matriz Original (%dx%d) ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%*d", LARGURA_CAMPO, matriz[i][j]);
        }
        printf("\n");
    }

    // Soma de cada linha
    printf("\n--- Soma de Cada Linha ---\n");
    for (int i = 0; i < LINHAS; i++) {
        int somaLinha = 0;
        for (int j = 0; j < COLUNAS; j++) {
            somaLinha += matriz[i][j];
        }
        printf("Linha %d: %d\n", i, somaLinha);
    }

    // Soma de cada coluna
    printf("\n--- Soma de Cada Coluna ---\n");
    for (int j = 0; j < COLUNAS; j++) {
        int somaColuna = 0;
        for (int i = 0; i < LINHAS; i++) {
            somaColuna += matriz[i][j];
        }
        printf("Coluna %d: %d\n", j, somaColuna);
    }

    // Geracao da matriz transposta (5x4)
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            transposta[j][i] = matriz[i][j];
        }
    }

    // Exibicao da matriz transposta
    printf("\n--- Matriz Transposta (%dx%d) ---\n", COLUNAS, LINHAS);
    for (int i = 0; i < COLUNAS; i++) {
        for (int j = 0; j < LINHAS; j++) {
            printf("%*d", LARGURA_CAMPO, transposta[i][j]);
        }
        printf("\n");
    }

    // Localizacao do maior elemento e sua posicao
    int maior = matriz[0][0];
    int linMaior = 0;
    int colMaior = 0;

    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linMaior = i;
                colMaior = j;
            }
        }
    }

    printf("\n--- Maior Elemento ---\n");
    printf("Valor: %d | Posicao: linha %d, coluna %d\n", maior, linMaior, colMaior);

    return 0;
}
