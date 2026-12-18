#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char cadena[100];
    char limpia[100];
    int i, j, len, esPalindromo = 1;

    printf("Escribe una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);
    cadena[strcspn(cadena, "\n")] = '\0';

    j = 0;
    for (i = 0; cadena[i] != '\0'; i++) {
        if (cadena[i] != ' ') {
            limpia[j] = tolower(cadena[i]);
            j++;
        }
    }
    limpia[j] = '\0';
    len = strlen(limpia);

    for (i = 0; i < len / 2; i++) {
        if (limpia[i] != limpia[len - 1 - i]) {
            esPalindromo = 0;
            break;
        }
    }

    if (esPalindromo) printf("SI es palindromo.\n");
    else printf("NO es palindromo.\n");
    return 0;
}
