#include <stdio.h>

int main() {
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 16) {
        printf("\nVoce JA pode votar.\n");
    } else {
        printf("\nVoce AINDA NAO pode votar.\n");
    }

    return 0;
}
