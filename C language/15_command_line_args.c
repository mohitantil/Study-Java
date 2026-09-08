/*
 * ============================================================
 *  Topic    : Command-Line Arguments in C
 *  File     : 15_command_line_args.c
 *  Concepts : argc, argv[], parsing command-line input,
 *             atoi(), strtol(), program usage patterns
 * ============================================================
 *
 *  THEORY:
 *  Command-line arguments let users pass data to a program when
 *  they run it from the terminal:
 *    ./program arg1 arg2 arg3
 *
 *  The main() function receives them via two parameters:
 *  - argc (argument count): number of arguments (including program name)
 *  - argv (argument vector): array of strings (char* [])
 *
 *  argv layout for "./myapp hello 42":
 *    argv[0] = "./myapp"   ← always the program name
 *    argv[1] = "hello"
 *    argv[2] = "42"        ← still a STRING, not an int!
 *    argv[3] = NULL         ← sentinel
 *
 *  KEY POINTS:
 *  - argc is always >= 1 (program name counts)
 *  - All arguments are STRINGS — convert with atoi(), atof(), strtol()
 *  - argv[argc] is guaranteed to be NULL
 *  - atoi("42") → 42, atoi("hello") → 0 (no error detection!)
 *  - strtol() is safer — detects conversion errors
 *  - Common pattern: check argc first, print usage if wrong
 *
 *  SYNTAX REFERENCE:
 *    int main(int argc, char *argv[]) { ... }
 *    int num = atoi(argv[1]);     // string to int (unsafe)
 *    long num = strtol(argv[1], NULL, 10);  // safer conversion
 *
 *  COMPILE & RUN:
 *    gcc 15_command_line_args.c -o cmdargs
 *    ./cmdargs hello 42 3.14
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>  /* for atoi(), atof(), strtol() */

int main(int argc, char *argv[]) {
    /* ─── Print all arguments ───────────────────────────────────── */
    printf("=== Command-Line Arguments ===\n");
    printf("Total arguments (argc): %d\n\n", argc);

    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = \"%s\"\n", i, argv[i]);
    }

    /* ─── Usage check pattern ───────────────────────────────────── */
    if (argc < 3) {
        printf("\nUsage: %s <name> <number>\n", argv[0]);
        printf("Example: %s Mohit 42\n", argv[0]);
        printf("\n(Running with defaults for demo)\n");

        /* Demo with default values when no args provided */
        printf("\nDefault demo:\n");
        printf("Name: Demo\n");
        printf("Number: 0\n");
        return 0;
    }

    /* ─── Using arguments ───────────────────────────────────────── */
    printf("\n=== Using Arguments ===\n");

    /* argv[1] is already a string — use directly */
    printf("Name: %s\n", argv[1]);

    /* Convert string to integer using atoi() */
    int num = atoi(argv[2]);  /* Returns 0 if conversion fails */
    printf("Number: %d\n", num);
    printf("Number doubled: %d\n", num * 2);

    /* ─── Safer conversion with strtol() ────────────────────────── */
    printf("\n=== Safer conversion (strtol) ===\n");
    char *endptr;
    long safeNum = strtol(argv[2], &endptr, 10);

    if (*endptr != '\0') {
        printf("Warning: '%s' is not a valid number\n", argv[2]);
    } else {
        printf("strtol result: %ld\n", safeNum);
    }

    return 0;
}
