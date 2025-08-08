#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/lista.h"

VM* criar_lista() {
    return NULL;
}

void adicionar_vm(VM** lista, const char* nome, int id) {
    VM* nova = (VM*)malloc(sizeof(VM));
    strcpy(nova->nome, nome);
    nova->id = id;
    nova->prox = *lista;
    *lista = nova;
}

void remover_vm(VM** lista, int id) {
    VM* atual = *lista;
    VM* anterior = NULL;

    while (atual != NULL && atual->id != id) {
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL) return;

    if (anterior == NULL) {
        *lista = atual->prox;
    } else {
        anterior->prox = atual->prox;
    }

    free(atual);
}

void listar_vms(VM* lista) {
    VM* atual = lista;
    while (atual != NULL) {
        printf("VM ID: %d | Nome: %s\n", atual->id, atual->nome);
        atual = atual->prox;
    }
}

void liberar_lista(VM* lista) {
    VM* atual = lista;
    while (atual != NULL) {
        VM* temp = atual;
        atual = atual->prox;
        free(temp);
    }
}
