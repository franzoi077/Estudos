#include <stdio.h>
#include <string.h>

int main() {
    char endereco[200];
    int tamnaho, casa;

    printf("Digite seu endereço: ");
    fgets(endereco, sizeof(endereco), stdin);

    tamnaho = strlen(endereco);

    if(tamnaho > 0 && endereco[tamnaho - 1] == '\n'){
        endereco[tamnaho - 1] = '\0';
    }

    printf("Digite o nuemro da casa: ");
    scanf("%d", &casa);

    printf("%s, rua %d\n", endereco, casa);
    
    return 0;
}