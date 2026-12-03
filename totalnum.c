# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int a, b, i, j;
    int esPrimo;
    int totalNumeros = 0;
    int totalPrimos = 0;
    int temp;

    printf("Escribe el valor de a: ");
    scanf("%d", &a);
    printf("Escribe el valor de b: ");
    scanf("%d", &b);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    printf("Los numeros primos entre %d y %d son:\n", a, b);

    for (i = a; i <= b; i++) {
        totalNumeros++;
        esPrimo = 1;

        if (i <= 1) {
            esPrimo = 0;
        } else {
            for (j = 2; j < i; j++) {
                if (i % j == 0) {
                    esPrimo = 0;
                    break;
                }
            }
        }

        if (esPrimo == 1) {
            printf("%d\n", i);
            totalPrimos++;
        }
    }

    printf("\nTotal de numeros en el rango: %d\n", totalNumeros);
    printf("Total de numeros primos: %d\n", totalPrimos);
    return 0;
}