/*
 * ============================================================
 *  Topic    : printf() Return Value
 *  File     : returnType.c
 *  Concepts : printf() returns character count, format string
 *             behavior, extra arguments
 * ============================================================
 *
 *  THEORY:
 *  printf() returns the number of characters successfully written.
 *  If the format string has fewer specifiers than arguments, the
 *  extra arguments are IGNORED (but this is technically undefined
 *  behavior and compilers will warn about it).
 *
 *  See print.c for a more complete exploration of printf().
 *
 *  KEY POINTS:
 *  - printf("%s", "Hello") prints "Hello" and returns 5
 *  - Extra arguments after the format string are ignored
 *  - The return value counts ALL characters including spaces
 * ============================================================
 */
#include <stdio.h>

int main() {
    /*
     * NOTE: The "\n" is passed as a 3rd argument but %s only consumes
     * the first string "Hello". The extra "\n" is ignored.
     * printf returns 5 (5 characters in "Hello").
     */
    int r = printf("%s", "Hello", "\n");
    printf("\n%d", r);  /* Prints: 5 */
    return 0;
}
