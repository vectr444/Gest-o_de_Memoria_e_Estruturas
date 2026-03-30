/*
 * Exercicio 13 - Liberacao Profunda
 * Cria uma funcao para liberar a matriz do exercicio anterior,
 * garantindo que cada linha seja liberada antes do ponteiro principal.
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * Funcao de liberacao profunda: libera cada linha (vetor de inteiros)
 * individualmente antes de liberar o vetor de ponteiros principal.
 * Isso evita vazamento de memoria (memory leak).
 */
void liberar_matriz(int **matriz, int linhas) {
    int i;
    if (matriz == NULL) return;

    /* Primeiro: libera cada linha individualmente */
    for (i = 0; i < linhas; i++) {
        free(matriz[i]);
        matriz[i] = NULL;
    }

    /* Depois: libera o vetor de ponteiros principal */
    free(matriz);
}

int main() {
    int m, n, i, j;

    printf("Digite o numero de linhas (M): ");
    scanf("%d", &m);
    printf("Digite o numero de colunas (N): ");
    scanf("%d", &n);

    /* Alocacao do vetor de ponteiros (linhas) */
    int **matriz = (int **)malloc(m * sizeof(int *));

    if (matriz == NULL) {
        printf("Erro: falha ao alocar matriz!\n");
        return 1;
    }

    /* Alocacao de cada linha */
    for (i = 0; i < m; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int));
        if (matriz[i] == NULL) {
            printf("Erro: falha ao alocar linha %d!\n", i);
            liberar_matriz(matriz, i);
            return 1;
        }
    }

    /* Preenchimento */
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("matriz[%d][%d] = ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    /* Exibicao */
    printf("\nMatriz:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }

    /* Liberacao profunda da matriz */
    printf("\nLiberando memoria da matriz...\n");
    liberar_matriz(matriz, m);
    matriz = NULL;
    printf("Memoria liberada com sucesso!\n");

    return 0;
}
