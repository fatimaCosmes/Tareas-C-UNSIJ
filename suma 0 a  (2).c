# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int A;
    int suma = 0;

    printf("Dame un numero A: ");
    scanf("%d", &A);

    for (int i = 0; i <= A; i++) {
        suma = suma + i;
    }

    printf("La suma de 0 a %d es: %d\n", A, suma);
    return 0;
}