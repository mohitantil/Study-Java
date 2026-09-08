/*
 * ============================================================
 *  Topic    : Char Arrays & String Basics
 *  File     : Structure.c  (originally about strings, not structs)
 *  Concepts : Character arrays, string literals, null terminator,
 *             %s and %c format specifiers, array initialization
 * ============================================================
 *
 *  THEORY:
 *  In C, strings are arrays of characters terminated by '\0' (null
 *  character). There are two ways to initialize character arrays:
 *
 *  1. Character-by-character: char str[] = {'H','e','l','l','o'};
 *     ⚠ This does NOT add '\0' automatically — not a valid C string!
 *  2. String literal: char str[] = "Hello";
 *     ✅ This automatically adds '\0' at the end.
 *
 *  KEY POINTS:
 *  - %s expects a null-terminated string — printing a char array
 *    without '\0' causes undefined behavior (reads past the array)
 *  - %c prints a single character
 *  - sizeof("Hello") = 6 (5 chars + 1 null terminator)
 *  - String literals are stored in read-only memory
 *  - char[] is mutable; char* pointing to a literal is NOT
 *
 *  SYNTAX REFERENCE:
 *    char name[] = "Hello";           // string literal (auto '\0')
 *    char arr[] = {'H','i','\0'};     // manual null terminator
 * ============================================================
 */
#include <stdio.h>

int main() {
    /*
     * Character array initialized char-by-char.
     * ⚠ NO null terminator — cannot use %s to print this safely!
     * Must print character-by-character with %c.
     */
    char str[] = {'k', 'O', 'M', 'A', 'L'};

    /*
     * String literal initialization — '\0' is added automatically.
     * This is the preferred way to create strings in C.
     */
    char string[] = {"Hello Sir !!"};

    /* %s works here because string has '\0' at the end */
    printf("%s\n", string);

    /* Print char array character-by-character (no '\0', so can't use %s) */
    for (int i = 0; i < 5; i++) {
        printf("%c", str[i]);
    }

    return 0;
}