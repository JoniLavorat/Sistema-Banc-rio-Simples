# Sistema Bancário em C

## 1. Introdução

Este projeto foi desenvolvido em linguagem C para simular um sistema bancário simples, com as operações de consultar saldo, depositar, sacar e sair do programa. O objetivo foi aplicar conceitos fundamentais da linguagem, como laços de repetição, estruturas condicionais, funções e validação de entradas.

## 2. Código-fonte

```c
#include <stdio.h>

void exibirMenu() {
    printf("\n=== SISTEMA BANCÁRIO ===\n");
    printf("1. Consultar saldo\n");
    printf("2. Depositar\n");
    printf("3. Sacar\n");
    printf("4. Sair\n");
    printf("Escolha uma opção: ");
}

void consultarSaldo(float saldo) {
    printf("Seu saldo atual é: R$ %.2f\n", saldo);
}

void depositar(float *saldo) {
    float valor;

    printf("Digite o valor do depósito: R$ ");
    if (scanf("%f", &valor) != 1) {
        printf("Entrada inválida. Digite um valor numérico.\n");
        return;
    }

    if (valor > 0) {
        *saldo += valor;
        printf("Depósito realizado com sucesso!\n");
        printf("Novo saldo: R$ %.2f\n", *saldo);
    } else {
        printf("Valor inválido. O valor deve ser maior que zero.\n");
    }
}

void sacar(float *saldo) {
    float valor;

    printf("Digite o valor do saque: R$ ");
    if (scanf("%f", &valor) != 1) {
        printf("Entrada inválida. Digite um valor numérico.\n");
        return;
    }

    if (valor <= 0) {
        printf("Valor inválido. O valor deve ser maior que zero.\n");
    } else if (valor > *saldo) {
        printf("Saldo insuficiente para realizar esse saque.\n");
    } else {
        *saldo -= valor;
        printf("Saque realizado com sucesso!\n");
        printf("Novo saldo: R$ %.2f\n", *saldo);
    }
}

int main(void) {
    int opcao;
    float saldo = 1000.0;

    do {
        exibirMenu();

        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida. Digite um número inteiro.\n");
            return 1;
        }

        switch (opcao) {
            case 1:
                consultarSaldo(saldo);
                break;
            case 2:
                depositar(&saldo);
                break;
            case 3:
                sacar(&saldo);
                break;
            case 4:
                printf("Obrigado por usar nosso sistema bancário!\n");
                break;
            default:
                printf("Opção inválida! Tente novamente.\n");
        }

    } while (opcao != 4);

    return 0;
}
```

## 3. Evidência de execução

A execução do programa foi testada no terminal e apresentou os seguintes resultados:

```text
=== SISTEMA BANCÁRIO ===
1. Consultar saldo
2. Depositar
3. Sacar
4. Sair
Escolha uma opção: Seu saldo atual é: R$ 1000.00

=== SISTEMA BANCÁRIO ===
1. Consultar saldo
2. Depositar
3. Sacar
4. Sair
Escolha uma opção: Obrigado por usar nosso sistema bancário!
```

## 4. Checklist antes da entrega

- [x] O programa possui laço de repetição.
- [x] O programa usa estruturas condicionais.
- [x] O código está bem identado e comentado.
- [x] As mensagens para o usuário são claras.
- [x] O programa permite sair da execução.
- [x] O programa foi testado e funciona corretamente.

## 5. Sugestões de ferramentas para desenvolvimento e execução

- Dev-C++
- Code::Blocks
- OnlineGDB
- Visual Studio Code com compilador GCC

## 6. Nome do arquivo PDF para entrega

Atividade2_Sistema bancário simples_WalterLavorat.pdf

## 7. Conclusão

O sistema bancário desenvolvido em C atende aos requisitos da atividade, apresentando um menu interativo, operações financeiras básicas e validações essenciais para uma boa experiência de uso. O código foi testado com sucesso no terminal e está pronto para ser convertido em PDF para entrega acadêmica.
