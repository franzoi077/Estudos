#include <stdio.h>
int main () {
    int n1, n2, resultado;
    int escolha;
    
    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    printf("======calculadora======\n");
    printf("1 - adição\n");
    printf("2 - subtração\n");
    printf("3 - multiplicação\n");
    printf("4 - divisão\n");
    scanf("%d", &escolha);

    switch (escolha) {
    case 1:
        printf("%d + %d = %d\n",n1, n2, n1 +n2);
        break;
    case 2:
        printf("%d - %d = %d\n",n1, n2, n1 - n2);
        break;
    case 3:
        printf("%d * %d = %d\n",n1, n2, n1 * n2);
        break;
    case 4:
         if (n2 == 0){
            printf("erro na operação, impossivel dividir por 0\n");
        }
        else{
            printf("%d / %d = %.2f\n", n1, n2, (float)n1/ n2);
            break;
        }
    default:
            printf("escolha errada");
            break;
    }
    
    return 0;
}