#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/arvore.h"

Servidor* criar_servidor(int id, const char* nome) {
    Servidor* novo = (Servidor*)malloc(sizeof(Servidor));
    novo->id = id;
    strcpy(novo->nome, nome);
    novo->esquerda = NULL;
    novo->direita = NULL;
    return novo;
}

Servidor* inserir_servidor(Servidor* raiz, int id, const char* nome) {
    if (raiz == NULL) {
        return criar_servidor(id, nome);
    }

    if (id < raiz->id) {
        raiz->esquerda = inserir_servidor(raiz->esquerda, id, nome);
    } else if (id > raiz->id) {
        raiz->direita = inserir_servidor(raiz->direita, id, nome);
    }

    return raiz;
}

Servidor* buscar_servidor(Servidor* raiz, int id) {
    if (raiz == NULL || raiz->id == id) return raiz;

    if (id < raiz->id)
        return buscar_servidor(raiz->esquerda, id);
    else
        return buscar_servidor(raiz->direita, id);
}

void imprimir_em_ordem(Servidor* raiz) {
    if (raiz != NULL) {
        imprimir_em_ordem(raiz->esquerda);
        printf("Servidor ID: %d | Nome: %s\n", raiz->id, raiz->nome);
        imprimir_em_ordem(raiz->direita);
    }
}

Servidor* remover_servidor(Servidor* raiz, int id) {
    if (raiz == NULL) return NULL;

    if (id < raiz->id) {
        raiz->esquerda = remover_servidor(raiz->esquerda, id);
    } else if (id > raiz->id) {
        raiz->direita = remover_servidor(raiz->direita, id);
    } else {
        if (raiz->esquerda == NULL) {
            Servidor* temp = raiz->direita;
            free(raiz);
            return temp;
        } else if (raiz->direita == NULL) {
            Servidor* temp = raiz->esquerda;
            free(raiz);
            return temp;
        } else {
            Servidor* sucessor = raiz->direita;
            while (sucessor->esquerda != NULL)
                sucessor = sucessor->esquerda;

            raiz->id = sucessor->id;
            strcpy(raiz->nome, sucessor->nome);
            raiz->direita = remover_servidor(raiz->direita, sucessor->id);
        }
    }

    return raiz;
}

void liberar_arvore(Servidor* raiz) {
    if (raiz != NULL) {
        liberar_arvore(raiz->esquerda);
        liberar_arvore(raiz->direita);
        free(raiz);
    }
}
