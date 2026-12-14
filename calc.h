#ifndef CALC_H
#define CALC_H

/* Basic arithmetic operations */
double calc_add(double a, double b);
double calc_sub(double a, double b);
double calc_mul(double a, double b);
/* Returns 0 on success, -1 on division by zero */
int calc_div(double a, double b, double *result);

/* version 2: extra operations */
/* a raised to the power b */
double calc_pow(double a, double b);
/* Returns 0 on success, -1 for a negative argument */
int calc_sqrt(double a, double *result);

#endif
