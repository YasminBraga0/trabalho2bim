#include <stdio.h>

int main() {
    float altura;

    printf("=== SISTEMA DE SEGURANCA - MONTANHA-RUSSA ===\n");
    printf("Digite a altura medida pelo sensor (em cm): ");
    scanf("%f", &altura);

    if (altura >= 140) {
        printf("\n>> LUZ VERDE: Liberado! Pode entrar no brinquedo.\n");
    } else {
        printf("\n>> LUZ VERMELHA: Barrado! Altura minima nao atingida (140 cm).\n");
    }

    return 0;
}
