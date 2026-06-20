#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    char senhaCorreta[] = "1234";

    printf("Digite a senha: ");
    scanf("%s", senha);

    while (strcmp(senha, senhaCorreta) != 0) {
        printf("Senha incorreta. Tente novamente: ");
        scanf("%s", senha);
    }

    printf("\nAcesso permitido!\n");

    return 0;
}
