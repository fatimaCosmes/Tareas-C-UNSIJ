# Query: 
# ContextLines: 1

include <stdio.h>

int main(void) {
    int N, a = 0, b = 1, c;

    printf("¿Cuantos numeros quieres? ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}