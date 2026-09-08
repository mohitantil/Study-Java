/*
 * ============================================================
 *  Topic    : Enumerations (enum) — Named Integer Constants
 *  File     : enumeration.c
 *  Concepts : enum definition, auto-incrementing values,
 *             switch-case with enums, type safety
 * ============================================================
 *
 *  THEORY:
 *  An enum (enumeration) assigns names to integer constants, making
 *  code more readable and self-documenting. By default, the first
 *  enumerator = 0, and each subsequent one increments by 1.
 *  You can override: enum Color { RED = 1, GREEN = 5, BLUE = 10 };
 *
 *  KEY POINTS:
 *  - enum values are integers under the hood
 *  - Default: first = 0, each next = previous + 1
 *  - Can be used in switch-case for clean control flow
 *  - Unlike #define, enums are visible in debuggers and obey scope
 *  - C does NOT enforce enum type safety (you can assign any int)
 *  - Common use: state machines, error codes, option flags
 *
 *  SYNTAX REFERENCE:
 *    enum EnumName { CONST1, CONST2, CONST3 };
 *    enum EnumName variable = CONST1;
 * ============================================================
 */
#include <stdio.h>

/* Define an enum for traffic light states */
/* RED = 0, YELLOW = 1, GREEN = 2 (auto-assigned) */
enum TrafficLight {
    RED,     /* 0 */
    YELLOW,  /* 1 */
    GREEN    /* 2 */
};

int main() {
    enum TrafficLight signal;

    /* Read an integer from user (0, 1, or 2) */
    printf("Enter the choice (0=RED, 1=YELLOW, 2=GREEN): ");
    scanf("%d", &signal);

    /*
     * switch-case with enum — cleaner than if-else chains.
     * Each case label uses the named constant (readable and maintainable).
     */
    switch (signal) {
        case RED:
            printf("Stop! The light is RED.\n");
            break;
        case YELLOW:
            printf("Get ready! The light is YELLOW.\n");
            break;
        case GREEN:
            printf("Go! The light is GREEN.\n");
            break;
        default:
            printf("Invalid signal.\n");
    }

    return 0;
}