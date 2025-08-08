#ifndef LISTA_H
#define LISTA_H

typedef struct VM {
    char nome[50];
    int id;
    struct VM* prox;
} VM;

VM* criar_lista();
void adicionar_vm(VM** lista, const char* nome, int id);
void remover_vm(VM** lista, int id);
void listar_vms(VM* lista);
void liberar_lista(VM* lista);

#endif
