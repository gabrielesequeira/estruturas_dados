#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/simulador.h"

void menu() {
    printf("\n=== Simulador DevOps ===\n");
    printf("1. Adicionar VM\n");
    printf("2. Remover VM\n");
    printf("3. Listar VMs\n");
    printf("4. Enfileirar Requisição\n");
    printf("5. Processar Requisição\n");
    printf("6. Mostrar Logs\n");
    printf("7. Inserir Servidor na Topologia\n");
    printf("8. Mostrar Topologia de Servidores\n");
    printf("9. Sair\n");
    printf("Escolha uma opção: ");
}

int main() {
    Simulador* sim = criar_simulador();
    int opcao;
    char buffer[100];
    char nome[50];
    int id, codigo;

    do {
        menu();
        fgets(buffer, sizeof(buffer), stdin);
        opcao = atoi(buffer);

        switch(opcao) {
            case 1:
                printf("Nome da VM: ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = 0;
                printf("ID da VM: ");
                fgets(buffer, sizeof(buffer), stdin);
                id = atoi(buffer);
                adicionar_vm(sim, nome, id);
                printf("VM adicionada com sucesso!\n");
                break;
            case 2:
                printf("ID da VM para remover: ");
                fgets(buffer, sizeof(buffer), stdin);
                id = atoi(buffer);
                remover_vm(sim, id);
                printf("VM removida (se existia)!\n");
                break;
            case 3:
                listar_vms(sim);
                break;
            case 4:
                printf("Tipo da requisição (ex: HTTP, SSH): ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = 0;
                printf("Código da requisição: ");
                fgets(buffer, sizeof(buffer), stdin);
                codigo = atoi(buffer);
                enfileirar_requisicao(sim, nome, codigo);
                printf("Requisição enfileirada!\n");
                break;
            case 5:
                processar_requisicao(sim);
                break;
            case 6:
                mostrar_logs(sim);
                break;
            case 7:
                printf("ID do servidor: ");
                fgets(buffer, sizeof(buffer), stdin);
                id = atoi(buffer);
                printf("Nome do servidor: ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = 0;
                inserir_servidor(sim, id, nome);
                printf("Servidor inserido na topologia!\n");
                break;
            case 8:
                mostrar_topologia(sim);
                break;
            case 9:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida, tente novamente.\n");
        }
    } while(opcao != 9);

    liberar_simulador(sim);
    return 0;
}
