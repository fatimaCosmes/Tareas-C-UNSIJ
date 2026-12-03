# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int n, a;
    int c1 = 0, c2 = 0, c3 = 0;

    printf("¿Cuantos numeros? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &a);

        if (a < 0) {
            c1++;
        } else if (a > 0) {
            c2++;
        } else {
            c3++;
        }
    }

    printf("Negativos: %d\n", c1);
    printf("Positivos: %d\n", c2);
    printf("Ceros: %d\n", c3);
    return 0;
}