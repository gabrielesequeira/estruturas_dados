#ifndef PILHA_H
#define PILHA_H

typedef struct Log {
    char mensagem[100];
    struct Log* prox;
} Log;

typedef struct {
    Log* topo;
} Pilha;

Pilha* criar_pilha();
void empilhar(Pilha* pilha, const char* mensagem);
void desempilhar(Pilha* pilha);
void mostrar_pilha(Pilha* pilha);
void liberar_pilha(Pilha* pilha);

#endif
