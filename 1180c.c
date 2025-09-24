#include <stdio.h>
#include <stdlib.h>
 
int main() {
    int N, menor, posicao;
    scanf("%d", &N);
    int *X;
    X = (int *)malloc(N * sizeof(int));
    for(int i = 0; i < N; i++){
        scanf("%d", &X[i]);
    }
    menor = X[0];
    for(int i = 0; i < N; i++){
        if(X[i] < menor){
            menor = X[i];
            posicao = i;
        }
    }
    printf("Menor valor: %d\n", menor);
    printf("Posicao: %d", posicao);
    free(X);
    return 0;
}