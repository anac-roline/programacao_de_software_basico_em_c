#include <stdio.h>

int main() {
    FILE *arquivo;
    char nome_arquivo[100];
    //Abre (ou cria) o arquivo "teste.txt" em modo escrita
    arquivo = fopen("teste.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo!\n");
        return 1; // encerra o programa em caso de erro
    }
 
    // Solicita ao usuário que insira uma frase
    printf("Insira o nome do arquivo: ");
    fgets(nome_arquivo, sizeof(nome_arquivo), stdin);
 
    // Grava a frase no arquivo
    fputs(nome_arquivo, arquivo);
 
    // Fecha o arquivo
    fclose(arquivo);
 
    // Mensagem final
    printf("O arquivo teste.txt foi aberto com sucesso!!!\n");
 
    return 0;
}

/// revisar e terminar depois
