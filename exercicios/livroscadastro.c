#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LIVROS 100
#define MAX_NOME 50
#define ARQUIVO_BIBLIOTECA "biblioteca.txt"

struct Livro {
    int codigo;
    char titulo[MAX_NOME];
    char autor[MAX_NOME];
    int ano_publicacao;
    int disponivel;
};

struct Livro biblioteca[MAX_LIVROS];
int total_livros = 0;

void limpar_buffer(void);
void ler_texto(const char *mensagem, char *destino, int tamanho);
int ler_inteiro(const char *mensagem);
void carregar_biblioteca(void);
void salvar_biblioteca(void);
void adicionar_livro(void);
void listar_livros(void);
int buscar_livro(int codigo);
void emprestar_livro(void);
void devolver_livro(void);
void menu_principal(void);

int main(void) {
    carregar_biblioteca();
    menu_principal();
    salvar_biblioteca();
    return 0;
}

void limpar_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

void ler_texto(const char *mensagem, char *destino, int tamanho) {
    printf("%s", mensagem);
    fflush(stdout);

    if (fgets(destino, tamanho, stdin) == NULL) {
        destino[0] = '\0';
        return;
    }

    size_t len = strlen(destino);
    if (len > 0 && destino[len - 1] == '\n') {
        destino[len - 1] = '\0';
    }
}

int ler_inteiro(const char *mensagem) {
    char texto[32];
    int valor;

    printf("%s", mensagem);
    fflush(stdout);

    if (fgets(texto, sizeof(texto), stdin) == NULL) {
        return 0;
    }

    valor = atoi(texto);
    return valor;
}

void carregar_biblioteca(void) {
    FILE *arquivo = fopen(ARQUIVO_BIBLIOTECA, "r");
    char linha[200];

    total_livros = 0;

    if (arquivo == NULL) {
        return;
    }

    while (fgets(linha, sizeof(linha), arquivo) != NULL && total_livros < MAX_LIVROS) {
        char *token;
        struct Livro livro;

        token = strtok(linha, "|");
        if (token == NULL) continue;
        livro.codigo = atoi(token);

        token = strtok(NULL, "|");
        if (token == NULL) continue;
        snprintf(livro.titulo, sizeof(livro.titulo), "%s", token);

        token = strtok(NULL, "|");
        if (token == NULL) continue;
        snprintf(livro.autor, sizeof(livro.autor), "%s", token);

        token = strtok(NULL, "|");
        if (token == NULL) continue;
        livro.ano_publicacao = atoi(token);

        token = strtok(NULL, "|");
        if (token == NULL) continue;
        livro.disponivel = atoi(token);

        biblioteca[total_livros++] = livro;
    }

    fclose(arquivo);
}

void salvar_biblioteca(void) {
    FILE *arquivo = fopen(ARQUIVO_BIBLIOTECA, "w");
    if (arquivo == NULL) {
        printf("Erro ao salvar a biblioteca.\n");
        return;
    }

    for (int i = 0; i < total_livros; i++) {
        fprintf(arquivo, "%d|%s|%s|%d|%d\n",
                biblioteca[i].codigo,
                biblioteca[i].titulo,
                biblioteca[i].autor,
                biblioteca[i].ano_publicacao,
                biblioteca[i].disponivel);
    }

    fclose(arquivo);
    printf("Biblioteca salva com sucesso.\n");
}

void adicionar_livro(void) {
    if (total_livros >= MAX_LIVROS) {
        printf("Limite de livros atingido.\n");
        return;
    }

    struct Livro novo;

    novo.codigo = ler_inteiro("Codigo: ");
    limpar_buffer();
    ler_texto("Titulo: ", novo.titulo, sizeof(novo.titulo));
    ler_texto("Autor: ", novo.autor, sizeof(novo.autor));
    novo.ano_publicacao = ler_inteiro("Ano de publicacao: ");
    limpar_buffer();
    novo.disponivel = 1;

    biblioteca[total_livros++] = novo;
    printf("Livro cadastrado com sucesso!\n");
}

void listar_livros(void) {
    if (total_livros == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n--- Livros cadastrados ---\n");
    for (int i = 0; i < total_livros; i++) {
        printf("Codigo: %d | Titulo: %s | Autor: %s | Ano: %d | Status: %s\n",
               biblioteca[i].codigo,
               biblioteca[i].titulo,
               biblioteca[i].autor,
               biblioteca[i].ano_publicacao,
               biblioteca[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

int buscar_livro(int codigo) {
    for (int i = 0; i < total_livros; i++) {
        if (biblioteca[i].codigo == codigo) {
            return i;
        }
    }
    return -1;
}

void emprestar_livro(void) {
    int codigo = ler_inteiro("Digite o codigo do livro para emprestar: ");
    limpar_buffer();

    int pos = buscar_livro(codigo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
        return;
    }

    if (!biblioteca[pos].disponivel) {
        printf("Livro ja esta emprestado.\n");
        return;
    }

    biblioteca[pos].disponivel = 0;
    printf("Livro emprestado com sucesso!\n");
}

void devolver_livro(void) {
    int codigo = ler_inteiro("Digite o codigo do livro para devolver: ");
    limpar_buffer();

    int pos = buscar_livro(codigo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
        return;
    }

    if (biblioteca[pos].disponivel) {
        printf("Livro ja esta disponivel.\n");
        return;
    }

    biblioteca[pos].disponivel = 1;
    printf("Livro devolvido com sucesso!\n");
}

void menu_principal(void) {
    int opcao;

    do {
        printf("\n=== Sistema de Biblioteca ===\n");
        printf("1 - Adicionar livro\n");
        printf("2 - Listar livros\n");
        printf("3 - Emprestar livro\n");
        printf("4 - Devolver livro\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        limpar_buffer();

        switch (opcao) {
            case 1:
                adicionar_livro();
                break;
            case 2:
                listar_livros();
                break;
            case 3:
                emprestar_livro();
                break;
            case 4:
                devolver_livro();
                break;
            case 0:
                printf("Encerrando sistema.\n");
                break;
            default:
                printf("Opcao invalida!\n");
                break;
        }
    } while (opcao != 0);
}
