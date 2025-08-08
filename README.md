# Projeto Biblioteca de Estruturas de Dados – Simulador DevOps

Projeto para a disciplina INF1010 – Estruturas de Dados  
Desenvolvido em C com foco em implementação de estruturas clássicas e simulação de conceitos aplicados à área de DevOps.

---

## 🎯 Objetivo

Criar uma biblioteca funcional e bem estruturada de estruturas de dados que permita:

- Implementar estruturas ligadas à gestão de infraestrutura, simulando cenários reais em DevOps;
- Manipular e testar listas ligadas, filas, pilhas e árvores binárias;
- Simular processos comuns em ambientes de operações, como gerenciamento de VMs, filas de requisições, logs de eventos e topologia de servidores.

---

## ✨ Funcionalidades

### Estruturas Implementadas

| Estrutura | Descrição                                         | Aplicação DevOps Simulada                      |
| --------- | ------------------------------------------------ | --------------------------------------------- |
| **Lista Ligada** | Lista dinâmica de VMs ativos                   | Monitoramento e gerenciamento de máquinas virtuais (VMs)   |
| **Fila**          | Fila dinâmica de requisições                  | Gerenciamento de fila FIFO para processos, como deploys e requisições de rede |
| **Pilha**         | Pilha dinâmica de logs reversos                | Registro de logs de eventos com possibilidade de rollback (últimos eventos primeiro) |
| **Árvore Binária**| Árvore binária para topologia de servidores    | Representação hierárquica de servidores e dependências na infraestrutura |

---

## 🧠 Conceitos Aprendidos e Aplicados

Durante o desenvolvimento do projeto foram estudados e aplicados conceitos fundamentais de:

- Estruturas de dados dinâmicas: listas, filas, pilhas e árvores binárias;
- Alocação dinâmica de memória em C;
- Manipulação de ponteiros e estruturas encadeadas;
- Simulação de processos típicos da área de DevOps utilizando estruturas de dados clássicas;
- Modularização de código com arquivos de cabeçalho (.h) e implementação (.c);
- Organização de projetos C com múltiplos módulos e integração via `simulador.c`.

---

## 📁 Estrutura do Projeto

```plaintext
estruturas_dados/
├── include/
│   ├── lista.h
│   ├── fila.h
│   ├── pilha.h
│   ├── arvore.h
│   └── simulador.h
├── src/
│   ├── lista.c
│   ├── fila.c
│   ├── pilha.c
│   ├── arvore.c
│   └── simulador.c
├── main.c
├── Makefile
└── README.md
