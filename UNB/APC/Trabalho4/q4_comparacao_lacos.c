#include <stdio.h>
int main () {
    //soma dos numeros pares de 1 a 100 com os 3 tipos de laços de repetição
    int soma_for = 0; //com for
    for (int i =1; i <= 100; i++){
        if (i % 2 == 0){
            soma_for += i;
        }
    }

    //com while
    int soma_while = 0;
    int j = 1;
    while (j <= 100){
        if(j % 2 == 0){
            soma_while += j;
        }
        j++;
    }
    
    //com do-while

    int soma_do_while = 0;
    int k = 1;
    do{
        if(k % 2 == 0){
            soma_do_while += k;
        }
        k++;
    }
    while(k <= 100);

    //exibindo os resultados 
    printf("=== SOMA DOS NUMEROS PARES DE 1 A 100 ===\n");
    printf("Resultado com for:      %d\n", soma_for);
    printf("Resultado com while:    %d\n", soma_while);
    printf("Resultado com do-while: %d\n", soma_do_while);

    if(soma_for == soma_do_while && soma_do_while == soma_while){
        printf("Os tres valores são identicos\n\n");
    }
    else{
        printf("s valores são diferentes\n\n");
    }

    //contagem de digitos
    int numero = 0;

    printf("=== Contagem dos digitos ===\n");
    printf("Digite um numero inteiro e positivo");
    scanf("%d", &numero);

    int temp = numero;
    int digitos = 0;
    while (temp > 0)
    {
        temp /= 10;
        digitos++;
    }

    printf("o numero %d possui %d %s\n\n", numero, digitos, (digitos == 1) ? "digito" : "digitos");
    
    //Tabela comparativa das estruturas de repeticao 
    const char *linha = "+------------+----------------+---------------+----------------------------------------------+";

    printf("=== TABELA COMPARATIVA DAS ESTRUTURAS DE REPETICAO ===\n");
    printf("%s\n", linha);
    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "Estrutura", "Verificacao", "Execucao Min.", "Situacao mais adequada");
    printf("%s\n", linha);

    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "for", "Antes do laco", "0 vezes", "Numero de iteracoes conhecido previamente");
    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "", "(pre-teste)", "", "(ex.: percorrer intervalos ou vetores).");
    printf("%s\n", linha);

    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "while", "Antes do laco", "0 vezes", "Numero de iteracoes desconhecido; depende");
    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "", "(pre-teste)", "", "de uma condicao (ex.: divisoes sucessivas).");
    printf("%s\n", linha);

    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "do-while", "Apos o laco", "1 vez", "Bloco precisa rodar ao menos uma vez antes");
    printf("| %-10s | %-14s | %-13s | %-44s |\n",
           "", "(pos-teste)", "", "da checagem (ex.: menus e validacoes).");
    printf("%s\n", linha);

    return 0;
    //a tabela acima foi construida com ajuda integral de IA
}