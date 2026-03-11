# Linux Custom Syscall & POSIX Signals 🐧⚙️

🇺🇸 **English** | 🇧🇷 **Português**

## 🇧🇷 Português

Este projeto demonstra a modificação direta do código-fonte do Kernel Linux (versão 5.19.1) para a adição de uma chamada de sistema (*system call*) personalizada, bem como a sua integração com uma aplicação no espaço do usuário (*userspace*) desenvolvida em C++. 

Foi estruturado no âmbito da disciplina de **Laboratório de Sistemas Operacionais (ECOI2212)** do curso de Engenharia da Computação da **UNIFEI**.

### 🚀 Funcionalidades Principais
* **Modificação do Kernel:** Injeção da *syscall* `helloworld` (número 451) na árvore do kernel Linux.
* **Recompilação:** Configuração e compilação de um kernel customizado.
* **Manipulação de Sinais POSIX:** Programa C++ que utiliza sinais temporizados e de interrupção (`SIGALRM`, `SIGINT`) para invocar a *syscall* de forma periódica e assíncrona.
* **Monitoramento:** Registro das chamadas no buffer de mensagens do kernel, acessível via comando `dmesg`.

---

## 🇺🇸 English

This project demonstrates the direct modification of the Linux Kernel (version 5.19.1) source code to add a custom system call, as well as its integration with a user-space application developed in C++.

It was developed for the **Operating Systems Laboratory (ECOI2212)** course of the Computer Engineering program at **UNIFEI**.

### 🚀 Key Features
* **Kernel Modification:** Injection of the `helloworld` syscall (number 451) into the Linux kernel tree.
* **Recompilation:** Configuration and compilation of a custom kernel.
* **POSIX Signal Handling:** C++ program utilizing timer and interrupt signals (`SIGALRM`, `SIGINT`) to invoke the syscall periodically and asynchronously.
* **Monitoring:** Logging of the calls in the kernel ring buffer, accessible via the `dmesg` command.

---

## 📁 Estrutura de Arquivos / File Structure

```text
.
├── helloworld/                            # Modificações do Kernelspace
│   ├── helloworld.c                       # Implementação da syscall no kernel
│   └── Makefile                           # Arquivo de compilação do módulo
├── userspace/                             # Aplicações do Userspace
│   ├── hello.c                            # Programa em C para o teste preliminar
│   └── main.cpp                           # Aplicação final com sinais POSIX
├── Projeto_1_Iago_Vieira_Vilela.pdf       # Relatório técnico e metodologia
└── README.md                              # Este arquivo
```

---
Desenvolvido por [Iago Vieira Vilela](https://github.com/Iago-VVilela)
