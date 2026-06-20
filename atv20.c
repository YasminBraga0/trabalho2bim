#include <stdio.h>

int main() {
    int ano;

    printf("Digite o ano: ");
    scanf("%d", &ano);

    if (ano % 4 == 0 && (ano % 100 != 0 || ano % 400 == 0)) {
        printf("\nO ano %d e bissexto (366 dias).\n", ano);
    } else {
        printf("\nO ano %d nao e bissexto (365 dias).\n", ano);
    }

    return 0;
}
