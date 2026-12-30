#include <stdio.h>
#include <string.h>

int main() {
    char senha[20];
    const char senha_correta[] = "admin123";
    int tentativas = 0;
    const int max_tentativas = 3;
    
    printf("Sistema de Login\n");
    
    while (tentativas < max_tentativas) {
        printf("Digite a senha (%d/%d tentativas): ", tentativas + 1,
max_tentativas);
        scanf("%s", senha);
        
        if (strcmp(senha, senha_correta) == 0) {
            printf("Login realizado com sucesso!\n");
            printf("Bem-vindo ao sistema!\n");
            return 0;
        } else {
            tentativas++;
            if (tentativas < max_tentativas) {
                printf("Senha incorreta! Restam %d tentativas.\n",
max_tentativas - tentativas);
            }
        }
    }
    
    printf("Número máximo de tentativas excedido. Acesso bloqueado!\n");
    return 1;
}