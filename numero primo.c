# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int n, i;
    int esPrimo = 1;

    printf("Escribe un numero: ");
    scanf("%d", &n);

    if (n <= 1) {
        esPrimo = 0;
    } else {
        for (i = 2; i < n; i++) {
            if (n % i == 0) {
                esPrimo = 0;
                break;
            }
        }
    }

    if (esPrimo == 1) {
        printf("%d si es primo\n", n);
    } else {
        printf("%d no es primo\n", n);
    }

    return 0;
}