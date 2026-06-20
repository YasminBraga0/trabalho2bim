#include <stdio.h>

int main() {
    int numero, soma = 0;

    printf("Digite um valor (0 para finalizar): ");
    scanf("%d", &numero);

    while (numero != 0) {
        soma = soma + numero;
        printf("Digite um valor (0 para finalizar): ");
        scanf("%d", &numero);
    }

    printf("\nSoma total: %d\n", soma);

    return 0;
}
