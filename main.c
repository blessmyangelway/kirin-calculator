#include <stdio.h>
#include "calc.h"

static void print_menu(void) {
    printf("\n=== Kirin Calculator v2.0 ===\n");
    printf("1) Addition (a + b)\n");
    printf("2) Subtraction (a - b)\n");
    printf("3) Multiplication (a * b)\n");
    printf("4) Division (a / b)\n");
    printf("5) Power (a ^ b)\n");
    printf("6) Square root (sqrt a)\n");
    printf("0) Exit\n");
    printf("Choose an option: ");
}

int main(void) {
    int choice;
    double a, b, r;

    for (;;) {
        print_menu();
        if (scanf("%d", &choice) != 1) {
            printf("Input error\n");
            return 1;
        }
        if (choice == 0) {
            printf("Bye!\n");
            break;
        }
        if (choice < 1 || choice > 6) {
            printf("Unknown option\n");
            continue;
        }
        if (choice == 6) {
            printf("Enter a: ");
            if (scanf("%lf", &a) != 1) {
                printf("Input error\n");
                return 1;
            }
            if (calc_sqrt(a, &r) == 0) printf("Result: %g\n", r);
            else printf("Error: negative number\n");
            continue;
        }
        printf("Enter a and b: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("Input error\n");
            return 1;
        }
        switch (choice) {
            case 1: printf("Result: %g\n", calc_add(a, b)); break;
            case 2: printf("Result: %g\n", calc_sub(a, b)); break;
            case 3: printf("Result: %g\n", calc_mul(a, b)); break;
            case 4:
                if (calc_div(a, b, &r) == 0) printf("Result: %g\n", r);
                else printf("Error: division by zero\n");
                break;
            case 5: printf("Result: %g\n", calc_pow(a, b)); break;
        }
    }
    return 0;
}
