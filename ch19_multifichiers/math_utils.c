#include "math_utils.h"

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b, double *result) {
    if (b == 0) {
        return 0;
    }
    *result = (double)a / b;
    return 1;
}
