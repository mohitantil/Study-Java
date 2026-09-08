/*
 * ============================================================
 *  Topic    : Quadratic Equation — Finding Roots
 *  File     : quadratic_roots.c
 *  Concepts : Quadratic formula, discriminant analysis,
 *             real vs complex roots, switch-case, sqrt()
 * ============================================================
 *
 *  THEORY:
 *  A quadratic equation has the form: ax² + bx + c = 0
 *  The roots are found using the quadratic formula:
 *      x = (-b ± √(b²-4ac)) / (2a)
 *
 *  The discriminant D = b²-4ac determines the nature of roots:
 *  | D > 0 | Two distinct real roots          |
 *  | D = 0 | Two equal (repeated) real roots   |
 *  | D < 0 | Two complex conjugate roots       |
 *
 *  Complex roots: x = -b/(2a) ± i×√|D|/(2a)
 *
 *  KEY POINTS:
 *  - sqrt() from <math.h> — only works for non-negative values
 *  - For complex roots, take sqrt of |D| (absolute value of D)
 *  - Parentheses matter! (-b-sqrt(d))/(2a) ≠ -b-sqrt(d)/(2a)
 *  - 'a' must not be 0 (that makes it linear, not quadratic)
 *
 *  SYNTAX REFERENCE:
 *    double sqrt(double x);  // returns square root of x
 * ============================================================
 */
#include <stdio.h>
#include <math.h>

int main() {
    printf("Enter the coefficients a,b,c as per the equation : ax^2+bx+c = 0  : ");
    float a, b, c;
    scanf("%f%f%f", &a, &b, &c);

    /* Calculate the discriminant: D = b² - 4ac */
    float d = ((b * b) - 4 * a * c);

    /* Map discriminant to a case number for switch */
    int option;
    if (d > 0) {
        option = 1;  /* Two distinct real roots */
    } else if (d < 0) {
        option = 2;  /* Complex conjugate roots */
    } else {
        option = 3;  /* Repeated (equal) roots */
    }

    switch (option) {
        case 1: {
            /* D > 0: Two distinct real roots using quadratic formula */
            /* Fixed: parentheses corrected → (-b - sqrt(d)) / (2*a) */
            printf("The real roots are :%.4f and %.4f",
                   (-b + sqrt(d)) / (2 * a),
                   (-b - sqrt(d)) / (2 * a));
        } break;

        case 2: {
            /*
             * D < 0: Complex roots in form: x ± yi
             * Real part:      x = -b / (2a)
             * Imaginary part: y = √|D| / (2a)
             */
            float x = ((-b) / (2 * a));
            float y = (sqrt(-d) / (2 * a));
            printf("The complex roots are: %.4f + %.4fi and %.4f - %.4fi",
                   x, y, x, y);
        } break;

        case 3: {
            /* D = 0: Both roots are equal → x = -b / (2a) */
            printf("The roots are same : %.4f and %.4f",
                   -b / (2 * a), -b / (2 * a));
        } break;
    }

    return 0;
}