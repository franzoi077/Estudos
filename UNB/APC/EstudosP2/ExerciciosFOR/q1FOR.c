#include <stdio.h>
int main () {
    int n; 
    int soma_par = 0, soma_total = 0;

    printf("Digite o numero N: ");
    scanf("%d", &n);

    for(int i = 0; i <= n; i++){
        soma_total+= i;
        if(i % 2 == 0){
            soma_par++;
        }
        printf("%d", i);
    }
    printf("\n");
    printf("soma total; %d\n", soma_total);
    printf("soma par %d\n", soma_par);

    return 0;
}
