#include <stdio.h>

int main(){
    int numeros[10]; // declaração do vetor com 10 posições
    int i;

    // Leitura dos vetores
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++){
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // impressão dos valores armazenados
    printf("\nOs numeros armazenados foram:\n");
    for (i = 0; i < 10; i++){
        printf("numeros[%d] = %d\n", i, numeros[i]);
    }

    return 0;
}