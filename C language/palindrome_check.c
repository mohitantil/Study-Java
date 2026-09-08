/*
 * ============================================================
 *  Topic    : Palindrome Check — Two-Pointer Technique
 *  File     : palindrome_check.c
 *  Concepts : Two-pointer technique, string comparison,
 *             fgets() vs scanf(), strcspn(), boolean flag
 * ============================================================
 *
 *  THEORY:
 *  A palindrome reads the same forwards and backwards.
 *  Examples: "madam", "racecar", "121", "level"
 *
 *  The two-pointer technique:
 *  1. Place 'left' pointer at start, 'right' at end
 *  2. Compare characters at both positions
 *  3. If mismatch → not a palindrome
 *  4. If all match → palindrome
 *
 *  KEY POINTS:
 *  - fgets(str, n, stdin) reads up to n-1 chars INCLUDING spaces
 *    (unlike scanf("%s") which stops at whitespace)
 *  - fgets includes the newline '\n' — must strip it!
 *  - strcspn(str, "\n") returns index of first '\n' (used to remove it)
 *  - This check is CASE-SENSITIVE: "Madam" ≠ "madaM"
 *  - For case-insensitive: convert to lowercase first (tolower())
 *  - Time complexity: O(n/2) = O(n) — optimal
 *
 *  SYNTAX REFERENCE:
 *    fgets(buffer, size, stdin);        // read line including spaces
 *    str[strcspn(str, "\n")] = '\0';   // strip trailing newline
 * ============================================================
 */
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int left = 0;
    int right;
    int isPalindrome = 1;  /* Boolean flag: 1 = true, 0 = false */

    printf("Enter a string: ");
    fgets(str, 100, stdin);  /* Read whole line including spaces */

    /*
     * Strip the trailing newline that fgets adds.
     * strcspn returns the index of the first '\n' character.
     * We replace it with '\0' (null terminator) to end the string there.
     */
    str[strcspn(str, "\n")] = 0;

    right = strlen(str) - 1;  /* Last valid character index */

    /*
     * Two-pointer comparison: move inward from both ends.
     * If any pair mismatches, it's not a palindrome.
     */
    while (right > left) {
        if (str[left] != str[right]) {
            isPalindrome = 0;  /* Set flag to false */
            break;             /* No need to check further */
        }
        left++;
        right--;
    }

    if (isPalindrome) {
        printf("'%s' is a palindrome.\n", str);
    } else {
        printf("'%s' is not a palindrome.\n", str);
    }

    return 0;
}
