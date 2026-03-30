/*
 * Exercicio 14 - Vetor de Strings
 * Aloca um vetor de ponteiros para char para armazenar
 * uma lista de nomes de cidades informada pelo usuario.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUFFER_SIZE 256

int main() {
    int n, i;
    char buffer[BUFFER_SIZE];

    printf("Quantas cidades deseja cadastrar? ");
    scanf("%d", &n);
    getchar(); /* Limpa o '\n' do buffer */

    /* Alocacao do vetor de ponteiros para char */
    char **cidades = (char **)malloc(n * sizeof(char *));

    if (cidades == NULL) {
        printf("Erro: falha ao alocar vetor de cidades!\n");
        return 1;
    }

    /* Leitura e alocacao individual de cada nome de cidade */
    for (i = 0; i < n; i++) {
        printf("Nome da cidade %d: ", i + 1);
        fgets(buffer, BUFFER_SIZE, stdin);
        buffer[strcspn(buffer, "\n")] = '\0'; /* Remove o '\n' */

        /* Aloca espaco exato para a string */
        cidades[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char));

        if (cidades[i] == NULL) {
            printf("Erro: falha ao alocar nome da cidade %d!\n", i + 1);
            /* Libera cidades ja alocadas */
            int j;
            for (j = 0; j < i; j++) {
                free(cidades[j]);
            }
            free(cidades);
            return 1;
        }

        strcpy(cidades[i], buffer);
    }

    /* Exibicao */
    printf("\n=== Cidades Cadastradas ===\n");
    for (i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, cidades[i]);
    }

    /* Liberacao: cada string e depois o vetor de ponteiros */
    for (i = 0; i < n; i++) {
        free(cidades[i]);
    }
    free(cidades);
    cidades = NULL;

    return 0;
}
