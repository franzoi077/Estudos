#include <stdio.h>
#include <string.h>

int main () {
    char palavra [50];

    printf("Digite uma palavra de no maixmo 50 caracteres: ");
    scanf("%49s", palavra);

    int tamanho = strlen(palavra);

    printf("A palavra que voce digitou foi \"%s\"\n", palavra);
    printf("o tamano da palavra é %d\n", tamanho);

    return 0;
}