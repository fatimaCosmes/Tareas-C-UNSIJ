# Query: 
# ContextLines: 1

#include <stdio.h>

int main(void) {
    int s = 4;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < s - i; j++) {
            printf("x");
        }
        printf("*\n");
    }

    return 0;
}