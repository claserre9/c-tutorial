/*
 * Chapitre 04 - Opérateurs
 * =========================
 * Les opérateurs permettent de manipuler des valeurs.
 *
 * Catégories :
 *   Arithmétiques  : + - * / %
 *   Comparaison    : == != < > <= >=
 *   Logiques       : && || !
 *   Affectation    : = += -= *= /= %=
 *   Incrémentation : ++ --
 *   Bit à bit      : & | ^ ~ << >>
 */

#include <stdio.h>

int main(void) {
    int a = 10, b = 3;

    /* --- Opérateurs arithmétiques --- */
    printf("=== Arithmétiques ===\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d  (division entière)\n", a, b, a / b);
    printf("%d %% %d = %d  (modulo = reste)\n", a, b, a % b);

    /* Division flottante : au moins un opérande doit être double/float */
    double resultat = (double)a / b;
    printf("%.2f / %d = %.4f\n", (double)a, b, resultat);

    /* --- Opérateurs d'affectation composés --- */
    printf("\n=== Affectation composée ===\n");
    int n = 10;
    printf("n = %d\n", n);
    n += 5;  printf("n += 5  -> %d\n", n);
    n -= 3;  printf("n -= 3  -> %d\n", n);
    n *= 2;  printf("n *= 2  -> %d\n", n);
    n /= 4;  printf("n /= 4  -> %d\n", n);
    n %= 3;  printf("n %%= 3  -> %d\n", n);

    /* --- Incrémentation / Décrémentation --- */
    printf("\n=== Incrémentation ===\n");
    int i = 5;
    printf("i   = %d\n", i);
    printf("i++ = %d  (retourne AVANT incrément)\n", i++);
    printf("i   = %d\n", i);
    printf("++i = %d  (retourne APRÈS incrément)\n", ++i);

    /* --- Opérateurs de comparaison (résultat : 0 = faux, 1 = vrai) --- */
    printf("\n=== Comparaison ===\n");
    printf("%d == %d : %d\n", a, b, a == b);
    printf("%d != %d : %d\n", a, b, a != b);
    printf("%d >  %d : %d\n", a, b, a > b);
    printf("%d <= %d : %d\n", a, b, a <= b);

    /* --- Opérateurs logiques --- */
    printf("\n=== Logiques ===\n");
    int x = 1, y = 0;
    printf("%d && %d = %d\n", x, y, x && y);   /* ET  */
    printf("%d || %d = %d\n", x, y, x || y);   /* OU  */
    printf("!%d      = %d\n", x, !x);           /* NON */

    /* --- Opérateurs bit à bit --- */
    printf("\n=== Bit à bit ===\n");
    unsigned char p = 0b00001100;  /* 12 */
    unsigned char q = 0b00001010;  /* 10 */
    printf("p & q = %d  (ET bit à bit)\n",  p & q);   /* 8  */
    printf("p | q = %d  (OU bit à bit)\n",  p | q);   /* 14 */
    printf("p ^ q = %d  (XOR)\n",           p ^ q);   /* 6  */
    printf("p << 1 = %d (décalage gauche)\n", p << 1); /* 24 */
    printf("p >> 1 = %d (décalage droite)\n", p >> 1); /* 6  */

    return 0;
}
