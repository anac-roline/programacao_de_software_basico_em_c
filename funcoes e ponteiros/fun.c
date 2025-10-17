#include <stdio.h>

void trocar_variaveis_sem_passar_referencia(int a, int b){
    printf("funcao1 Valor de a: %d e endereco de a: %lld\n", a, &a);
    printf("funcao1 Valor de b: %d e endereco de b: %lld\n", b, &b);

    int temporario = a;
    a = b;
    b = temporario;

    printf("funcao1 a: %d e b: %d\n", a, b);
}

void trocar_variaveis_passando_refenrecia(int *a, int *b){
    printf("funcao2 Valor de a: %d e endereco de a: %lld\n", *a, a);
    printf("funcao2 Valor de b: %d e endereco de b: %lld\n", *b, b);

    int temporario = *a; //10
    *a = *b; // *a = 25
    *b = temporario; //*b = temporario

    printf("funcao2 a: %d e b: %d\n", *a, *b);
}

void executar_alguma_tarefa(int *status){
    *status = 1;
}

void main(){
    int a = 10, b = 25;

    printf("Valor de a: %d e endereco de a: %lld\n", a, &a);
    printf("Valor de b: %d e endereco de b: %lld\n\n", b, &b);


    trocar_variaveis_sem_passar_referencia(a, b);
    printf("primeira troca a: %d e b: %d\n\n", a, b);

    trocar_variaveis_passando_refenrecia(&a, &b);
    printf("segunda troca a: %d e b: %d\n\n", a, b);

    int status;
    executar_alguma_tarefa(&status);
    printf("Status da funcao: %d\n", status);

    return;
}