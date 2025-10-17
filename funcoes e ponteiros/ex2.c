#include <stdio.h>

// Declaração de um array estático que representa as 
// coordenadas da DreamHouse.
int dreamHouseCoords[2] = {100, 200};

// Definiçao da função 'findDreamHouse' (Encontrar Casa dos 
// Sonhos)
int *findDreamHouse(){
    printf("Barbie está encontrando a Casa dos Sonhos...\n");
    printf("O endereço da localização (o ponteiro) será retornado.\n");

    // Retornamos o endereço base ( o primeiro elemento) do
    //  array
    // O nome de um array (sem colchetes) já é um ponteiro
    // para o seu primeiro elemento.
    return dreamHouseCoords;
}

int main(){
    // declaramos um PONTEIRO 'houseLocation' para armazenar o 
    // ENDEREÇO que a função 'findDreamHouse' irá nos devolver.
    int *houseLocation = NULL; // inicializamos com NULL 
    // (aponta para 'nada' seguro).

    houseLocation = findDreamHouse();

    printf("\n-------Localização Encontrada----\n");
    printf("Cordenada X (Ponteiro[0]): %d\n", houseLocation[0]);
    printf("Cordenada Y (Pontteiro[1]): %d\n", houseLocation[1]);

    printf("Coordenada Y (Ponteiro + 1): %d\n", *(houseLocation + 1));

    return 0;
}
