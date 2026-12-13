#include <math.h>
#include <stdio.h>

#include "zero.h"

#define MAX_DEGREE 3

/* zero() erwartet eine Funktion double f(double). Damit f die Anzahl eingelesenen Koeffizienten kennt,
   werden diese hier als globale Variable abgelegt. */
static double coeffs[MAX_DEGREE + 1] = {0}; // Koeffizienten, höchster Grad zuerst

// Wertet das Polynom an der Stelle x mit dem Horner-Schema aus.
double f(double x) {
    double result = coeffs[0];
    for (int i = 1; i <= MAX_DEGREE; i++) {
        result = result * x + coeffs[i];
    }
    return result;
}

int main(void) {
    printf("Enter %d coefficients (highest degree first): ", MAX_DEGREE + 1);
    for (int i = 0; i <= MAX_DEGREE; i++) {
        if (scanf("%lf", &coeffs[i]) != 1) {
            printf("Invalid coefficient.\n");
            return 1;
        }
    }

    double a = 0.0;
    double b = 0.0;
    printf("Enter interval [a b] to search for a null point: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Invalid interval.\n");
        return 1;
    }

    double result = zero(f, a, b);
    if (isnan(result)) {
        return 1;
    }

    printf("Null point found at x = %.9f\n", result);
    return 0;
}
