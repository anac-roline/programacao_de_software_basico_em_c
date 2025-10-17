#include <stdio.h>
 
int main() {
    int numeros[15];   // Vetor com 15 posições inteiras
    int i, maior, menor;
 
    // Leitura dos valores
    printf("Digite 15 numeros inteiros:\n");
    for (i = 0; i < 15; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
 
    // Inicializa maior e menor com o primeiro elemento
    maior = numeros[0];
    menor = numeros[0];
 
    // Percorre o vetor comparando valores
    for (i = 1; i < 15; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
        }
    }
 
    // Exibição dos resultados
    printf("\nO maior valor digitado foi: %d\n", maior);
    printf("O menor valor digitado foi: %d\n", menor);
 
    return 0;
}