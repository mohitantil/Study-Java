/*
 * ============================================================
 *  Topic    : Struct Initialization (Compile-Time)
 *  File     : structureinC.c
 *  Concepts : Struct definition, brace-enclosed initialization,
 *             accessing members, struct vs class (C vs C++)
 * ============================================================
 *
 *  THEORY:
 *  Structs can be initialized at declaration time using brace-enclosed
 *  initializer lists. Values are assigned to members IN ORDER of their
 *  declaration. C99 also supports "designated initializers" where you
 *  can name specific members: {.rollNumber = 24, .Name = "Hina"}.
 *
 *  KEY POINTS:
 *  - Brace initialization: struct Type var = {val1, val2, val3};
 *  - Values map to members in declaration order
 *  - Strings are initialized as string literals (char arrays)
 *  - All struct members are PUBLIC in C (no access modifiers)
 *  - sizeof(struct) >= sum of member sizes (due to padding)
 *
 *  SYNTAX REFERENCE:
 *    struct Type var = {val1, "string", val3};  // ordered init
 *    struct Type var = {.member = value};       // designated init (C99)
 * ============================================================
 */
#include <stdio.h>

/* Define a struct for student records */
struct students {
    int rollNumber;
    char Name[50];
    char class[20];
};

int main() {
    /*
     * Initialize struct at declaration — values are assigned in order:
     *   rollNumber = 24
     *   Name       = "Hina"
     *   class      = "Twelveth"
     */
    struct students s1 = {24, "Hina", "Twelveth"};

    /* Access each member using the dot (.) operator */
    printf("rollnumber = %d, Name = %s, class = %s",
           s1.rollNumber, s1.Name, s1.class);

    return 0;
}