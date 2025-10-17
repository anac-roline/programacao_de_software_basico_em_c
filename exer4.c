#include <stdio.h>

#include <stdio.h>

#include <string.h>
 
int main(void) {

    char nome[260];

    FILE *arq;

    int ch, ultimo = -1;

    unsigned long long linhas = 0;

    int tem_conteudo = 0;
 
    printf("Informe o nome do arquivo: ");

    if (!fgets(nome, sizeof(nome), stdin)) {

        printf("Erro ao ler o nome do arquivo.\n");

        return 1;

    }

    // Remove \r e/ou \n do final

    nome[strcspn(nome, "\r\n")] = '\0';
 
    arq = fopen(nome, "r");  // modo leitura

    if (!arq) {

        printf("Não foi possível abrir o arquivo %s.\n", nome);

        return 1;

    }
 
    // Conta '\n'; se o arquivo tiver conteúdo e não terminar com '\n', soma 1 no final

    while ((ch = fgetc(arq)) != EOF) {

        tem_conteudo = 1;

        if (ch == '\n') {

            linhas++;

        }

        ultimo = ch;

    }
 
    if (tem_conteudo && ultimo != '\n') {

        linhas++;  // conta a última linha sem '\n'

    }
 
    fclose(arq);
 
    printf("Quantidade de linhas no arquivo %s: %llu\n", nome, linhas);

    return 0;

}

 
#include <stdio.h>

#include <string.h>

#include <errno.h>
 
static int so_espacos(const char *s) {

    /* Retorna 1 se a string contiver apenas espaços/tabs (ou for vazia), 0 caso contrário */

    if (!s || *s == '\0') return 1;

    for (; *s; s++) {

        if (*s != ' ' && *s != '\t') return 0;

    }

    return 1;

}
 
int main(void) {

    char nome[260];
 
    printf("Insira o nome do arquivo a ser excluído: ");

    if (!fgets(nome, sizeof(nome), stdin)) {

        printf("Erro ao ler o nome do arquivo.\n");

        return 1;

    }
 
    /* Remove a quebra de linha (\n e/ou \r) lida pelo fgets */

    nome[strcspn(nome, "\r\n")] = '\0';
 
    /* Validação: vazio ou apenas espaços */

    if (nome[0] == '\0' || so_espacos(nome)) {

        printf("Nome de arquivo inválido: vazio ou apenas espaços.\n");

        return 1;

    }
 
    /* Tenta remover o arquivo */

    if (remove(nome) == 0) {

        printf("O arquivo %s foi excluído com sucesso...!!\n", nome);

        return 0;

    } else {

        /* Mensagem de erro descritiva (ex.: inexistente, permissão negada, caminho inválido) */

        fprintf(stderr, "Falha ao excluir o arquivo \"%s\": %s\n", nome, strerror(errno));

        return 1;

    }

}

 