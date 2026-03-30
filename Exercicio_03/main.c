/*
 * Exercicio 03 - Vetores Dinamicos
 * Pede ao usuario um tamanho N, aloca um vetor de inteiros,
 * preenche-o e calcula a media aritmetica.
 * Usa sizeof(int) para garantir portabilidade.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int soma = 0;
    float media;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: tamanho invalido!\n");
        return 1;
    }

    /* Alocacao dinamica do vetor usando sizeof(int) para portabilidade */
    int *vetor = (int *)malloc(n * sizeof(int));

    if (vetor == NULL) {
        printf("Erro: falha ao alocar memoria para o vetor!\n");
        return 1;
    }

    /* Preenchimento do vetor */
    for (i = 0; i < n; i++) {
        printf("Digite o valor [%d]: ", i);
        scanf("%d", &vetor[i]);
        soma += vetor[i];
    }

    /* Calculo da media aritmetica */
    media = (float)soma / n;
    printf("\nMedia aritmetica: %.2f\n", media);

    /* Liberacao da memoria */
    free(vetor);
    vetor = NULL;

    return 0;
}
