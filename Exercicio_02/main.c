/*
 * Exercicio 02 - Gestao Segura
 * Tenta alocar 1GB de memoria, verifica se o ponteiro e NULL,
 * exibe mensagem de erro em caso de falha e libera em caso de sucesso.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    /* Tentativa de alocar 1GB (1073741824 bytes) no heap */
    size_t tamanho = 1024 * 1024 * 1024; /* 1 GB */
    char *ptr = (char *)malloc(tamanho);

    if (ptr == NULL) {
        /* Alocacao falhou - memoria insuficiente */
        printf("Erro: nao foi possivel alocar 1GB de memoria!\n");
        printf("Memoria insuficiente no sistema.\n");
    } else {
        /* Alocacao bem-sucedida - libera imediatamente */
        printf("Sucesso: 1GB de memoria alocado com exito!\n");
        printf("Liberando memoria imediatamente...\n");
        free(ptr);
        ptr = NULL;
        printf("Memoria liberada com sucesso.\n");
    }

    return 0;
}
