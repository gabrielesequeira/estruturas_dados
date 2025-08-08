#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/pilha.h"

Pilha* criar_pilha() {
    Pilha* pilha = (Pilha*)malloc(sizeof(Pilha));
    pilha->topo = NULL;
    return pilha;
}

void empilhar(Pilha* pilha, const char* mensagem) {
    Log* novo = (Log*)malloc(sizeof(Log));
    strcpy(novo->mensagem, mensagem);
    novo->prox = pilha->topo;
    pilha->topo = novo;
}

void desempilhar(Pilha* pilha) {
    if (pilha->topo == NULL) return;

    Log* temp = pilha->topo;
    pilha->topo = temp->prox;
    free(temp);
}

void mostrar_pilha(Pilha* pilha) {
    Log* atual = pilha->topo;
    while (atual != NULL) {
        printf("LOG: %s\n", atual->mensagem);
        atual = atual->prox;
    }
}

void liberar_pilha(Pilha* pilha) {
    while (pilha->topo != NULL) {
        desempilhar(pilha);
    }
    free(pilha);
}
