#include <stdio.h>

#define MAX 50

int main(void) {
    int vet[MAX];
    int n;
    int temRepetido = 0;

    do {
        printf("Digite a quantidade de elementos (1 a %d): ", MAX);
        scanf("%d", &n);
        if (n < 1 || n > MAX) {
            printf("Quantidade invalida!\n");
        }
    } while (n < 1 || n > MAX);

    for (int i = 0; i < n; i++) {
        printf("Digite o elemento [%d]: ", i);
        scanf("%d", &vet[i]);
    }

    for (int i = 0; i < n; i++) {
        // Verifica se vet[i] ja apareceu antes de i
        int jaVisto = 0;
        for (int k = 0; k < i; k++) {
            if (vet[k] == vet[i]) {
                jaVisto = 1;
                break;
            }
        }
        if (jaVisto) {
            continue;
        }

        // Procura se vet[i] se repete nas posicoes seguintes
        for (int j = i + 1; j < n; j++) {
            if (vet[i] == vet[j]) {
                printf("Valor repetido: %d\n", vet[i]);
                temRepetido = 1;
                break; // imprime apenas uma vez para esse valor
            }
        }
    }

    if (!temRepetido) {
        printf("Nenhum valor se repete no vetor.\n");
    }

    return 0;
}
