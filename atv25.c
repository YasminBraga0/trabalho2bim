#include <stdio.h>

int main() {
    float media;

    printf("Digite a media final do aluno: ");
    scanf("%f", &media);

    if (media >= 7) {
        printf("\nSituacao: APROVADO.\n");
    } else if (media >= 5) {
        printf("\nSituacao: EM RECUPERACAO.\n");
    } else {
        printf("\nSituacao: REPROVADO.\n");
    }

    return 0;
}
