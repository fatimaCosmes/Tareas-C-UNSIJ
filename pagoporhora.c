# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int horas, total = 0;
    float pago_por_hora, sueldo;

    printf("Pago por hora: ");
    scanf("%f", &pago_por_hora);

    for (int dia = 1; dia <= 6; dia++) {
        printf("Horas del dia %d: ", dia);
        scanf("%d", &horas);
        total = total + horas;
    }

    sueldo = total * pago_por_hora;

    printf("\nTotal de horas: %d\n", total);
    printf("Sueldo: %.2f\n", sueldo);
    return 0;
}