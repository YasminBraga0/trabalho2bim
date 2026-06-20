#include <stdio.h>
#include <string.h>

int main() {
    char usuario[50];
    char senha[50];

    
    char usuarioCorreto[] = "aluno123";
    char senhaCorreta[] = "senha2024";

    printf("=== SISTEMA DE ACESSO - BIBLIOTECA DIGITAL ===\n");
    printf("Usuario: ");
    scanf("%s", usuario);
    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, usuarioCorreto) == 0 && strcmp(senha, senhaCorreta) == 0) {
        printf("\n>> ACESSO PERMITIDO! Bem-vindo a biblioteca digital.\n");
    } else {
        printf("\n>> ACESSO NEGADO! Usuario ou senha incorretos.\n");
    }

    return 0;
}
