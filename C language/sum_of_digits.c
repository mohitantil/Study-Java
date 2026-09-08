/*
 * ============================================================
 *  Topic    : Sum of Digits of a Number
 *  File     : sum_of_digits.c
 *  Concepts : Digit extraction using % and /, while loop,
 *             handling negative numbers, modular arithmetic
 * ============================================================
 *
 *  THEORY:
 *  To extract individual digits from a number:
 *  - last_digit = number % 10  (modulus gives the ones place)
 *  - number = number / 10      (integer division removes the ones place)
 *  Repeat until number becomes 0.
 *
 *  Example: Sum of digits of 1234
 *    1234 % 10 = 4, sum = 4,  1234/10 = 123
 *     123 % 10 = 3, sum = 7,   123/10 = 12
 *      12 % 10 = 2, sum = 9,    12/10 = 1
 *       1 % 10 = 1, sum = 10,    1/10 = 0  → stop
 *
 *  KEY POINTS:
 *  - % 10 always gives the last (rightmost) digit
 *  - / 10 removes the last digit (integer division truncates)
 *  - Handle negative numbers by taking absolute value first
 *  - This technique is also used for: reversing numbers, counting
 *    digits, checking palindromes, Armstrong numbers
 *
 *  SYNTAX REFERENCE:
 *    digit = num % 10;   // extract last digit
 *    num = num / 10;     // remove last digit
 * ============================================================
 */
#include <stdio.h>

int main() {
    int num, originalNum;
    int digit, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;  /* Save original for output */

    /* Make the number positive if it's negative */
    if (num < 0) {
        num = -num;
    }

    /* Loop to extract and sum digits one by one */
    while (num != 0) {
        digit = num % 10;  /* Get the last digit (ones place) */
        sum += digit;      /* Add it to the running total */
        num /= 10;         /* Remove the last digit */
    }

    printf("Sum of digits of %d is: %d\n", originalNum, sum);

    return 0;
}
