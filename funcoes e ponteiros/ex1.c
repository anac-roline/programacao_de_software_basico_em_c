#include <stdio.h>

// Deficação da função 'trainJedi' (Treinar Jedi)
// Esta função recebe um PONTEIRO para um inteiro (int *).
// O ponteiro 'saberPower' aponta para o nível de poder do
// sabre de luz de um Jedi. Ao invés de receber o VALOR do poder
// ela recebe o ENDEREÇO de memória onde o poder está 
// armazenado.

void trainJedi(int *saberPower){
    // usamos o operador de desreferenciação '*' para ACESSAR 
    // o valor que está no endereço apontado por 'saberPower'.
    // Aumentamos o poder em 10. Esta mudança afeta a variável
    // original lá na função 'main', pois estamos modificando o
    // valor NO ENDEREÇO.
    *saberPower = *saberPower + 10;

    printf("-------Treinamento Jedi concluído-------\n\n");
    printf("O poder do sabre de luz no endereço de memória foi aumentado para: %d\n\n", *saberPower);
}

int main(){
    // variável que armazena o nível de poder de Luke Skywalker.
    int lukeSaberPower = 50;

    printf("-----Star Wars: O Treinamento -----\n\n");
    printf("Poder inicial do sabre de luz de Luke: %d\n\n", lukeSaberPower);

    // CHAMADA DA FUNÇÃO:
    // Passamos o ENDEREÇO de memória da variável
    // 'lukeSaberPower' usandoo o operador '&'.
    //O '&' é chamado de 'operador de endereço' ou 'referência'
    // Ele diz: "Não envie o valor 50, envie o endereço onde 50
    //  está guardado."
    trainJedi(&lukeSaberPower);

    // Note que a variável 'lukeSaberPower' FORA da função 
    // 'trainJedi' foi modificada.
    printf("O poder final do sabre de luz de Luke (após treinamento): %d\n", lukeSaberPower);


    return 0;
}