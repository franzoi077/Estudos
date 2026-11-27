#include <stdio.h>

#define TAM 3
#define VAZIO '-'

int main(void) {
    char tabuleiro[TAM][TAM];
    char jogadorAtual = 'X';
    int linha, coluna;
    int jogadas = 0;
    int venceu = 0;

    // 1. Inicializa o tabuleiro 3x3 com '-'
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = VAZIO;
        }
    }

    // 2. Loop principal da partida
    while (!venceu && jogadas < TAM * TAM) {
        // Exibe o tabuleiro atual
        printf("\n   0   1   2\n");
        for (int i = 0; i < TAM; i++) {
            printf("%d ", i);
            for (int j = 0; j < TAM; j++) {
                printf(" %c ", tabuleiro[i][j]);
                if (j < TAM - 1) {
                    printf("|");
                }
            }
            printf("\n");
            if (i < TAM - 1) {
                printf("  ---+---+---\n");
            }
        }

        // Solicita e valida a jogada (fora dos limites ou ocupada)
        int jogadaValida = 0;
        do {
            printf("\nJogador '%c', digite linha e coluna (0 a 2): ", jogadorAtual);
            if (scanf("%d %d", &linha, &coluna) != 2) {
                while (getchar() != '\n');
                printf("Entrada invalida! Digite dois numeros inteiros.\n");
                continue;
            }

            if (linha < 0 || linha >= TAM || coluna < 0 || coluna >= TAM) {
                printf("Posicao fora do tabuleiro! Use valores entre 0 e 2.\n");
            } else if (tabuleiro[linha][coluna] != VAZIO) {
                printf("Posicao ja ocupada! Escolha uma posicao livre ('-').\n");
            } else {
                jogadaValida = 1;
            }
        } while (!jogadaValida);

        // Registra a jogada e conta
        tabuleiro[linha][coluna] = jogadorAtual;
        jogadas++;

        // 3. Verifica vitoria em linha ou coluna
        for (int i = 0; i < TAM; i++) {
            if (tabuleiro[i][0] == jogadorAtual &&
                tabuleiro[i][1] == jogadorAtual &&
                tabuleiro[i][2] == jogadorAtual) {
                venceu = 1;
            }
            if (tabuleiro[0][i] == jogadorAtual &&
                tabuleiro[1][i] == jogadorAtual &&
                tabuleiro[2][i] == jogadorAtual) {
                venceu = 1;
            }
        }

        // 4. Verifica vitoria nas diagonais principal e secundaria
        if ((tabuleiro[0][0] == jogadorAtual &&
             tabuleiro[1][1] == jogadorAtual &&
             tabuleiro[2][2] == jogadorAtual) ||
            (tabuleiro[0][2] == jogadorAtual &&
             tabuleiro[1][1] == jogadorAtual &&
             tabuleiro[2][0] == jogadorAtual)) {
            venceu = 1;
        }

        // 5. Encerra se houve vitoria ou empate; caso contrario, alterna jogador
        if (venceu) {
            printf("\n   0   1   2\n");
            for (int i = 0; i < TAM; i++) {
                printf("%d ", i);
                for (int j = 0; j < TAM; j++) {
                    printf(" %c ", tabuleiro[i][j]);
                    if (j < TAM - 1) {
                        printf("|");
                    }
                }
                printf("\n");
                if (i < TAM - 1) {
                    printf("  ---+---+---\n");
                }
            }
            printf("\nParabens! O jogador '%c' venceu a partida!\n", jogadorAtual);
        } else if (jogadas == TAM * TAM) {
            printf("\n   0   1   2\n");
            for (int i = 0; i < TAM; i++) {
                printf("%d ", i);
                for (int j = 0; j < TAM; j++) {
                    printf(" %c ", tabuleiro[i][j]);
                    if (j < TAM - 1) {
                        printf("|");
                    }
                }
                printf("\n");
                if (i < TAM - 1) {
                    printf("  ---+---+---\n");
                }
            }
            printf("\nEmpate! O tabuleiro ficou completo sem vencedores.\n");
        } else {
            jogadorAtual = (jogadorAtual == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
