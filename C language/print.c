/*
 * ============================================================
 *  Topic    : printf() — Output, Format Specifiers & Return Value
 *  File     : print.c
 *  Concepts : printf(), format specifiers, return value of printf,
 *             escape sequences, nested printf calls
 * ============================================================
 *
 *  THEORY:
 *  printf() is the primary output function in C (declared in <stdio.h>).
 *  It writes formatted output to stdout and RETURNS the number of
 *  characters successfully printed (or a negative value on error).
 *
 *  KEY POINTS:
 *  - Format specifiers: %d (int), %f (float), %c (char), %s (string),
 *    %lf (double), %p (pointer), %x (hex), %o (octal), %u (unsigned)
 *  - Escape sequences: \n (newline), \t (tab), \\ (backslash), \" (quote)
 *  - printf() returns an int — the count of characters printed
 *  - You can nest printf() calls since the inner one returns an int
 *
 *  SYNTAX REFERENCE:
 *    int printf(const char *format, ...);
 *    Returns: number of characters printed on success, negative on error
 * ============================================================
 */
#include <stdio.h>

int main() {
    /* Basic string output — printf prints the string and appends newline via \n */
    printf("Mohit\n");

    /*
     * Nested printf demonstration:
     * - Inner printf("Mohit  ") prints "Mohit  " (7 chars including spaces)
     *   and RETURNS 7
     * - Outer printf("%d\n", 7) then prints "7\n"
     * So total output on this line is: "Mohit  7"
     */
    printf("%d\n", printf("Mohit  "));

    /*
     * Capturing printf's return value:
     * printf("Mohit") prints 5 characters → returns 5
     * 'a' now holds the value 5
     */
    int a = printf("Mohit");
    printf("%d", a);  /* Prints: 5 */

    return 0;
}