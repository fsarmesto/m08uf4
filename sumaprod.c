#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main (int argc, char **argv) {
    if (!strcmp(argv[1], "+"))
        printf("La suma de %s i %s es %d\n", argv[2], argv[3], atoi(argv[2]) + atoi(argv[3]));
    else if (!strcmp(argv[1], "*"))
        printf("El producte de %s i %s es %d\n", argv[2], argv[3], atoi(argv[2]) *
        atoi(argv[3]));
    return 0;
}

