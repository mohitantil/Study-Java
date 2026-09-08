/*
 * ============================================================
 *  Topic    : Preprocessor Directives — Macros & Conditional Compilation
 *  File     : preprocessor_directives.c
 *  Concepts : #include, #define (object-like & function-like macros),
 *             #ifdef / #endif conditional compilation, macro pitfalls
 * ============================================================
 *
 *  THEORY:
 *  The C preprocessor runs BEFORE compilation, performing text
 *  substitution. It processes lines starting with '#'. The compiler
 *  never sees the original macros — only the expanded code.
 *
 *  Types of macros:
 *  1. Object-like:  #define PI 3.14159  (simple text replacement)
 *  2. Function-like: #define SQUARE(x) ((x)*(x))  (parameterized)
 *
 *  KEY POINTS:
 *  - Macros are NOT type-safe — they're pure text substitution
 *  - ALWAYS parenthesize macro parameters: ((x)*(x)) not x*x
 *    Without parens: SQUARE(1+2) → 1+2*1+2 = 5 (wrong! should be 9)
 *  - #ifdef / #ifndef — include code only if a macro is/isn't defined
 *  - Use for debug logging, platform-specific code, feature flags
 *  - Macros have NO scope — they're global from definition to #undef or EOF
 *  - Prefer const/inline functions over macros when possible (type safety)
 *
 *  SYNTAX REFERENCE:
 *    #define NAME value              // object-like macro
 *    #define FUNC(x) ((x) * (x))    // function-like macro
 *    #ifdef NAME ... #endif          // conditional compilation
 *    #ifndef NAME ... #endif         // compile only if NOT defined
 * ============================================================
 */
#include <stdio.h>
#include <math.h>

/* ─── Object-like macro: constant substitution ────────────────── */
#define PI 3.14159

/* ─── Function-like macro: inline computation ─────────────────── */
/* Note the defensive parentheses around (x) to prevent precedence bugs */
#define SQUARE(x) ((x) * (x))

/* ─── Conditional compilation flag ────────────────────────────── */
#define DEBUG 1

/* ─── Another function-like macro using a library function ────── */
#define cuberoot(x) (cbrt(x))

int main() {
    double radius = 5.0;

    /*
     * PI and SQUARE(radius) are expanded by the preprocessor:
     * → double area = 3.14159 * ((5.0) * (5.0));
     */
    double area = PI * SQUARE(radius);
    printf("Area of circle with radius %.2f = %.2f\n", radius, area);

    /*
     * Conditional compilation:
     * The #ifdef DEBUG block is included ONLY if DEBUG is defined.
     * In production, you'd remove or #undef DEBUG to strip debug output.
     */
    #ifdef DEBUG
        printf("Debug: radius=%.2f, area=%.2f\n", radius, area);
    #endif

    /* Using the cuberoot macro (wraps cbrt from <math.h>) */
    float number;
    printf("Enter the number to find cube root: ");  /* Fixed: typo "fing" → "find" */
    scanf("%f", &number);
    float result = cuberoot(number);
    printf("The cuberoot of %.4f is : %.4f", number, result);

    return 0;
}