#include <stdio.h>
#include <string.h>
int main () {
    char cpf[20];
    int tamanho;
    int valido;
   
    do {
        valido = 1;
        printf("Digite seu cpf: ");
        fgets(cpf, sizeof(cpf), stdin);

        tamanho = strlen(cpf);
    

        if (tamanho > 0 && cpf[tamanho - 1] == '\n'){
            cpf [tamanho - 1] = '\0';
            tamanho--;

        }

        if (tamanho != 14){
            printf("Formato invalido! Use 14 caracteres (000.000.000-00).\n");
            valido = 0;
        }
        else if(cpf[3] != '.' || cpf[7] != '.' || cpf[11] != '-'){
            printf("Formato errado coloque os dois ponstos e o hifen\n");
            valido = 0;
        }
       else {
        for(int i = 0; i < 14; i++){
            if(i == 3 || i == 7 || i == 11){
                continue;
            }
            if (cpf[i] < '0' || cpf[i] > '9'){
                printf("Formato invalido! Use apenas numeros onde e digito.\n");
                valido = 0;
                break;
            }
        }
        }
    } while (!valido);

    printf("CPF valido: %s\n", cpf);
    return 0;
}