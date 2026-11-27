#include <stdio.h>
int main () {
    int n1, resultado;
    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    for(int i = 1; i <= 10; i++){
        printf("%d * %d = %d\n",n1, i, n1 * i);
    }
    return 0;
}