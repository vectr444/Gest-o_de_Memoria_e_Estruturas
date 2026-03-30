/*
 * Exercicio 05 - Passagem por Referencia
 * Cria uma funcao que recebe o endereco de um int
 * e dobra o seu valor original no main.
 */

#include <stdio.h>

/* Funcao que recebe um ponteiro para int e dobra o valor */
void dobrar(int *valor) {
    *valor = (*valor) * 2;
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("Valor original: %d\n", numero);

    /* Passagem do endereco da variavel para a funcao */
    dobrar(&numero);

    printf("Valor dobrado: %d\n", numero);

    return 0;
}
