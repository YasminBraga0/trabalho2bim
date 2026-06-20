#include <stdio.h>

int main() {
    int numero, i;
    long long fatorial = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    for (i = 1; i <= numero; i++) {
        fatorial = fatorial * i;
    }

    printf("\n%d! = %lld\n", numero, fatorial);

    return 0;
}
