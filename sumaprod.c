#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*
 * Programa: sumaprod
 * Funció: Realitza la suma o el producte de dos nombres enters passats com a arguments de línia de comandes.
 * Ús: ./sumaprod <operacio> <nombre1> <nombre2>
 *
 * Arguments de línia de comandes (argv):
 * argv[0]: Nom del programa ("./sumaprod")
 * argv[1]: Símbol de l'operació ("+" o "*")
 * argv[2]: Primer nombre enter (com a string)
 * argv[3]: Segon nombre enter (com a string)
 */
int main (int argc, char **argv) {
    
    if (argc != 4) {
        printf("ERROR: Nombre de paràmetres incorrecte.\n");
        printf("Ús correcte: %s <operacio> <nombre1> <nombre2>\n", argv[0]);
        printf("Exemple: %s + 10 5\n", argv[0]);
        return 1; // Codi d'error (diferent de 0)
    }

    // Comprova si l'argument de l'operació és "+"
    if (!strcmp(argv[1], "+")) {
        // Realitza la suma
        printf("La suma de %s i %s es %d\n", argv[2], argv[3], atoi(argv[2]) + atoi(argv[3]));
    }
    // Comprova si l'argument de l'operació és "*"
    else if (!strcmp(argv[1], "*")) {
        // Realitza el producte
        printf("El producte de %s i %s es %d\n", argv[2], argv[3], atoi(argv[2]) * atoi(argv[3]));
    }
    // Si l'operació no és ni "+" ni "*", mostra un missatge d'error
    else {
        printf("ERROR: Operació no vàlida. Utilitza '+' o '*'.\n");
        return 1; // Codi d'error
    }

    return 0; // Tot correcte
}
