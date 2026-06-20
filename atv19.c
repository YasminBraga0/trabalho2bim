#include <stdio.h>

int main() {
    float a, b, c, aux;

    printf("Digite a pontuacao do aluno 1: ");
    scanf("%f", &a);
    printf("Digite a pontuacao do aluno 2: ");
    scanf("%f", &b);
    printf("Digite a pontuacao do aluno 3: ");
    scanf("%f", &c);

    if (a > b) {
        aux = a;
        a = b;
        b = aux;
    }

    if (b > c) {
        aux = b;
        b = c;
        c = aux;
    }

    if (a > b) {
        aux = a;
        a = b;
        b = aux;
    }

    printf("\nOrdem crescente: %.2f, %.2f, %.2f\n", a, b, c);

    return 0;
}
