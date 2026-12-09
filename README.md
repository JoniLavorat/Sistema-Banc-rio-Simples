# Sistema Bancário Simples em C

Projeto acadêmico de linha de comando para praticar funções, estruturas de controle, ponteiros e validação básica de entradas.

> **Aviso:** esta aplicação é apenas uma simulação educacional. A senha fica definida no código-fonte, os dados não são persistidos e não há controles de segurança adequados para uso financeiro real. Não utilize credenciais reais nem dados bancários reais.

## Funcionalidades

- autenticação demonstrativa por senha;
- consulta do saldo inicial;
- depósitos;
- saques com verificação de saldo;
- rejeição de valores não positivos;
- mensagens para opções e entradas inválidas.

A senha de demonstração definida no código é `1234`.

## Organização do código

| Função | Responsabilidade |
|---|---|
| `exibirMenu()` | Apresenta as operações disponíveis |
| `consultarSaldo(float saldo)` | Exibe o saldo atual |
| `depositar(float *saldo)` | Valida e adiciona um valor ao saldo |
| `sacar(float *saldo)` | Verifica o saldo e efetua o saque |
| `main(void)` | Controla autenticação e fluxo principal |

## Compilar

O arquivo-fonte chama-se `sistemabancario.c`.

Com GCC:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic sistemabancario.c -o sistema_bancario
```

Com Clang:

```bash
clang -std=c11 -Wall -Wextra -Wpedantic sistemabancario.c -o sistema_bancario
```

## Executar

Linux e macOS:

```bash
./sistema_bancario
```

Windows (MinGW):

```powershell
.\\sistema_bancario.exe
```

## Conceitos praticados

- funções e decomposição de responsabilidades;
- ponteiros para alterar o saldo;
- estruturas condicionais (`if`, `else if`, `switch`);
- laço `do-while`;
- leitura de dados com `scanf`;
- comparação de strings com `strcmp`;
- validação básica de valores e opções.

## Limitações conhecidas e próximos passos

- a senha está fixa no código e não é armazenada com hash;
- o saldo é reiniciado a cada execução;
- valores monetários usam `float`; um sistema real deveria adotar uma representação decimal apropriada, por exemplo centavos inteiros;
- o tratamento de entradas inválidas pode ser ampliado para recuperar a execução sem encerrar o programa;
- faltam testes automatizados e persistência de dados.

## Autor

**Walter Joni Alves Lavorat** — [@JoniLavorat](https://github.com/JoniLavorat)
