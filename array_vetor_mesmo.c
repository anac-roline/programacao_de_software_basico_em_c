#include <stdio.h>

int main(){

   //decclarando um vetor
   // VARIAVEL: conjunto[<dimensão>] de <tipo de dado>
   // vetor também é uma matriz de 1 dimensão 

   // <tipo><nome_variavel>[tamanho];
   //    int notas[8]
   // Esse comando cria 8 posições consecutivas de memória capazes de 
   // armazenar valores inteiros, acessíveis de x[0] ate x[7].
   // ESTRUTURA DE DADOS IDEAL PARA PERCORRER UM VETOR: for geralmente chamada
   // de i, 
   // Estrutura de repetição for, loop for: comand usado para executar um
   //  bloco de código um número específico de vezes. Ideal quando o número 
   //  de repetições é conhecido antecipadamente.

   float medias[8], soma = 0.0, mediaGeral; // veetor para armazenaar médias de 8 alunos
   int i;

   printf("O programa para calcular a média geral da turma (8 alunos)\n\n");
   for (i = 0; i < 8; i++){
      printf("Digite a média do aluno %d: ", i + 1);
      scanf("%f", &medias[i]);
      soma += medias[i];
   }
   mediaGeral = soma / 8;

   printf("\nMédias individuais:\n");
   for (i = 0; i < 8; i++){
      printf("Aluno %d: %.2f\n", i + 1, medias[i]);
   }
   printf("\nMÉDIA GERAL DA TURMA = %.2f\n", mediaGeral);

   return 0;
}