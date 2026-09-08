/*
 * ============================================================
 *  Topic    : Structs — Student Record with Average Calculation
 *  File     : student_structure.c
 *  Concepts : struct with multiple data types, fgets() for names,
 *             getchar() to clear input buffer, average computation
 * ============================================================
 *
 *  THEORY:
 *  Structs are commonly used to model real-world entities (students,
 *  employees, products). This program demonstrates:
 *  - Defining a struct with mixed types (char[], int, float)
 *  - Reading structured input from the user
 *  - The "input buffer problem" when mixing scanf() and fgets()
 *
 *  KEY POINTS:
 *  - fgets() reads entire line including spaces (good for names)
 *  - scanf("%d") leaves '\n' in the buffer → fgets() reads it as empty!
 *    Solution: call getchar() after scanf() to consume the leftover '\n'
 *  - strcspn(str, "\n") strips the trailing newline from fgets()
 *  - %.2f formats float to 2 decimal places
 *  - Structs are passed by VALUE to functions (copying all members)
 *    → use pointers for efficiency with large structs
 *
 *  SYNTAX REFERENCE:
 *    struct Student s;
 *    fgets(s.name, size, stdin);           // read string with spaces
 *    s.name[strcspn(s.name, "\n")] = 0;   // strip newline
 * ============================================================
 */
#include <stdio.h>
#include <string.h>  /* For strcspn */

/* Define the structure "Student" */
struct Student {
    char name[50];
    int age;
    float total_marks;
};

int main() {
    struct Student s1, s2;

    /* ─── Input for Student 1 ─── */
    printf("--- Enter details for Student 1 ---\n");
    printf("Name: ");
    fgets(s1.name, 50, stdin);
    s1.name[strcspn(s1.name, "\n")] = 0;  /* Strip newline */

    printf("Age: ");
    scanf("%d", &s1.age);

    printf("Total Marks: ");
    scanf("%f", &s1.total_marks);
    getchar();  /* Consume leftover '\n' before next fgets() call */

    /* ─── Input for Student 2 ─── */
    printf("\n--- Enter details for Student 2 ---\n");
    printf("Name: ");
    fgets(s2.name, 50, stdin);
    s2.name[strcspn(s2.name, "\n")] = 0;

    printf("Age: ");
    scanf("%d", &s2.age);

    printf("Total Marks: ");
    scanf("%f", &s2.total_marks);

    /* ─── Display Information ─── */
    printf("\n--- Student Information ---\n");
    printf("Student 1:\n");
    printf("\tName: %s\n", s1.name);
    printf("\tAge: %d\n", s1.age);
    printf("\tTotal Marks: %.2f\n", s1.total_marks);

    printf("\nStudent 2:\n");
    printf("\tName: %s\n", s2.name);
    printf("\tAge: %d\n", s2.age);
    printf("\tTotal Marks: %.2f\n", s2.total_marks);

    /* ─── Calculate and Display Average Marks ─── */
    float average = (s1.total_marks + s2.total_marks) / 2.0;
    printf("\n==================================\n");
    printf("Average of total marks: %.2f\n", average);
    printf("==================================\n");

    return 0;
}
