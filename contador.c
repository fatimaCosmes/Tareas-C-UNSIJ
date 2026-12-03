# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int a, b, i;
    int contador = 0;

    printf("Dame a: ");
    scanf("%d", &a);
    printf("Dame b: ");
    scanf("%d", &b);

    for (i = a; i <= b; i++) {
        contador++;
    }

    printf("Hay %d numeros del %d al %d\n", contador, a, b);
    return 0;
}