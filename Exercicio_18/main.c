/*
 * Exercicio 18 - Analise Big O
 * Percorre uma matriz NxN e identifica a complexidade de tempo O(n^2).
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j;
    int soma = 0;

    printf("Digite o tamanho N da matriz (NxN): ");
    scanf("%d", &n);

    /* Alocacao da matriz NxN no heap */
    int **matriz = (int **)malloc(n * sizeof(int *));

    if (matriz == NULL) {
        printf("Erro: falha ao alocar matriz!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int));
        if (matriz[i] == NULL) {
            printf("Erro: falha ao alocar linha %d!\n", i);
            for (j = 0; j < i; j++) free(matriz[j]);
            free(matriz);
            return 1;
        }
    }

    /* Inicializa a matriz com valores sequenciais */
    int valor = 1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            matriz[i][j] = valor++;
        }
    }

    /*
     * =========================================================
     * ANALISE DE COMPLEXIDADE - O(n^2)
     * =========================================================
     *
     * O trecho abaixo possui dois lacos aninhados:
     *   - O laco externo (i) executa N vezes
     *   - O laco interno (j) executa N vezes para CADA iteracao do externo
     *
     * Total de operacoes = N * N = N^2
     *
     * Portanto, a complexidade de tempo eh O(n^2) (quadratica).
     *
     * Exemplo: se N = 100, serao realizadas 10.000 operacoes.
     *          se N = 1000, serao realizadas 1.000.000 operacoes.
     *
     * Isso acontece porque para cada elemento da primeira dimensao
     * (linhas), precisamos percorrer todos os elementos da segunda
     * dimensao (colunas), gerando uma relacao multiplicativa.
     * =========================================================
     */
    for (i = 0; i < n; i++) {         /* Loop externo: N iteracoes */
        for (j = 0; j < n; j++) {     /* Loop interno: N iteracoes */
            soma += matriz[i][j];     /* Operacao O(1) executada N*N vezes */
        }
    }

    printf("Soma de todos os elementos: %d\n", soma);
    printf("Total de operacoes realizadas: %d (N^2 = %d x %d)\n", n * n, n, n);
    printf("Complexidade: O(n^2)\n");

    /* Liberacao profunda da matriz */
    for (i = 0; i < n; i++) {
        free(matriz[i]);
    }
    free(matriz);
    matriz = NULL;

    return 0;
}
