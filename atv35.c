#include <stdio.h>

int main() {
    int n, i, t1 = 0, t2 = 1, proximo;

    printf("Digite quantos termos deseja ver: ");
    scanf("%d", &n);

    printf("\nSequencia de Fibonacci:\n");

    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%d\n", t1);
        } else if (i == 2) {
            printf("%d\n", t2);
        } else {
            proximo = t1 + t2;
            printf("%d\n", proximo);
            t1 = t2;
            t2 = proximo;
        }
    }

    return 0;
}
