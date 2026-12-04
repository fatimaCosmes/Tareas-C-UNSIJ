#include <stdio.h>

int main(void) {
    int n = 10, cd = 0, sd = 0, cp = 0, ci = 0;
    int dig = 0, p = 1, may = 0, num = 0;

    while (n >= 0) {
        scanf("%i", &n);
        if (n < 0) {
            break;
        } else {
            if (n > 0) {
                cd++;
                sd += n;

                if (n % 2 == 0) {
                    cp++;
                } else {
                    ci++;
                }

                num = num + n * p;
                p = p * 10;
                dig = dig * 10 + n;

                if (may < n) {
                    may = n;
                }
            }
        }
    }

    printf("Tiene %d cifras que suman %d, con %d pares y %d impares. ", cd, sd, cp, ci);
    printf("La cifra mas grande es %d, al reves se lee %d y ", may, dig);

    if (num == dig) {
        printf("es ganador.\n");
    } else {
        printf("no es ganador.\n");
    }

    return 0;
}