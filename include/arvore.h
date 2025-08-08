#ifndef ARVORE_H
#define ARVORE_H

typedef struct Servidor {
    int id;
    char nome[50];
    struct Servidor* esquerda;
    struct Servidor* direita;
} Servidor;

Servidor* criar_servidor(int id, const char* nome);
Servidor* inserir_servidor(Servidor* raiz, int id, const char* nome);
Servidor* buscar_servidor(Servidor* raiz, int id);
void imprimir_em_ordem(Servidor* raiz);
Servidor* remover_servidor(Servidor* raiz, int id);
void liberar_arvore(Servidor* raiz);

#endif
