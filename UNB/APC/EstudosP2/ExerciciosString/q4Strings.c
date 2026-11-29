#include <stdio.h>
#include <string.h>

int main (){
    char email[200];
    char *p;
    char *arroba;
    int tam, validacao;


    do {
        arroba = NULL;
        validacao = 0;

        printf("Digite seu Email: ");
        fgets(email, sizeof(email), stdin);

        tam = strlen(email);

        if(tam > 0 && email[tam - 1] == '\n'){
            email[tam - 1] = '\0';
            tam--;
        }

        p = email; //faz com que ele comece no primeiro caractere da string

        while (*p != '\0'){
            if (*p == '@'){
                arroba = p;
                break;
            }
            p++;
        }

        if(arroba == NULL || arroba == email){
            printf("Email invalido\n");
            validacao = 0;
        }
        else if(tam < 3 || strcmp(email + tam - 3, ".br") != 0){ //vendo se tem o dominio 
            printf("Email invalido\n");
            validacao = 0;
        }
        else if(arroba >= email + tam - 3){ //não pode porque ele estaria na posicão o arroba
            printf("Email invalido\n");
            validacao = 0;
        }
        else{
            printf("Email valido\n");
            int tamNome = (int)(arroba - email);
            printf("Nome do usuario: %.*s\n", tamNome, email);
            printf("dominio (depois do arroba): %s\n", arroba + 1);
            validacao = 1;
        }


    }while (!validacao);

    return 0;
    
}
