/*
 * Exercicio 01 - Alocacao Simples
 * Declara um ponteiro para float, aloca memoria dinamicamente,
 * recebe um valor via teclado e exibe-o com duas casas decimais.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    /* Alocacao dinamica de um float no heap */
    float *ptr = (float *)malloc(sizeof(float));

    /* Verificacao de seguranca: malloc pode retornar NULL */
    if (ptr == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    printf("Digite um valor decimal: ");
    scanf("%f", ptr);

    printf("Valor digitado: %.2f\n", *ptr);

    /* Liberacao da memoria alocada */
    free(ptr);
    ptr = NULL;

    return 0;
}
