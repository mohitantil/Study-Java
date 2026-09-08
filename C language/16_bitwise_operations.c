/*
 * ============================================================
 *  Topic    : Bitwise Operations in C
 *  File     : 16_bitwise_operations.c
 *  Concepts : &, |, ^, ~, <<, >>, bit masking, setting/clearing
 *             bits, checking bits, power of 2 check
 * ============================================================
 *
 *  THEORY:
 *  Bitwise operators work on individual BITS of integer values.
 *  They are the fastest operations a CPU can perform.
 *
 *  | Operator | Name       | Example (5=0101, 3=0011)    |
 *  |----------|------------|----------------------------|
 *  | &        | AND        | 0101 & 0011 = 0001 (1)     |
 *  | |        | OR         | 0101 | 0011 = 0111 (7)     |
 *  | ^        | XOR        | 0101 ^ 0011 = 0110 (6)     |
 *  | ~        | NOT        | ~0101 = 1...1010            |
 *  | <<       | Left shift | 0101 << 1 = 1010 (10)      |
 *  | >>       | Right shift| 0101 >> 1 = 0010 (2)       |
 *
 *  KEY POINTS:
 *  - x << n = x × 2ⁿ (multiply by power of 2)
 *  - x >> n = x / 2ⁿ (divide by power of 2)
 *  - x & 1 checks if x is odd (last bit)
 *  - x ^ x = 0 (XOR with self = 0)
 *  - x ^ 0 = x (XOR with 0 = unchanged)
 *  - Bit masking: isolate, set, clear, or toggle specific bits
 *  - Power of 2 check: n > 0 && (n & (n-1)) == 0
 *
 *  APPLICATIONS:
 *  - Flags and permissions (file modes, feature toggles)
 *  - Low-level hardware programming
 *  - Efficient multiplication/division by powers of 2
 *  - XOR swap (without temp variable)
 *  - Cryptography and checksums
 * ============================================================
 */
#include <stdio.h>

/* Helper: print binary representation of an integer */
void printBinary(unsigned int num, int bits) {
    for (int i = bits - 1; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 4 == 0) printf(" ");  /* Space every 4 bits for readability */
    }
}

int main() {
    unsigned int a = 5, b = 3;  /* 5 = 0101, 3 = 0011 */

    /* ─── Basic Bitwise Operations ──────────────────────────────── */
    printf("=== Bitwise Operations (a=5, b=3) ===\n");

    printf("a     = ");  printBinary(a, 8);  printf(" (%u)\n", a);
    printf("b     = ");  printBinary(b, 8);  printf(" (%u)\n", b);
    printf("a & b = ");  printBinary(a & b, 8);  printf(" (%u) AND\n", a & b);
    printf("a | b = ");  printBinary(a | b, 8);  printf(" (%u) OR\n", a | b);
    printf("a ^ b = ");  printBinary(a ^ b, 8);  printf(" (%u) XOR\n", a ^ b);
    printf("~a    = ");  printBinary(~a, 8);  printf(" (%u) NOT\n", ~a);

    /* ─── Shift Operations ──────────────────────────────────────── */
    printf("\n=== Shift Operations ===\n");
    printf("a << 1 = %u (×2)\n", a << 1);   /* 5 × 2 = 10 */
    printf("a << 2 = %u (×4)\n", a << 2);   /* 5 × 4 = 20 */
    printf("a >> 1 = %u (÷2)\n", a >> 1);   /* 5 / 2 = 2 (truncated) */

    /* ─── Bit Manipulation Techniques ───────────────────────────── */
    printf("\n=== Bit Manipulation ===\n");
    unsigned int flags = 0;  /* All bits off */

    /* SET bit n: flags |= (1 << n) */
    flags |= (1 << 3);  /* Set bit 3: 0000 → 1000 */
    printf("After setting bit 3:   ");
    printBinary(flags, 8);  printf("\n");

    /* CHECK bit n: (flags >> n) & 1 */
    printf("Is bit 3 set? %s\n", (flags >> 3) & 1 ? "Yes" : "No");
    printf("Is bit 2 set? %s\n", (flags >> 2) & 1 ? "Yes" : "No");

    /* CLEAR bit n: flags &= ~(1 << n) */
    flags &= ~(1 << 3);  /* Clear bit 3: 1000 → 0000 */
    printf("After clearing bit 3:  ");
    printBinary(flags, 8);  printf("\n");

    /* TOGGLE bit n: flags ^= (1 << n) */
    flags ^= (1 << 5);  /* Toggle bit 5 */
    printf("After toggling bit 5:  ");
    printBinary(flags, 8);  printf("\n");

    /* ─── Practical: Check if number is power of 2 ──────────────── */
    printf("\n=== Power of 2 Check ===\n");
    for (int n = 1; n <= 16; n++) {
        int isPow2 = (n > 0) && ((n & (n - 1)) == 0);
        printf("%2d: %s\n", n, isPow2 ? "Power of 2 ✓" : "Not power of 2");
    }

    /* ─── XOR Swap (without temp variable) ──────────────────────── */
    printf("\n=== XOR Swap ===\n");
    int x = 10, y = 20;
    printf("Before: x=%d, y=%d\n", x, y);
    x ^= y;  /* x = x ^ y */
    y ^= x;  /* y = y ^ (x ^ y) = x */
    x ^= y;  /* x = (x ^ y) ^ x = y */
    printf("After:  x=%d, y=%d\n", x, y);

    return 0;
}
