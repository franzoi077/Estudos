#include <stdio.h>
#include <string.h>

int main () {
    char palavra1[50];
    char palavra2[50];

    printf("Digite a primeira palavra: ");
    scanf("%49s", palavra1);

    printf("\n");
    
    printf("Digite a segunda palavra: ");
    scanf("%49s", palavra2);

    if(strcomp(palavra1, palavra2 == 0)){
        printf("as palavras são iguais\n");
    }
    else{
        printf("as palavras são diferentes\n");
    }

    return 0;

}