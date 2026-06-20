#include <stdio.h>

int main() {
    float valor;

    printf("Digite o valor registrado: ");
    scanf("%f", &valor);

    if (valor > 0) {
        printf("\nLucro: o valor registrado e positivo.\n");
    } else if (valor < 0) {
        printf("\nPrejuizo: o valor registrado e negativo.\n");
    } else {
        printf("\nValor neutro: o registro e zero.\n");
    }

    return 0;
}
