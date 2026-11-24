#include <stdio.h>
int main(){
    float notas;
    int realizadas, faltam;
    int tentativas_invalidas = 0;

    printf("Digite a nota do aluno entre 0.0 e 10.0: ");
    scanf("%f", &notas);

    while(notas < 0.0 || notas > 10.0){
        tentativas_invalidas++;
        printf("nota invalida digite outro valor entre 0.0 e 10.0: ");
        scanf("%f", &notas);
    }

    printf("Digite o quantas provas faltam para o aluno(0 - 4): ");
    scanf("%d", &realizadas);

    faltam = 4 - realizadas;

    if(faltam > 0){
        printf("contagem regressiva para o fim das avaliaçoes: \n");
        while (faltam > 0){
            printf("faltam %d avaliações\n", faltam);
            faltam--;
        }
    }
    else{
        printf("o aluno ja realizou todas as avaliações\n");
    }
    printf("\nSituacao do aluno: %s\n", (notas >= 5.0) ? "Aprovado" : "Reprovado");
    printf("Tentativas invalidas realizadas: %d\n", tentativas_invalidas);

    return 0;
}