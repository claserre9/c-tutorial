#include <stdio.h>
#include "math_utils.h"

int main(void) {
    int a = 10, b = 5;
    double res_div;

    printf("=== Démonstration Multi-fichiers ===\n");
    printf("%d + %d = %d\n", a, b, add(a, b));
    printf("%d - %d = %d\n", a, b, subtract(a, b));
    printf("%d * %d = %d\n", a, b, multiply(a, b));

    if (divide(a, b, &res_div)) {
        printf("%d / %d = %.2f\n", a, b, res_div);
    } else {
        printf("Erreur : Division par zéro !\n");
    }

    /* Test division par zéro */
    if (!divide(a, 0, &res_div)) {
        printf("Test division par zéro réussi.\n");
    }

    return 0;
}
