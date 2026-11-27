#include <stdio.h>
#define tam 15

int main() {
    int lista[tam];
    int i, j, temp;

    printf("Digite os %d valores para o vetor\n", tam);

    // lendo os valores para o vetor
    for (j = 0; j < tam; j++) {
        printf("valor %d: ", j);
        scanf("%d", &lista[j]);
    }

    // encontrando o maior e o menor valor
    int maior = lista[0];
    int menor = lista[0];
    for (i = 0; i < tam; i++) {
        if (lista[i] > maior) {
            maior = lista[i];
        }
        if (lista[i] < menor) {
            menor = lista[i];
        }
    }

    // calculando a media dos valores
    int soma = 0;
    for (int a = 0; a < tam; a++) {
        soma += lista[a];
    }
    int media = soma / tam;

    // valores acima, abaixo e negativos
    int acima = 0, abaixo = 0, negativos = 0;
    for (int k = 0; k < tam; k++) {
        if (lista[k] > media) {
            acima++;
        }
        if (lista[k] < media) {
            abaixo++;
        }
        if (lista[k] < 0) {
            negativos++;
        }
    }

    // invertendo o vetor (apenas ate a metade)
    for (int b = 0; b < tam / 2; b++) {
        temp = lista[b];
        lista[b] = lista[tam - 1 - b];
        lista[tam - 1 - b] = temp;
    }

    printf("=== Exibindo os valores ===\n");
    printf("maior valor: %d\n", maior);
    printf("menor valor: %d\n", menor);
    printf("media dos valores: %d\n", media);
    printf("valores acima da media: %d\n", acima);
    printf("valores abaixo da media: %d\n", abaixo);
    printf("valores negativos: %d\n", negativos);

    printf("vetor invertido: ");
    for (int x = 0; x < tam; x++) {
        printf("%d ", lista[x]);
    }
    printf("\n");

    return 0;
}
