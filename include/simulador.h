#ifndef SIMULADOR_H
#define SIMULADOR_H

#include "lista.h"
#include "fila.h"
#include "pilha.h"
#include "arvore.h"

typedef struct {
    VM* vms;         // Lista ligada de VMs
    Fila* fila_req;  // Fila de requisições
    Pilha* logs;     // Pilha de logs reversos
    Servidor* topo;  // Árvore binária de servidores
} Simulador;

Simulador* criar_simulador();

void adicionar_vm(Simulador* sim, const char* nome, int id);
void remover_vm(Simulador* sim, int id);
void listar_vms(Simulador* sim);

void enfileirar_requisicao(Simulador* sim, const char* tipo, int codigo);
void processar_requisicao(Simulador* sim);

void registrar_log(Simulador* sim, const char* mensagem);
void mostrar_logs(Simulador* sim);

void inserir_servidor(Simulador* sim, int id, const char* nome);
void mostrar_topologia(Simulador* sim);

void liberar_simulador(Simulador* sim);

#endif
