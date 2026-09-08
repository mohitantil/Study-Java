/*
 * ============================================================
 *  Topic    : Data Types, Sizes & Limits in C
 *  File     : 02_data_types.c
 *  Concepts : int, float, double, char, short, long, long long,
 *             unsigned, sizeof(), <limits.h>, <float.h>
 * ============================================================
 *
 *  THEORY:
 *  C has several built-in data types, each with a specific size and range:
 *
 *  | Type        | Size (typical) | Range                          |
 *  |-------------|----------------|--------------------------------|
 *  | char        | 1 byte         | -128 to 127                    |
 *  | short       | 2 bytes        | -32,768 to 32,767              |
 *  | int         | 4 bytes        | -2.1 billion to 2.1 billion    |
 *  | long        | 4/8 bytes      | platform-dependent             |
 *  | long long   | 8 bytes        | -9.2×10¹⁸ to 9.2×10¹⁸         |
 *  | float       | 4 bytes        | ~7 significant digits          |
 *  | double      | 8 bytes        | ~15 significant digits         |
 *  | long double | 8-16 bytes     | ~18-19 significant digits      |
 *
 *  KEY POINTS:
 *  - sizeof(type) returns size in BYTES (1 byte = 8 bits)
 *  - 'unsigned' doubles the positive range (no negative values)
 *  - char can store a character OR a small integer (ASCII value)
 *  - float literals need 'f' suffix: 3.14f (without → double)
 *  - <limits.h> has INT_MIN, INT_MAX, CHAR_MIN, etc.
 *  - <float.h> has FLT_MIN, FLT_MAX, DBL_EPSILON, etc.
 *  - Sizes are MINIMUM guarantees — actual size is platform-dependent
 *
 *  FORMAT SPECIFIERS:
 *  %d (int), %u (unsigned), %ld (long), %lld (long long),
 *  %f (float/double), %lf (double in scanf), %c (char),
 *  %s (string), %p (pointer), %x (hex), %o (octal), %zu (size_t)
 * ============================================================
 */
#include <stdio.h>
#include <limits.h>   /* INT_MIN, INT_MAX, CHAR_MIN, etc. */
#include <float.h>    /* FLT_MIN, FLT_MAX, DBL_EPSILON, etc. */

int main() {
    /* ─── Integer Types ─────────────────────────────────────────── */
    char c = 'A';               /* 1 byte — stores a character (ASCII 65) */
    short s = 32000;            /* 2 bytes — small integers */
    int i = 2147483647;         /* 4 bytes — most common integer type */
    long l = 100000L;           /* 4 or 8 bytes — 'L' suffix */
    long long ll = 9000000000000000000LL;  /* 8 bytes — 'LL' suffix */

    /* ─── Unsigned Types ────────────────────────────────────────── */
    unsigned int ui = 4294967295U;  /* No negatives, doubles positive range */

    /* ─── Floating-Point Types ──────────────────────────────────── */
    float f = 3.14f;            /* 4 bytes, ~7 digits precision */
    double d = 3.141592653589;  /* 8 bytes, ~15 digits precision */
    long double ld = 3.14159265358979323846L;  /* Extended precision */

    /* ─── Print sizes using sizeof() ────────────────────────────── */
    printf("=== Data Type Sizes (in bytes) ===\n");
    printf("char        : %zu bytes\n", sizeof(char));
    printf("short       : %zu bytes\n", sizeof(short));
    printf("int         : %zu bytes\n", sizeof(int));
    printf("long        : %zu bytes\n", sizeof(long));
    printf("long long   : %zu bytes\n", sizeof(long long));
    printf("float       : %zu bytes\n", sizeof(float));
    printf("double      : %zu bytes\n", sizeof(double));
    printf("long double : %zu bytes\n", sizeof(long double));

    /* ─── Print ranges using limits.h ───────────────────────────── */
    printf("\n=== Integer Ranges ===\n");
    printf("char        : %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("short       : %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("int         : %d to %d\n", INT_MIN, INT_MAX);
    printf("long long   : %lld to %lld\n", LLONG_MIN, LLONG_MAX);
    printf("unsigned int: 0 to %u\n", UINT_MAX);

    /* ─── Print float precision ─────────────────────────────────── */
    printf("\n=== Float Precision ===\n");
    printf("float       : %d significant digits\n", FLT_DIG);
    printf("double      : %d significant digits\n", DBL_DIG);
    printf("float max   : %e\n", FLT_MAX);
    printf("double max  : %e\n", DBL_MAX);

    /* ─── Demonstrate values ────────────────────────────────────── */
    printf("\n=== Values ===\n");
    printf("char '%c' has ASCII value %d\n", c, c);
    printf("short  : %hd\n", s);
    printf("int    : %d\n", i);
    printf("long   : %ld\n", l);
    printf("llong  : %lld\n", ll);
    printf("uint   : %u\n", ui);
    printf("float  : %.7f\n", f);
    printf("double : %.15f\n", d);

    return 0;
}
