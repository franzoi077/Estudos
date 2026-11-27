#include <stdio.h>

#define FILEIRAS 2
#define ASSENTOS 3

int main() {
    // -------------------------------------------------------------
    // 1. CONCEITO, DECLARAÇÃO E INICIALIZAÇÃO
    // Um cinema com 2 fileiras e 3 assentos por fileira (array de arrays)
    // -------------------------------------------------------------
    
    // Inicialização completa: Fileira 0 (VIP = R$ 40) e Fileira 1 (Padrão = R$ 20)
    int cinema[FILEIRAS][ASSENTOS] = {
        {40, 40, 40},
        {20, 20, 20}
    };

    // Exemplo de inicialização parcial: apenas a primeira poltrona teve o preço definido
    // As outras viram 0 automaticamente (cortesia/livres)
    int sessao_promocional[2][2] = { {15} }; 

    // Exemplo de inicialização linear: valores inseridos direto em fila
    int precos_rapidos[2][2] = {10, 15, 20, 25};

    // -------------------------------------------------------------
    // 2. ACESSO VISUAL COM LOOPS ANINHADOS
    // Percorre fileira por fileira (linhas) e assento por assento (colunas)
    // -------------------------------------------------------------
    printf("=== Mapa da Sala de Cinema (Visual) ===\n");
    for (int f = 0; f < FILEIRAS; f++) {
        printf("Fileira %d: ", f);
        for (int a = 0; a < ASSENTOS; a++) {
            printf("[R$ %d] ", cinema[f][a]);
        }
        printf("\n");
    }

    // -------------------------------------------------------------
    // 3. ORDEM DE LINHA (ROW-MAJOR)
    // Na fita de memória RAM, as fileiras ficam enfileiradas uma após a outra
    // -------------------------------------------------------------
    printf("\n=== Poltronas na Memoria RAM (Row-Major) ===\n");
    int *memoria_linear = (int *)cinema;
    for (int k = 0; k < (FILEIRAS * ASSENTOS); k++) {
        printf("Poltrona sequencial %d: R$ %d | Endereco: %p\n", k, memoria_linear[k], (void*)&memoria_linear[k]);
    }

    // -------------------------------------------------------------
    // 4. FÓRMULA DE ENDEREÇAMENTO
    // Queremos acessar o ingresso da Fileira 1, Assento 2 (última poltrona)
    // Formula: base + (i * num_colunas + j) * tamanho
    // -------------------------------------------------------------
    int f = 1; // Linha (Fileira)
    int a = 2; // Coluna (Assento)
    int total_assentos_por_fileira = ASSENTOS; // num_colunas

    char *base = (char *)&cinema[0][0];
    int tamanho = sizeof(int);

    // Endereço calculado pela fórmula matemática
    char *end_calculado = base + (f * total_assentos_por_fileira + a) * tamanho; 
    
    // Endereço real na memória retornado pelo C
    char *end_real = (char *)&cinema[f][a];

    printf("\n=== Validacao da Formula ===\n");
    printf("Preco da Fileira %d, Assento %d: R$ %d\n", f, a, cinema[f][a]);
    printf("Pulo em poltronas: (%d fileiras puladas * %d assentos) + %d assentos = %d posicoes\n",
           f, total_assentos_por_fileira, a, (f * total_assentos_por_fileira + a));
    printf("Endereco Real:      %p\n", (void*)end_real);
    printf("Endereco Calculado: %p\n", (void*)end_calculado);

    return 0;
}