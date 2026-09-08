/*
 * ============================================================
 *  Topic    : Strings in C — Character Arrays & string.h
 *  File     : 09_strings.c
 *  Concepts : String representation, null terminator '\0',
 *             strlen, strcmp, strcpy, strcat, strstr, fgets
 * ============================================================
 *
 *  THEORY:
 *  C does NOT have a built-in string type. Strings are simply arrays
 *  of characters terminated by the null character '\0' (ASCII 0).
 *
 *  "Hello" in memory:
 *  ┌───┬───┬───┬───┬───┬────┐
 *  │ H │ e │ l │ l │ o │ \0 │
 *  └───┴───┴───┴───┴───┴────┘
 *  [0]  [1]  [2]  [3]  [4]  [5]
 *
 *  KEY POINTS:
 *  - String literals ("Hello") are stored in read-only memory
 *  - char str[] = "Hello" → mutable, size = 6 (5 chars + '\0')
 *  - char *str = "Hello" → immutable (points to read-only memory)
 *  - Always allocate +1 for the null terminator
 *  - scanf("%s") stops at whitespace; fgets() reads whole line
 *  - All string.h functions rely on '\0' to find the end
 *
 *  COMMON FUNCTIONS (from <string.h>):
 *  | Function | Purpose                        | Returns     |
 *  |----------|--------------------------------|-------------|
 *  | strlen   | Length (excludes '\0')          | size_t      |
 *  | strcpy   | Copy src to dest               | dest ptr    |
 *  | strncpy  | Copy at most n chars           | dest ptr    |
 *  | strcat   | Append src to dest             | dest ptr    |
 *  | strcmp    | Compare two strings            | <0, 0, >0   |
 *  | strstr   | Find substring                 | ptr or NULL |
 *  | strchr   | Find character                 | ptr or NULL |
 * ============================================================
 */
#include <stdio.h>
#include <string.h>

int main() {
    /* ─── String Declaration ────────────────────────────────────── */
    printf("=== String Declaration ===\n");

    char str1[] = "Hello";         /* Mutable, size 6 */
    char str2[20] = "World";       /* Mutable, extra space */
    char str3[] = {'C', ' ', 'i', 's', ' ', 'f', 'u', 'n', '\0'};  /* Manual */

    printf("str1 = \"%s\" (size=%zu, len=%zu)\n",
           str1, sizeof(str1), strlen(str1));
    printf("str2 = \"%s\"\n", str2);
    printf("str3 = \"%s\"\n", str3);

    /* ─── strlen() — String Length ──────────────────────────────── */
    printf("\n=== strlen() ===\n");
    printf("strlen(\"Hello\") = %zu (excludes '\\0')\n", strlen("Hello"));
    printf("sizeof(\"Hello\") = %zu (includes '\\0')\n", sizeof("Hello"));

    /* ─── strcpy() — Copy Strings ───────────────────────────────── */
    printf("\n=== strcpy() ===\n");
    char dest[50];
    strcpy(dest, "Copied string!");  /* Copies including '\0' */
    printf("dest = \"%s\"\n", dest);

    /* strncpy is safer — limits characters copied */
    char safe[10];
    strncpy(safe, "This is a very long string", 9);
    safe[9] = '\0';  /* strncpy may NOT add '\0' if src is longer! */
    printf("safe = \"%s\"\n", safe);

    /* ─── strcat() — Concatenate ────────────────────────────────── */
    printf("\n=== strcat() ===\n");
    char greeting[50] = "Hello, ";
    strcat(greeting, "World!");  /* Appends to end of greeting */
    printf("greeting = \"%s\"\n", greeting);

    /* ─── strcmp() — Compare Strings ─────────────────────────────── */
    printf("\n=== strcmp() ===\n");
    /*
     * Returns:
     *   0  if strings are equal
     *  <0  if str1 < str2 (lexicographically)
     *  >0  if str1 > str2
     */
    printf("strcmp(\"abc\", \"abc\") = %d (equal)\n", strcmp("abc", "abc"));
    printf("strcmp(\"abc\", \"abd\") = %d (less)\n", strcmp("abc", "abd"));
    printf("strcmp(\"abd\", \"abc\") = %d (greater)\n", strcmp("abd", "abc"));

    /* ─── strstr() — Find Substring ──────────────────────────────── */
    printf("\n=== strstr() ===\n");
    char haystack[] = "Hello World";
    char *found = strstr(haystack, "World");
    if (found) {
        printf("Found \"World\" at position %td\n", found - haystack);
    }

    /* ─── fgets() — Safe Input ──────────────────────────────────── */
    printf("\n=== fgets() vs scanf() ===\n");
    printf("Enter a sentence: ");
    char sentence[100];
    fgets(sentence, 100, stdin);  /* Reads whole line including spaces */
    sentence[strcspn(sentence, "\n")] = '\0';  /* Remove trailing newline */
    printf("You entered: \"%s\" (length=%zu)\n", sentence, strlen(sentence));

    return 0;
}
