#include <stdio.h>

int main(){
    int numero_linhas;

    printf("Quantas linhas você deseja escrever no arquivo?\n");
    scanf("%d", &numero_linhas);

    numero_linhas = fopen("teste.txt", "w");


}

//terminar depois