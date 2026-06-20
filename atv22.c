#include <stdio.h>

int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if (numero % 2 == 0) {
        printf("\nO numero %d e PAR.\n", numero);
    } else {
        printf("\nO numero %d e IMPAR.\n", numero);
    }

    return 0;
}
