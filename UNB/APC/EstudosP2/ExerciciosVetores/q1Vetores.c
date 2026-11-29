#include <stdio.h>

int main () {
    float notas[50];
    int n, validador;
    do {
        validador = 0;
        printf("Digite o numero de alunos, no maximo 50: ");
        if (scanf("%d", &n) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            printf("entrada invalida, digite um numero inteiro\n");
            continue;
        }

        if(n > 50 || n < 1){
            printf("numero invalido, tente novamente\n");
            validador = 0;
        }
        else{
            printf("numero aceito!\n"); 
            validador = 1;
        }
    }while(!validador);

    for(int i = 0; i < n; i++){
        printf("Digite a nota %d: ", i);
        scanf("%f", &notas[i]);

        printf("A nota do aluno %d é %.2f\n", i, notas[i]);
    }

    float media, soma = 0.0;
    float menor_nota = notas[0], maior_nota = notas[0];
    for(int k = 0; k < n; k++){
        soma += notas[k];

        //achando a maior nota
        if(notas[k] > maior_nota){
            maior_nota = notas[k];
        }

        //achando a menor nota 
        if(notas[k] < menor_nota){
            menor_nota = notas[k];
        }

    }
    media = soma / n;
    printf("a media é %.2f\n", media);
    printf("a maior nota é %.2f\n", maior_nota);
    printf("a menor nota é %.2f\n", menor_nota);
    

    int acima_media = 0, aprovados = 0;
    for (int i = 0; i < n; i++) {
        if (notas[i] > media) {
            acima_media++;
        }
        if (notas[i] >= 5.0f) { // ajuste 5.0f para a nota mínima da sua disciplina
           aprovados++;
        }
}


    printf("%d alunos ficaram acima da media\n", acima_media);
    printf("%d alunos foram aprovados\n", aprovados);


    return 0;
}