#include <stdio.h>
#include <string.h>

int main () {
    char rua [100];
    int casa;
    size_t tam;

    printf("Digite a sua rua: ");
    fgets(rua, sizeof(rua), stdin);

    tam = strlen(rua);

    if(tam > 0 && rua[tam - 1] == '\n'){
        rua[tam - 1] = '\0';
    }

    printf("diite o seu numero: ");
    scanf("%d", &casa);

    printf("Rua %s, numeero %d\n", rua, casa);
    printf("o nome da rua tem %zu caracteres\n", tam);

    return 0;
}