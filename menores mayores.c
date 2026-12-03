# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int n, i;
    int contMenorIgual = 0, contMayor = 0;
    float numero;

    printf("¿Cuantas cantidades vas a ingresar? ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Cantidad %d: ", i);
        scanf("%f", &numero);

        if (numero <= 0) {
            contMenorIgual++;
        } else {
            contMayor++;
        }
    }

    printf("\nMenores o iguales a cero: %d\n", contMenorIgual);
    printf("Mayores a cero: %d\n", contMayor);
    return 0;
}