#include <stdio.h>

int main(void) {
    int a;

    printf("Dame tu Calificacion: ");
    scanf("%d", &a);

    // && significa Y
    if (a >= 60 && a <= 100) {
        printf("Pasaste");
    }

    // || significa O
    if (a < 60 || a > 100) {
        printf("No pasaste o Calificacion no Valida");
    }

    return 0;
}