#include <math.h>
#include "calc.h"

double calc_add(double a, double b) { return a + b; }

double calc_sub(double a, double b) { return a - b; }

double calc_mul(double a, double b) { return a * b; }

int calc_div(double a, double b, double *result) {
    if (b == 0.0) {
        return -1;
    }
    *result = a / b;
    return 0;
}

double calc_pow(double a, double b) { return pow(a, b); }

int calc_sqrt(double a, double *result) {
    if (a < 0.0) {
        return -1;
    }
    *result = sqrt(a);
    return 0;
}
