/*
 * ============================================================
 *  Topic    : File I/O in C — Reading and Writing Files
 *  File     : 14_file_io.c
 *  Concepts : fopen, fclose, fprintf, fscanf, fgets, fwrite,
 *             fread, file modes, error checking, EOF
 * ============================================================
 *
 *  THEORY:
 *  C uses FILE* pointers (from <stdio.h>) to interact with files.
 *  The workflow is always: open → read/write → close.
 *
 *  File modes:
 *  | Mode | Purpose                  | If file doesn't exist |
 *  |------|--------------------------|----------------------|
 *  | "r"  | Read only                | Returns NULL          |
 *  | "w"  | Write (truncates!)       | Creates new file      |
 *  | "a"  | Append                   | Creates new file      |
 *  | "r+" | Read + Write             | Returns NULL          |
 *  | "w+" | Read + Write (truncates) | Creates new file      |
 *  | "rb" | Read binary              | Returns NULL          |
 *  | "wb" | Write binary             | Creates new file      |
 *
 *  KEY POINTS:
 *  - ALWAYS check if fopen returned NULL (file may not exist)
 *  - ALWAYS fclose() when done (flushes buffer, releases resources)
 *  - "w" mode DESTROYS existing content — use "a" to append
 *  - fprintf/fscanf work like printf/scanf but to/from files
 *  - fgets reads a line (safer than fscanf for strings)
 *  - Binary mode ("rb"/"wb") for non-text data (images, structs)
 *  - EOF = End Of File constant (usually -1)
 *
 *  SYNTAX REFERENCE:
 *    FILE *fp = fopen("file.txt", "mode");
 *    fprintf(fp, "format", ...);
 *    fgets(buffer, size, fp);
 *    fclose(fp);
 * ============================================================
 */
#include <stdio.h>

int main() {
    /* ─── Writing to a file ─────────────────────────────────────── */
    printf("=== Writing to file ===\n");

    FILE *fp = fopen("demo_output.txt", "w");  /* "w" = write (truncates!) */

    if (fp == NULL) {
        printf("Error: Could not open file for writing.\n");
        return 1;
    }

    /* fprintf works exactly like printf, but outputs to a file */
    fprintf(fp, "Hello, File I/O!\n");
    fprintf(fp, "Name: %s\n", "Mohit");
    fprintf(fp, "Score: %d\n", 95);
    fprintf(fp, "GPA: %.2f\n", 9.5);

    fclose(fp);  /* ALWAYS close — flushes buffer to disk */
    printf("Data written to demo_output.txt\n");

    /* ─── Reading from a file (line by line) ────────────────────── */
    printf("\n=== Reading file (line by line) ===\n");

    fp = fopen("demo_output.txt", "r");  /* "r" = read only */

    if (fp == NULL) {
        printf("Error: Could not open file for reading.\n");
        return 1;
    }

    char line[256];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("  > %s", line);  /* fgets preserves '\n' from file */
    }

    fclose(fp);

    /* ─── Appending to a file ───────────────────────────────────── */
    printf("\n=== Appending to file ===\n");

    fp = fopen("demo_output.txt", "a");  /* "a" = append (don't truncate) */

    if (fp == NULL) {
        printf("Error: Could not open file for appending.\n");
        return 1;
    }

    fprintf(fp, "This line was appended.\n");
    fclose(fp);
    printf("Line appended to demo_output.txt\n");

    /* ─── Reading with fscanf ───────────────────────────────────── */
    printf("\n=== fscanf (formatted read) ===\n");

    fp = fopen("demo_output.txt", "r");
    if (fp == NULL) return 1;

    char firstLine[100];
    fgets(firstLine, sizeof(firstLine), fp);  /* Read first line */
    printf("First line: %s", firstLine);

    fclose(fp);

    /* ─── Character-by-character reading ────────────────────────── */
    printf("\n=== fgetc (char by char) ===\n");

    fp = fopen("demo_output.txt", "r");
    if (fp == NULL) return 1;

    int ch;  /* int, not char — to detect EOF correctly */
    int charCount = 0;
    while ((ch = fgetc(fp)) != EOF) {
        charCount++;
    }
    printf("Total characters in file: %d\n", charCount);

    fclose(fp);

    printf("\nAll file operations completed successfully.\n");
    return 0;
}
