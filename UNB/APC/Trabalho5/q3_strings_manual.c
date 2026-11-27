#include <stdio.h>
int main () {
    char palavra[100];
    
    printf("Digite a palavra que voce quer analisar: ");
    fgets(palavra, 100, stdin);

    for (int n = 0; palavra[n] != '\0'; n++) {
    if (palavra[n] == '\n') {
        palavra[n] = '\0';
        break;
    }
    }

    int i = 0;
    while (palavra[i] != '\0'){
        i++;
    }

   for (int k = 0; palavra[k] != '\0'; k++){//converte as letras das palavras para minusculo (usando a tabela ASCII)
        if (palavra[k] >='A' && palavra[k] <= 'Z'){
            palavra[k] = palavra[k] + 32;
        }

        else if (palavra[k] >= 'a' && palavra[k] <= 'z'){//converte as letras das palavras para maiusculo (usando a tablea ASCII)
            palavra[k] = palavra[k] - 32;
        }
    }

   //contando as vogais na string
   int vogais = 0;
   for(int j = 0; palavra[j] !='\0'; j++){
        char c = palavra[j];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vogais++;
        }
    }
   
    //invertendo a ordem da string (usando a tabela ASCII)
   for (int b = 0; b < i / 2; b++){
        int oposto = i - 1 -b;
        palavra[b] = palavra[b] + palavra[oposto];
        palavra[oposto] = palavra[b] - palavra[oposto];
        palavra[b] = palavra [b] - palavra[oposto];
    }

    //contando quantas palavras tem o texto 
    int mainPalavra = 0;
    int dentroPalavra = 0;
    for (int p = 0; palavra[p] != '\0'; p++){
        if (palavra[p] != ' ' && palavra[p] != '\0' && palavra[p] != '\t'){
            if (dentroPalavra == 0){
                mainPalavra++;
                dentroPalavra = 1;
            }
            else {
                dentroPalavra = 0;
            }
        }
    }
    
    //exibindo resultados
    printf("\n=== Resultados da Analise ===\n");
    printf("Tamanho da string: %d\n", i);
    printf("Quantidade de vogais: %d\n", vogais);
    printf("Quantidade de palavras: %d\n", mainPalavra);
    printf("String invertida: %s\n", palavra);


}