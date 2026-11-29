#include <stdio.h>
#define ordem 3

int main () { 
    int matriz [ordem][ordem];
    int transposta [ordem][ordem];

    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            printf("Digite o elemento [%d][%d]", i , j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            transposta[j][i] = matriz[i][j];
        }
    }

    int simetrica = 1;
    for(int i = 0; i < ordem; i++){
        for(int j = 0; j < ordem; j++){
            if(transposta[j][i] != matriz[i][j]){ //usa o diferente porque basta um elemento diferente para que ela não seja mais simetrica
                simetrica = 0;
                break;
            }
        }
        if (!simetrica){//para sair do laço externo tambem
            break;
        }
    }

    for (int i = 0; i < ordem; i++){
        for (int j = 0; j < ordem; j++){
            printf("%5d", matriz[i][j]);
        }
        printf("\n");
    }
    
    for (int i = 0; i < ordem; i++){
        for (int j = 0; j < ordem; j++){
            printf("%5d", transposta[i][j]);
        }
        printf("\n");
    }

    if (simetrica){
        printf("A matriz é simetirca\n");
    }
    else{
        printf("A matriz não é simetrica\n");
    }

    return 0;
}