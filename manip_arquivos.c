#include <stdio.h>

int main() {
    FILE *arquivo;
    char frase[100];
    //Abre (ou cria) o arquivo "teste.txt" em modo escrita
    arquivo = fopen("teste.txt", "w");

    if (arquivo == NULL) {
        printf("Erro ao criar arquivo!\n");
        return 1; // encerra o programa em caso de erro
    }
 
    // Solicita ao usuário que insira uma frase
    printf("Insira uma frase para o arquivo: ");
    fgets(frase, sizeof(frase), stdin);
 
    // Grava a frase no arquivo
    fputs(frase, arquivo);
 
    // Fecha o arquivo
    fclose(arquivo);
 
    // Mensagem final
    printf("O arquivo teste.txt foi criado com sucesso...!!\n");
 
    return 0;
}
    
