#include <stdio.h>

int main() {
    int numero, i, primo = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if (numero < 2) {
        primo = 0;
    } else {
        for (i = 2; i < numero; i++) {
            if (numero % i == 0) {
                primo = 0;
            }
        }
    }

    if (primo == 1) {
        printf("\nO numero %d e PRIMO.\n", numero);
    } else {
        printf("\nO numero %d NAO e primo.\n", numero);
    }

    return 0;
}
