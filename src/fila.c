#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/fila.h"

Fila* criar_fila() {
    Fila* fila = (Fila*)malloc(sizeof(Fila));
    fila->inicio = NULL;
    fila->fim = NULL;
    return fila;
}

void enfileirar(Fila* fila, const char* tipo, int codigo) {
    Requisicao* nova = (Requisicao*)malloc(sizeof(Requisicao));
    strcpy(nova->tipo, tipo);
    nova->codigo = codigo;
    nova->prox = NULL;

    if (fila->fim == NULL) {
        fila->inicio = nova;
        fila->fim = nova;
    } else {
        fila->fim->prox = nova;
        fila->fim = nova;
    }
}

void desenfileirar(Fila* fila) {
    if (fila->inicio == NULL) return;

    Requisicao* temp = fila->inicio;
    fila->inicio = temp->prox;

    if (fila->inicio == NULL) {
        fila->fim = NULL;
    }

    free(temp);
}

void mostrar_fila(Fila* fila) {
    Requisicao* atual = fila->inicio;
    while (atual != NULL) {
        printf("Requisição: %s | Código: %d\n", atual->tipo, atual->codigo);
        atual = atual->prox;
    }
}

void liberar_fila(Fila* fila) {
    while (fila->inicio != NULL) {
        desenfileirar(fila);
    }
    free(fila);
}
