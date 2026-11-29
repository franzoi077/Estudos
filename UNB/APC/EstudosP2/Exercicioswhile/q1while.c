#include <stdio.h>

int main () {
    int n, multiplo, soma = 0;

    do{
        printf("Digite um numero para ver a sua tabauada: ");
        scanf("%d", &n);
        
        if(n > 10 || n < 1){
            printf("numero fora do intevalo 1-10, tente novamente\n");
        }
    }while (n > 10 || n < 1);

    int i = 0;
    while (i < 10){
        multiplo = 0;
        i++;
        multiplo = n * i;
        soma += multiplo;        
        printf("%d X %d = %d\n",n , i, multiplo);
    }
    
    printf("soma dos resultados: %d\n", soma);
    
    return 0;
}