/*
 * ============================================================
 *  Topic    : Geometry — Area & Perimeter of Circle and Triangle
 *  File     : circle_triangle_geometry.c
 *  Concepts : User-defined functions, void vs return type,
 *             Heron's formula, math.h (sqrt), parameter validation
 * ============================================================
 *
 *  THEORY:
 *  Functions break programs into reusable, modular pieces. In C:
 *  - void functions perform actions but return nothing
 *  - Non-void functions return a value via 'return'
 *
 *  Geometry formulas used:
 *  - Circle area = π × r²
 *  - Circle perimeter = 2 × π × r
 *  - Triangle perimeter = a + b + c
 *  - Triangle area (Heron's) = √(s(s-a)(s-b)(s-c))  where s = perimeter/2
 *
 *  KEY POINTS:
 *  - Functions should validate input (negative radius, zero sides)
 *  - sqrt() is from <math.h> — compile with -lm on Linux
 *  - Heron's formula works for ANY triangle given 3 sides
 *  - float precision: ~7 significant digits; use double for more
 *  - const qualifier prevents accidental modification of pi
 *
 *  SYNTAX REFERENCE:
 *    void functionName(parameters) { ... }        // no return value
 *    float functionName(parameters) { return x; } // returns a float
 * ============================================================
 */
#include <stdio.h>
#include <math.h>  /* for sqrt() */

const float pi = 3.14;  /* Global constant — accessible by all functions */

/* ─── Circle: Area ──────────────────────────────────────────── */
void areaOfCircle(float r) {
    if (r == 0) {
        printf("The area of circle is : 0 sq units\n");
    }
    if (r < 0) {
        printf("Enter positive radius \n ");
    } else {
        float area = pi * r * r;  /* π × r² */
        printf("The area of the circle is :%.6f sq units\n", area);
    }
}

/* ─── Circle: Perimeter (Circumference) ─────────────────────── */
void perimeterOfCircle(float r) {
    if (r == 0) {
        printf("The perimeter of the circle is 0 units\n");
    }
    if (r < 0) {
        printf("Enter positive radius \n");
    } else {
        float perimeter = 2 * pi * r;  /* 2πr */
        printf("The perimeter of the circle is : %.6f units\n", perimeter);
    }
}

/* ─── Triangle: Perimeter ───────────────────────────────────── */
/* Returns the perimeter so it can be reused by areaOfTriangle() */
float perimeterOfTriangle(float a, float b, float c) {
    if (a == 0 && b == 0 && c == 0) {
        printf("The triangle does not exist");
        return 0;
    } else {
        const float p = a + b + c;  /* Sum of all sides */
        return p;
    }
}

/* ─── Triangle: Area using Heron's Formula ──────────────────── */
/*
 * Heron's Formula: Area = √(s × (s-a) × (s-b) × (s-c))
 * where s = semi-perimeter = perimeter / 2
 */
void areaOfTriangle(float a, float b, float c) {
    if (a == 0 && b == 0 && c == 0) {
        printf("The triangle does not exist");
    }
    float sp = perimeterOfTriangle(a, b, c) / 2;  /* Semi-perimeter */
    float area = sqrt(sp * (sp - a) * (sp - b) * (sp - c));
    printf("The area of Triangle is : %.6f sq units", area);
}

int main() {
    /* ─── Circle Calculations ─── */
    printf("_ _ _ _The circle calculations are :_ _ _ _  \n\n");
    printf("Enter the radius of circle : ");
    float r;
    scanf("%f", &r);
    printf("\n");
    perimeterOfCircle(r);
    areaOfCircle(r);

    /* ─── Triangle Calculations ─── */
    printf("\n");
    float a, b, c;
    printf("_ _ _ _ _The triangle calculations :_ _ _ _ _\n");
    printf("Enter length of side 1 : ");
    scanf("%f", &a);
    printf("\nEnter length of side 2: ");
    scanf("%f", &b);
    printf("\nEnter length of side 3: ");
    scanf("%f", &c);
    printf("The triangle perimeter is : %.6f units\n", perimeterOfTriangle(a, b, c));
    areaOfTriangle(a, b, c);

    return 0;
}