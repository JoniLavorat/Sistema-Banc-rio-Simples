# Sistema Bancário Simples em C

Projeto acadêmico de linha de comando para praticar funções, estruturas de controle, ponteiros e validação básica de entradas.

> **Aviso:** esta aplicação é apenas uma simulação educacional. A senha fica definida no código-fonte, os dados não são persistidos e não há controles de segurança adequados para uso financeiro real. Não utilize credenciais ou dados bancários reais.

O Sistema Bancário é uma aplicação de console que simula operações bancárias essenciais, permitindo ao usuário autenticar-se e realizar transações financeiras básicas de forma segura e controlada.

O projeto foi construído com ênfase em boas práticas de programação, modularização do código, validação de entradas e tratamento de exceções, proporcionando uma experiência consistente ao usuário.

## Organização

- `sistemabancario.c`: código do sistema bancário descrito neste README.
- `aulas/`: códigos e arquivos relacionados às aulas numeradas.
- `exercicios/`: exercícios independentes e seus arquivos de apoio.
- `projetos/tetris/`: versão comentada e arquivos locais do Tetris.

## Funcionalidades

- Autenticação por senha
- Consulta de saldo da conta
- Realização de depósitos
- Realização de saques
- Validação de entradas numéricas
- Verificação de saldo disponível para saque
- Tratamento de opções inválidas do menu
- Encerramento seguro da aplicação

```text
.
├── sistemabancario.c
├── aulas/
├── exercicios/
├── projetos/
└── README.md
```

A senha de demonstração definida no código é `1234`.

## Compilar

Com GCC:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic sistemabancario.c -o sistema_bancario
```

Com Clang:

```bash
clang -std=c11 -Wall -Wextra -Wpedantic c/sistemabancario.c -o sistema_bancario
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

## Limitações conhecidas

- a senha está fixa no código e não é armazenada com hash;
- o saldo é reiniciado a cada execução;
- valores monetários usam `float`; um sistema real deveria adotar uma representação decimal apropriada, por exemplo centavos inteiros;
- o tratamento de entradas inválidas pode ser ampliado para recuperar a execução sem encerrar o programa;
- faltam testes automatizados e persistência de dados.

## Autor

**Walter Joni Alves Lavorat** — [@JoniLavorat](https://github.com/JoniLavorat)
