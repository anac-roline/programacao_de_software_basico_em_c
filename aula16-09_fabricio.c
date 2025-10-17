#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
	//FILE é uma estrutura definida pela biblioteca stdio.h
	//arquivo é um ponteiro para uma região da memória alocado pela funcao fopen, essa região representa a estrutura FILE
	//fopen recebe como parâmetro o nome do arquivo a ser criado ou lido, e o modo: w, r, b, w+, r+, a+...
	FILE *arquivo = fopen("arquivo.txt", "a+");

	char texto[] = "hello, world\n";
	//fwrite escreve dentro do arquivo o string passado como parâmentro
	//strlen é uma função da biblioteca string.h que retorna o tamanho da string, nesse caso, a string possui 14 elementos
	//o \n conta apenas como 1. Então, strlen retorna 13, pois começa pelo 0
	//fwrite retorna o tamanho do conteúdo escrito, nesse caso, 13 também
	int tamanho_escrito = fwrite(texto, 1, strlen(texto), arquivo);
	printf("Tamanho do conteudo escrito: %d\n", tamanho_escrito);

	//A funcao fseek move o ponteiro de leitura ou gravação do arquivo.
	//SEEK_SET move para o começo do arquivo, SEEK_END move para o final
	//Foi utilizado aqui para mover o ponteiro ao início do arquivo, já que cada chamada das funções de leitura ou escrita: fwrite, fread... 
	//movem o ponteiro para frente. Ou seja, depois de utilizar o fwrite para escrever 'hello, world', estou movendo o ponteiro para o início do arquivo
	fseek(arquivo, 0, SEEK_SET);

	//Criação de um espaço na memória de 1024 bytes(ou caracteres), para armazenar o conteúdo do arquivo. 
	//Caso o conteúdo seja maior que 1024, vai dar erro
	char buffer[1024];
	//fread lê do arquivo uma certa quantidade de bytes, nesse caso 1024(retorno da função 'sizeof(buffer)')
	//e armazena dentro do buffer que criamos
	//Além disso, retorna a quantidade máxima de caracteres lido, ou seja, até encontrar o final do arquivo(EOF)
	int tamanho_lido = fread(buffer, sizeof(char), sizeof(buffer), arquivo);
	printf("Tamanho do conteudo lido: %d\n", tamanho_lido);
	//caso o conteúdo do arquivo seja menor que 1024, sinalizar o final da string(\0) utilizando o tamanho retornado pela funcao fread.
	//Possui a finalidade de apenas mostrar o conteúdo que lemos, não a região total armazenada(1024)
	buffer[tamanho_lido] = '\0';
	printf("Conteudo do arquivo: \n%s\n", buffer);

	//Novamente movendo o ponteiro de leitura para o começo do arquivo, já que a função fread movimentou o ponteiro para o final do arquivo
	fseek(arquivo, 0, SEEK_SET);

	//Cirando um segundo buffer com tamanho de 1024 bytes
	char buffer2[1024];
	//utilizando a função fgets para ler somente a primera linha do arquivo
	//a função fgets lê byte a byte até encontrar uma quebra de linha(\n)
	//Armazena o conteúdo lido dentro do buffer que criamos
	fgets(buffer2, sizeof(buffer2), arquivo);
	printf("Conteudo da primeira linha do arquivo: %s\n", buffer2);

	//Movimentando o ponteiro de leitura para o final do arquivo, pois iremos inserir uma nova linha
	//ou seja, não queremos sobrescrever nenhuma outra, mais sim adicionar, por isso vamos para o final do arquivo
	fseek(arquivo, 0, SEEK_END);

	//fprintf escreve dentro do arquivo uma texto com formatação(no estilo do printf, mas tendo como saída o arquivo, não o terminal)
	//além disso, retorna o tamanho do conteúdo escrito
	int tamanho_escrito2 = fprintf(arquivo, "world, %s\n", "hello");
	printf("Tamanho do conteudo escrito: %d\n", tamanho_escrito2);

	//Aqui movimentamos o ponteiro de leitura para o final do arquivo - tamanho_escrito_2(retornado pelo fprintf)
	//Caso utilizássemos 0 no lugar do -tamanho_escrito2, como utilizado acima, o ponteiro iria se movimentar para o final do arquivo,
	//ou seja, não iríamos conseguir ler nenhum conteúdo, pois o ponteiro estaria no final do arquivo
	//utilizamos o -tamanho_escrito2 para mover o cursor para o começo da última palavra escrita
	//então, o ponteiro estaria assim. 
	//
	//     world, hello
	//    ^
	//    |
	fseek(arquivo, -tamanho_escrito2, SEEK_END);

	//criando uma buffer para armazerna o conteúdo lido
	char buffer3[1024];
	//lendo da posição atual do ponteiro até o final do arquivo(EOF) ou quebra de linha
	//
	//     world, hello
	//    ^            ^
	//    |            | 
	//
	fgets(buffer3, sizeof(buffer3), arquivo);
	printf("Conteudo da ultima linha do arquivo: %s\n", buffer3);

	fclose(arquivo);

	return 0;
}