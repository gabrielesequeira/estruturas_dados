#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/simulador.h"

Simulador* criar_simulador() {
    Simulador* sim = (Simulador*)malloc(sizeof(Simulador));
    sim->vms = criar_lista();
    sim->fila_req = criar_fila();
    sim->logs = criar_pilha();
    sim->topo = NULL;
    return sim;
}

void adicionar_vm(Simulador* sim, const char* nome, int id) {
    adicionar_vm(&sim->vms, nome, id);
    char log[100];
    snprintf(log, sizeof(log), "VM adicionada: %s (ID %d)", nome, id);
    registrar_log(sim, log);
}

void remover_vm(Simulador* sim, int id) {
    remover_vm(&sim->vms, id);
    char log[100];
    snprintf(log, sizeof(log), "VM removida: ID %d", id);
    registrar_log(sim, log);
}

void listar_vms(Simulador* sim) {
    listar_vms(sim->vms);
}

void enfileirar_requisicao(Simulador* sim, const char* tipo, int codigo) {
    enfileirar(sim->fila_req, tipo, codigo);
    char log[100];
    snprintf(log, sizeof(log), "Requisição enfileirada: %s (Código %d)", tipo, codigo);
    registrar_log(sim, log);
}

void processar_requisicao(Simulador* sim) {
    if (sim->fila_req->inicio == NULL) {
        printf("Nenhuma requisição para processar.\n");
        return;
    }
    Requisicao* req = sim->fila_req->inicio;
    printf("Processando requisição: %s (Código %d)\n", req->tipo, req->codigo);
    desenfileirar(sim->fila_req);

    char log[100];
    snprintf(log, sizeof(log), "Requisição processada: %s (Código %d)", req->tipo, req->codigo);
    registrar_log(sim, log);
}

void registrar_log(Simulador* sim, const char* mensagem) {
    empilhar(sim->logs, mensagem);
}

void mostrar_logs(Simulador* sim) {
    mostrar_pilha(sim->logs);
}

void inserir_servidor(Simulador* sim, int id, const char* nome) {
    sim->topo = inserir_servidor(sim->topo, id, nome);
    char log[100];
    snprintf(log, sizeof(log), "Servidor inserido na topologia: %s (ID %d)", nome, id);
    registrar_log(sim, log);
}

void mostrar_topologia(Simulador* sim) {
    imprimir_em_ordem(sim->topo);
}

void liberar_simulador(Simulador* sim) {
    liberar_lista(sim->vms);
    liberar_fila(sim->fila_req);
    liberar_pilha(sim->logs);
    liberar_arvore(sim->topo);
    free(sim);
}
