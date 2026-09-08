/*
 * ============================================================
 *  Topic    : Hello World & Basic Arithmetic
 *  File     : hello.c
 *  Concepts : printf(), format specifiers, arithmetic expressions,
 *             #include, main() function, return 0
 * ============================================================
 *
 *  THEORY:
 *  Every C program starts with main(). The #include <stdio.h>
 *  directive gives access to printf() and scanf(). return 0
 *  tells the OS the program exited successfully.
 *
 *  KEY POINTS:
 *  - %d prints an integer value
 *  - Expressions like a * b are evaluated BEFORE being printed
 *  - \n is the newline escape sequence
 *  - See print.c for more on printf() return values
 * ============================================================
 */
#include <stdio.h>

int main() {
    int a = 30;
    int b = 47;

    printf("Hello world\n");
    printf("%d\n", a * b);  /* Prints: 1410 (30 × 47) */

    return 0;
}
