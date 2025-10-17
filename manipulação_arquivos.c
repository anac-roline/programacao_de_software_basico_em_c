#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp;
    char texto[30] = "Tchau Ana\n";

    fp = fopen("saida.txt", "w");

    if (fp == NULL){
        printf("Erro na abertura do arquivo.\n");
        return 1;
    }

    fputs(texto,fp);

    fclose(fp);

    return 0;
}