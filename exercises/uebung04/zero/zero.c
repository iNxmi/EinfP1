#include "zero.h"

#include <math.h>
#include <stdio.h>

// Toleranz, mit der eine Nullstelle akzeptiert wird
#define EPS 1E-9

double zero(double (*f)(double), double a, double b) {
    if (b < a) {
        printf("Ungültige Eingabe: %f(b) < %f(a) \n", b, a );
        return NAN;
    }
    else if ((f(a) < 0 && f(b) < 0) || (f(a) > 0 && f(b) > 0)) {
        printf("Ungültige Eingabe: f(%f) und f(%f) haben gleiches Vorzeichen \n", a, b );
        return NAN;
    }

    while (1) {
        if (f(a) == 0)
            return a;
        if (f(b) == 0)
            return b;
        if (b-a <= EPS)
            return a;

        double m = (a+b)/2;

        if ((f(a) < 0 && f(m) > 0) || (f(a) > 0 && f(m) < 0)) {
            b = m;
        }
        else {
            a = m;
        }
    }
}
