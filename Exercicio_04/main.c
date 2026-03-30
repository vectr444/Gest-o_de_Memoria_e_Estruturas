/*
 * Exercicio 04 - Aritmetica de Ponteiros
 * Aloca um vetor de 5 posicoes e percorre-o para impressao
 * utilizando apenas incremento de endereco (ptr++) e indireção (*),
 * sem usar colchetes [].
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;

    /* Alocacao dinamica de vetor com 5 inteiros */
    int *vetor = (int *)malloc(5 * sizeof(int));

    if (vetor == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Preenchimento usando aritmetica de ponteiros */
    int *ptr = vetor;
    for (i = 0; i < 5; i++) {
        printf("Digite o valor [%d]: ", i);
        scanf("%d", ptr + i);
    }

    /* Impressao usando apenas ptr++ e * (sem colchetes) */
    printf("\nValores do vetor:\n");
    ptr = vetor; /* Reposiciona o ponteiro no inicio */
    for (i = 0; i < 5; i++) {
        printf("Posicao %d: %d\n", i, *ptr);
        ptr++; /* Avanca para o proximo endereco */
    }

    /* Liberacao da memoria */
    free(vetor);
    vetor = NULL;

    return 0;
}
