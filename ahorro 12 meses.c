# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    float deposito, ahorroTotal = 0;
    int mes;

    for (mes = 1; mes <= 12; mes++) {
        printf("Mes %d, ¿Cuanto depositas? ", mes);
        scanf("%f", &deposito);
        ahorroTotal = ahorroTotal + deposito;
        printf("Mes %d: llevas ahorrado %.2f\n", mes, ahorroTotal);
    }

    printf("\nAhorro total del anio: %.2f\n", ahorroTotal);
    return 0;
}