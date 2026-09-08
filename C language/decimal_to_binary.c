/*
 * ============================================================
 *  Topic    : Decimal to Binary Conversion
 *  File     : decimal_to_binary.c
 *  Concepts : Number systems, repeated division by 2,
 *             remainder method, reverse array traversal
 * ============================================================
 *
 *  THEORY:
 *  Binary (base-2) uses only digits 0 and 1. To convert decimal to binary:
 *  1. Divide the number by 2
 *  2. Record the remainder (0 or 1)
 *  3. Use the quotient as the new number
 *  4. Repeat until quotient is 0
 *  5. Read remainders BOTTOM-TO-TOP → that's the binary number
 *
 *  Example: 13 in binary
 *    13 ÷ 2 = 6 remainder 1
 *     6 ÷ 2 = 3 remainder 0
 *     3 ÷ 2 = 1 remainder 1
 *     1 ÷ 2 = 0 remainder 1
 *    Read bottom→top: 1101
 *
 *  KEY POINTS:
 *  - int has 32 bits → max 32 binary digits needed
 *  - Remainders are stored in an array then printed in reverse
 *  - Alternative: use printf with format specifier (non-standard)
 *  - For negative numbers, use two's complement representation
 *
 *  SYNTAX REFERENCE:
 *    remainder = number % 2;   // get last binary digit
 *    number = number / 2;      // shift right by 1 bit
 * ============================================================
 */
#include <stdio.h>

int main() {
    int decimal, originalDecimal;
    int binary[32];  /* Max 32 bits for a 32-bit integer */
    int i = 0;       /* Count of binary digits */

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    originalDecimal = decimal;  /* Save original for display */

    /* Special case: 0 in binary is just 0 */
    if (decimal == 0) {
        printf("Binary equivalent of 0 is: 0\n");
        return 0;
    }

    /*
     * Convert decimal to binary by repeatedly dividing by 2.
     * Each remainder gives one binary digit (least significant first).
     */
    while (decimal > 0) {
        binary[i] = decimal % 2;  /* Remainder is 0 or 1 */
        decimal = decimal / 2;    /* Integer division discards fraction */
        i++;
    }

    /* Print in reverse order (most significant bit first) */
    printf("Binary equivalent of %d is: ", originalDecimal);
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");

    return 0;
}
