#include <stdio.h>

// função contar drois recebe um ponteiro para o primeiro 
// elemento do array (int *droidArray) e o tamanho do array
// (arraySize).

void countDroids(int *droidArray, int arraySize){
    printf("Iniciando a contagem de droids na Millenium Falcon...\n");
    int totalDroids = 0;

    int *currentDroid = droidArray;

    while (currentDroid < (droidArray + arraySize)) {
        totalDroids += *currentDroid;

        currentDroid++;
    }

    printf("Contagem final: %d droids encontrados.\n", totalDroids);
}

int main(){
    int sectorDroids[] = {5, 2, 8, 1};

    int arraySize = sizeof(sectorDroids) / sizeof(sectorDroids[0]);

    countDroids(sectorDroids, arraySize);

    return 0;
}
