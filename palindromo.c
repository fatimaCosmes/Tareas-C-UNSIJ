# Query: 
# ContextLines: 1

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char cadena[100];
    char limpia[100];
    int i, j, len, esPalindromo = 1;

    printf("Escribe una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);

    // Quitar el salto de linea
    cadena[strcspn(cadena, "\n")] = '\0';

    // Limpiar: quitar espacios y pasar a minusculas
    j = 0;
    for (i = 0; cadena[i] != '\0'; i++) {
        if (cadena[i] != ' ') {
            limpia[j] = tolower(cadena[i]);
            j++;
        }
    }
    limpia[j] = '\0';

    len = strlen(limpia);

    // Comparar inicio con fin
    for (i = 0; i < len / 2; i++) {
        if (limpia[i] != limpia[len - 1 - i]) {
            esPalindromo = 0;
            break;
        }
    }

    if (esPalindromo) {
        printf("La cadena \"%s\" SI es palindromo.\n", cadena);
    } else {
        printf("La cadena \"%s\" NO es palindromo.\n", cadena);
    }

    return 0;
}