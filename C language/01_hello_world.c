/*
 * ============================================================
 *  Topic    : Hello World — C Program Structure & Compilation
 *  File     : 01_hello_world.c
 *  Concepts : #include, main(), return value, compilation process,
 *             preprocessor, compiler, linker
 * ============================================================
 *
 *  THEORY:
 *  Every C program has a specific structure and goes through 4 stages
 *  to become an executable:
 *
 *  1. PREPROCESSING → Expands #include, #define, removes comments
 *  2. COMPILATION   → Converts C code to assembly language
 *  3. ASSEMBLY      → Converts assembly to machine code (.o/.obj)
 *  4. LINKING        → Combines object files + libraries → executable
 *
 *  Program structure:
 *  ┌─────────────────────────────────────────┐
 *  │ #include <header.h>   ← preprocessor   │
 *  │                                         │
 *  │ int main() {          ← entry point     │
 *  │     // code           ← statements      │
 *  │     return 0;         ← exit status     │
 *  │ }                                       │
 *  └─────────────────────────────────────────┘
 *
 *  KEY POINTS:
 *  - main() is the ENTRY POINT — execution starts here
 *  - return 0 means success; non-zero means error
 *  - #include <stdio.h> gives access to printf(), scanf(), etc.
 *  - <> searches system directories; "" searches current directory first
 *  - Every statement ends with a semicolon (;)
 *  - C is CASE-SENSITIVE: Main ≠ main
 *  - Comments: // single-line,  /* multi-line */
 *
 *  COMPILATION:
 *    gcc hello.c -o hello    ← compile
 *    ./hello                 ← run (Linux/Mac)
 *    hello.exe               ← run (Windows)
 * ============================================================
 */
#include <stdio.h>  /* Standard Input/Output — provides printf, scanf */

/*
 * main() — the entry point of every C program.
 * The OS calls this function when the program starts.
 * Returns an int (0 = success, non-zero = error code).
 */
int main() {
    /* printf() writes formatted text to stdout (the console) */
    printf("Hello, World!\n");  /* \n = newline character */

    /*
     * return 0 tells the OS: "Program finished successfully."
     * You can check this with: echo $? (Linux) or echo %errorlevel% (Windows)
     */
    return 0;
}
