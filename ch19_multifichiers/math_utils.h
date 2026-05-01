#ifndef MATH_UTILS_H
#define MATH_UTILS_H

/**
 * @brief Additionne deux entiers.
 * @param a Premier entier.
 * @param b Deuxième entier.
 * @return La somme de a et b.
 */
int add(int a, int b);

/**
 * @brief Soustrait le deuxième entier du premier.
 * @param a Premier entier.
 * @param b Deuxième entier.
 * @return La différence (a - b).
 */
int subtract(int a, int b);

/**
 * @brief Multiplie deux entiers.
 * @param a Premier entier.
 * @param b Deuxième entier.
 * @return Le produit de a et b.
 */
int multiply(int a, int b);

/**
 * @brief Divise le premier entier par le deuxième.
 * @param a Dividende.
 * @param b Diviseur.
 * @param result Pointeur vers un double pour stocker le résultat.
 * @return 1 si la division a réussi, 0 en cas de division par zéro.
 */
int divide(int a, int b, double *result);

#endif /* MATH_UTILS_H */
