/*
 * ============================================================
 *  Topic    : Reversing a Number (String Approach)
 *  File     : reverse_number.c
 *  Concepts : String reversal, strcpy(), strlen(), in-place swap,
 *             char arrays, string.h functions
 * ============================================================
 *
 *  THEORY:
 *  This program reverses a number by treating it as a STRING rather
 *  than doing mathematical reversal (which has overflow issues with
 *  large numbers). The in-place swap algorithm:
 *
 *  1. Set two pointers: left = 0, right = length - 1
 *  2. Swap str[left] and str[right]
 *  3. Move left++, right--
 *  4. Repeat while left < right
 *
 *  KEY POINTS:
 *  - strcpy(dest, src) copies a string (including '\0')
 *  - strlen(str) returns the length WITHOUT counting '\0'
 *  - In-place reversal uses O(1) extra space (just one temp char)
 *  - Only need length/2 swaps (each swap fixes two characters)
 *  - This approach works for numbers of any length (no overflow)
 *  - Alternative: mathematical reversal → reversed = reversed*10 + num%10
 *
 *  SYNTAX REFERENCE:
 *    #include <string.h>
 *    strcpy(dest, src);      // copy string
 *    strlen(str);            // get string length
 * ============================================================
 */
#include <stdio.h>
#include <string.h>

int main() {
    char numstring[90], original[90];
    int length, i;

    printf("Enter your number: ");
    scanf("%s", numstring);

    strcpy(original, numstring);  /* Save a copy of the original */
    length = strlen(numstring);   /* Get string length (excludes '\0') */

    /*
     * In-place reversal: swap characters from both ends, moving inward.
     * Only iterate to length/2 — each swap handles two characters.
     *
     * Example: "12345" → swap(1,5) → swap(2,4) → center '3' stays
     */
    for (i = 0; i < length / 2; i++) {
        char temp = numstring[i];
        numstring[i] = numstring[length - 1 - i];
        numstring[length - 1 - i] = temp;
    }

    printf("\nThe reversed number of %s is : %s ", original, numstring);
    return 0;
}