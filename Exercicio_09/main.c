/*
 * Exercicio 09 - Strings Dinamicas
 * Cria uma struct Usuario com ponteiro char *nome.
 * Aloca a struct e depois aloca o espaco exato para o nome
 * lido do teclado usando strlen.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUFFER_SIZE 256

/* Struct com ponteiro para string dinamica */
typedef struct {
    char *nome;
} Usuario;

int main() {
    char buffer[BUFFER_SIZE];

    /* Alocacao dinamica da struct Usuario */
    Usuario *u = (Usuario *)malloc(sizeof(Usuario));

    if (u == NULL) {
        printf("Erro: falha ao alocar memoria para Usuario!\n");
        return 1;
    }

    printf("Digite o nome do usuario: ");
    scanf(" %[^\n]", buffer);

    /* Alocacao do espaco exato para o nome usando strlen + 1 (para '\0') */
    u->nome = (char *)malloc((strlen(buffer) + 1) * sizeof(char));

    if (u->nome == NULL) {
        printf("Erro: falha ao alocar memoria para o nome!\n");
        free(u);
        return 1;
    }

    /* Copia o nome do buffer para a memoria alocada */
    strcpy(u->nome, buffer);

    printf("Usuario: %s\n", u->nome);
    printf("Tamanho alocado para nome: %lu bytes\n", (unsigned long)(strlen(u->nome) + 1));

    /* Liberacao: primeiro o nome, depois a struct */
    free(u->nome);
    u->nome = NULL;
    free(u);
    u = NULL;

    return 0;
}
