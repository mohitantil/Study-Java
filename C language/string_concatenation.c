/*
 * ============================================================
 *  Topic    : String Concatenation (Manual, Without strcat)
 *  File     : string_concatenation.c
 *  Concepts : Null-terminated strings, manual char-by-char copy,
 *             string traversal, null terminator '\0'
 * ============================================================
 *
 *  THEORY:
 *  String concatenation means appending one string to the end of
 *  another. The standard library provides strcat(), but here we
 *  implement it MANUALLY to understand how strings work internally:
 *
 *  1. Find the end of str1 (where '\0' is)
 *  2. Copy characters from str2 into str1 starting at that position
 *  3. Add '\0' at the end of the combined string
 *
 *  KEY POINTS:
 *  - Strings in C are just char arrays ending with '\0' (null character)
 *  - str1 MUST have enough space to hold both strings + '\0'
 *  - scanf("%s") reads until whitespace — won't capture full sentences
 *  - Buffer overflow: if str1 is too small → undefined behavior!
 *  - strcat(dest, src) from <string.h> does this automatically
 *  - strncat(dest, src, n) is safer — limits characters copied
 *
 *  SYNTAX REFERENCE:
 *    while (str[i] != '\0') i++;  // find end of string
 *    str[i] = '\0';               // manually terminate string
 * ============================================================
 */
#include <stdio.h>
#include <string.h>  /* Not used for concat — included for reference */

int main() {
    /* str1 must be large enough to hold BOTH strings */
    char str1[200], str2[100];

    printf("Enter the first string: ");
    scanf("%s", str1);
    printf("Enter the second string: ");
    scanf("%s", str2);

    int i = 0, j = 0;

    /*
     * Step 1: Find the end of str1.
     * Walk forward until we hit the null terminator '\0'.
     */
    while (str1[i] != '\0') {
        i++;
    }
    /* Now i points to the '\0' position in str1 */

    /*
     * Step 2: Copy characters from str2 into str1, starting at position i.
     * Each character from str2 overwrites/extends str1.
     */
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    /*
     * Step 3: CRITICAL — add the null terminator at the end.
     * Without this, printf("%s") would read past our data!
     */
    str1[i] = '\0';

    printf("Concatenated string : %s\n", str1);

    return 0;
}