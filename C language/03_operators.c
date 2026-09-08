/*
 * ============================================================
 *  Topic    : Operators in C — Complete Guide
 *  File     : 03_operators.c
 *  Concepts : Arithmetic, relational, logical, bitwise, assignment,
 *             ternary, sizeof, comma, precedence
 * ============================================================
 *
 *  THEORY:
 *  Operators perform operations on operands. C has ~45 operators
 *  grouped into categories:
 *
 *  | Category    | Operators                            |
 *  |-------------|--------------------------------------|
 *  | Arithmetic  | +  -  *  /  %                        |
 *  | Relational  | ==  !=  <  >  <=  >=                  |
 *  | Logical     | &&  ||  !                             |
 *  | Bitwise     | &  |  ^  ~  <<  >>                    |
 *  | Assignment  | =  +=  -=  *=  /=  %=  &=  |=  ^=    |
 *  | Increment   | ++  --  (prefix and postfix)          |
 *  | Ternary     | condition ? true_val : false_val      |
 *  | Misc        | sizeof  ,  &  *  ->  .  (type)        |
 *
 *  PRECEDENCE (high to low):
 *  ()  →  !  ~  ++  --  →  *  /  %  →  +  -  →  <<  >>
 *  →  <  <=  >  >=  →  ==  !=  →  &  →  ^  →  |
 *  →  &&  →  ||  →  ?:  →  =  +=  etc.  →  ,
 *
 *  KEY POINTS:
 *  - / with integers → integer division (truncates): 7/2 = 3
 *  - % only works with integers: 7%2 = 1
 *  - && and || short-circuit: stop as soon as result is determined
 *  - ++i (prefix) increments THEN returns; i++ (postfix) returns THEN increments
 *  - Ternary is the only operator taking 3 operands
 * ============================================================
 */
#include <stdio.h>

int main() {
    int a = 15, b = 4;

    /* ─── Arithmetic Operators ──────────────────────────────────── */
    printf("=== Arithmetic ===\n");
    printf("%d + %d = %d\n", a, b, a + b);     /* Addition */
    printf("%d - %d = %d\n", a, b, a - b);     /* Subtraction */
    printf("%d * %d = %d\n", a, b, a * b);     /* Multiplication */
    printf("%d / %d = %d\n", a, b, a / b);     /* Integer division (truncates) */
    printf("%d %% %d = %d\n", a, b, a % b);    /* Modulus (remainder) */

    /* ─── Relational Operators ──────────────────────────────────── */
    printf("\n=== Relational (return 1=true, 0=false) ===\n");
    printf("%d == %d → %d\n", a, b, a == b);   /* Equal to */
    printf("%d != %d → %d\n", a, b, a != b);   /* Not equal to */
    printf("%d >  %d → %d\n", a, b, a > b);    /* Greater than */
    printf("%d <  %d → %d\n", a, b, a < b);    /* Less than */
    printf("%d >= %d → %d\n", a, b, a >= b);   /* Greater or equal */
    printf("%d <= %d → %d\n", a, b, a <= b);   /* Less or equal */

    /* ─── Logical Operators ─────────────────────────────────────── */
    printf("\n=== Logical ===\n");
    int x = 1, y = 0;  /* 1 = true, 0 = false */
    printf("%d && %d = %d\n", x, y, x && y);  /* AND: both must be true */
    printf("%d || %d = %d\n", x, y, x || y);  /* OR: at least one true */
    printf("!%d = %d\n", x, !x);              /* NOT: inverts boolean */

    /* ─── Short-circuit demonstration ───────────────────────────── */
    /*
     * && short-circuits: if left is false, right is NEVER evaluated
     * || short-circuits: if left is true, right is NEVER evaluated
     * This is important when the right side has side effects.
     */
    int z = 0;
    if (z != 0 && (10 / z > 1)) {  /* Safe! 10/z never executes if z==0 */
        printf("This won't print\n");
    }
    printf("Short-circuit prevented division by zero!\n");

    /* ─── Increment/Decrement ───────────────────────────────────── */
    printf("\n=== Increment/Decrement ===\n");
    int p = 5;
    printf("p = %d\n", p);
    printf("p++ = %d (returns then increments)\n", p++);  /* prints 5, p becomes 6 */
    printf("p is now %d\n", p);
    printf("++p = %d (increments then returns)\n", ++p);  /* p becomes 7, prints 7 */

    /* ─── Ternary Operator ──────────────────────────────────────── */
    printf("\n=== Ternary ===\n");
    int max = (a > b) ? a : b;  /* If a>b then a, else b */
    printf("max(%d, %d) = %d\n", a, b, max);

    /* ─── sizeof Operator ───────────────────────────────────────── */
    printf("\n=== sizeof ===\n");
    printf("sizeof(int)    = %zu bytes\n", sizeof(int));
    printf("sizeof(double) = %zu bytes\n", sizeof(double));
    printf("sizeof(a)      = %zu bytes\n", sizeof(a));

    /* ─── Comma Operator ────────────────────────────────────────── */
    printf("\n=== Comma Operator ===\n");
    /*
     * Comma operator evaluates left-to-right, returns the LAST value.
     * result = (expr1, expr2, expr3) → result gets expr3's value
     */
    int result = (1, 2, 3);  /* result = 3 */
    printf("(1, 2, 3) = %d\n", result);

    return 0;
}
