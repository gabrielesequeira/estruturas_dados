#ifndef FILA_H
#define FILA_H

typedef struct Requisicao {
    char tipo[20]; // Ex: "HTTP", "SSH", "PING"
    int codigo;    // Código da requisição
    struct Requisicao* prox;
} Requisicao;

typedef struct {
    Requisicao* inicio;
    Requisicao* fim;
} Fila;

Fila* criar_fila();
void enfileirar(Fila* fila, const char* tipo, int codigo);
void desenfileirar(Fila* fila);
void mostrar_fila(Fila* fila);
void liberar_fila(Fila* fila);

#endif
