/*
 * ============================================================
 *  Topic    : Type Casting & Conversion in C
 *  File     : 04_type_casting.c
 *  Concepts : Implicit conversion, explicit casting, promotion
 *             rules, truncation pitfalls, casting with pointers
 * ============================================================
 *
 *  THEORY:
 *  Type conversion changes a value from one data type to another.
 *
 *  1. IMPLICIT (Automatic) Conversion:
 *     Compiler automatically promotes smaller types to larger types
 *     in expressions. Promotion hierarchy:
 *     char → short → int → long → long long → float → double
 *
 *  2. EXPLICIT Casting:
 *     Programmer forces conversion: (type)expression
 *     Example: (int)3.7 → 3 (truncates, does NOT round)
 *
 *  KEY POINTS:
 *  - int / int = int (integer division!). Fix: cast one to float/double
 *  - Assigning float to int TRUNCATES (drops decimal, no rounding)
 *  - char is really a small integer (ASCII value)
 *  - Unsigned to signed conversion can produce unexpected negatives
 *  - Narrowing conversions (double→int) may lose data — compiler warns
 *  - void* can be cast to any pointer type (used by malloc)
 *
 *  SYNTAX REFERENCE:
 *    (target_type)expression    // C-style cast
 * ============================================================
 */
#include <stdio.h>

int main() {
    /* ─── Implicit Conversion (Promotion) ───────────────────────── */
    printf("=== Implicit Conversion ===\n");

    int i = 42;
    double d = i;  /* int → double (safe, no data loss) */
    printf("int %d → double %f\n", i, d);

    char c = 'A';
    int ascii = c;  /* char → int (gives ASCII value: 65) */
    printf("char '%c' → int %d\n", c, ascii);

    /*
     * Mixed-type expression: int + double → double
     * The int is PROMOTED to double before addition.
     */
    int x = 5;
    double y = 2.5;
    double result = x + y;  /* 5 promoted to 5.0, result = 7.5 */
    printf("int %d + double %.1f = double %.1f\n", x, y, result);

    /* ─── The Integer Division Problem ──────────────────────────── */
    printf("\n=== Integer Division Problem ===\n");

    int a = 7, b = 2;
    printf("7 / 2 = %d (integer division, truncated!)\n", a / b);

    /* Fix: cast one operand to double to force floating-point division */
    printf("7 / 2 = %.2f (with cast)\n", (double)a / b);
    printf("7 / 2 = %.2f (with 2.0)\n", a / 2.0);  /* Alternative */

    /* ─── Explicit Casting (Narrowing) ──────────────────────────── */
    printf("\n=== Explicit Casting ===\n");

    double pi = 3.14159;
    int truncated = (int)pi;  /* Truncates decimal part — NOT rounded */
    printf("(int)%.5f = %d (truncated, not rounded)\n", pi, truncated);

    double val = 9.99;
    int intval = (int)val;  /* 9, not 10 */
    printf("(int)%.2f = %d\n", val, intval);

    /* ─── char ↔ int Conversion ─────────────────────────────────── */
    printf("\n=== char ↔ int ===\n");

    char letter = 'Z';
    printf("'%c' as int = %d\n", letter, (int)letter);  /* 90 */

    int num = 97;
    printf("%d as char = '%c'\n", num, (char)num);  /* 'a' */

    /* Convert digit character to its numeric value */
    char digit = '7';
    int value = digit - '0';  /* '7' - '0' = 55 - 48 = 7 */
    printf("char '%c' → numeric value %d\n", digit, value);

    /* ─── Unsigned ↔ Signed Pitfall ─────────────────────────────── */
    printf("\n=== Unsigned/Signed Pitfall ===\n");

    unsigned int u = 4294967295U;  /* Max unsigned int */
    int s = (int)u;                /* Wraps around to -1! */
    printf("unsigned %u → signed %d (wrap-around!)\n", u, s);

    /* Dangerous comparison: -1 < 0 is true, but... */
    int neg = -1;
    unsigned int pos = 1;
    /*
     * WARNING: When comparing signed with unsigned, the signed value
     * is implicitly converted to unsigned. -1 becomes 4294967295!
     */
    if (neg < pos) {
        printf("-1 < 1 (correct comparison)\n");
    }

    return 0;
}
