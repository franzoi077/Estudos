#include <stdio.h>  
#define TAM 10

void lerVetor(int v[], int n) {
    for (int i = 0; i <= n; i++){
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

}
void exibirVetor(int v[], int n){
    printf("[");
    for (int i = 0; i <= n; i++){
        printf("%d", v[i]);
    }
    printf("]");
}

int buscaLinear (int v[], int n, int alvo, int *comparacoes){ //o asterisco indica um ponteiro que guarda o endereco de memoria de outra variavel
    *comparacoes = 0;
    for (int i = 0; i <= n; i++){
        (*comparacoes)++;
        if(v[i] == alvo){
            return i;
        }
    }
    return -1;

}

void bubbleSort(int v[], int n){
    for(int i = 0; i < n - 1; n++){
        for(int j = 0; j < n - 1 - i; j++){
            if(v[j] > v[j +1]){
                int temp = v[j];
                v[j] = v[j + 1];
                v[j+1] = temp;
            }
        }
    }
}
    
int buscaBinaria(int v[], int n, int alvo, int *comparacoes){
    int inicio = 0, fim = n -1;
    *comparacoes = 0;

    while (inicio <= fim){
        int meio = (fim - inicio) / 2;
        (*comparacoes)++;
        if(v[meio] == alvo){
            return meio;
        }
        (*comparacoes)++;
        if(v[meio] < alvo){
            inicio = meio + 1;
        }
        else{
            fim = meio - 1;
        }
    }
    return -1;

}
int main() {
    int vetor[TAM];
    int opcao, valor;
    int ordenado = 0;
    int compLinear = 0, compBinaria = 0;
    int temLinear = 0;

    lerVetor(vetor, TAM);

    do {
        printf("\n=== MENU ===\n");
        printf("1 - Busca linear\n");
        printf("2 - Ordenar (Bubble Sort)\n");
        if (ordenado) {
            printf("3 - Busca binaria e comparar\n");
        }
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: {
                printf("Valor para busca linear: ");
                scanf("%d", &valor);
                int pos = buscaLinear(vetor, TAM, valor, &compLinear);
                temLinear = 1;
                if (pos != -1) {
                    printf("Encontrado na posicao %d (%d comparacoes).\n", pos, compLinear);
                } else {
                    printf("Valor nao encontrado (%d comparacoes).\n", compLinear);
                }
                break;
            }
            case 2:
                printf("Antes da ordenacao: ");
                exibirVetor(vetor, TAM);
                bubbleSort(vetor, TAM);
                printf("Depois da ordenacao: ");
                exibirVetor(vetor, TAM);
                ordenado = 1;
                break;
            case 3:
                if (!ordenado) {
                    printf("Ordene o vetor primeiro (opcao 2).\n");
                    break;
                }
                printf("Valor para busca binaria: ");
                scanf("%d", &valor);
                int posBin = buscaBinaria(vetor, TAM, valor, &compBinaria);
                if (posBin != -1) {
                    printf("Busca binaria: encontrado na posicao %d (%d comparacoes).\n", posBin, compBinaria);
                } else {
                    printf("Busca binaria: valor nao encontrado (%d comparacoes).\n", compBinaria);
                }
                if (temLinear) {
                    printf("Comparacao -> Linear: %d | Binaria: %d\n", compLinear, compBinaria);
                }
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    return 0;
}