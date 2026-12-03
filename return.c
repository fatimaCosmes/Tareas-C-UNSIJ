# Query: 
# ContextLines: 1


#include <stdio.h>

int main(void) {
    int n, a;

    scanf("%d", &n);
    a = n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < a; j++) {
            printf("*");
        }
        printf("\n");
        a = a - 2;
    }

    return 0;
}