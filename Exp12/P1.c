/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    FILE *fp;
    int ch;
    const char *filename = "chars.txt";

    fp = fopen(filename, "w");
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }

    printf("Enter characters (press Ctrl+D on Linux/macOS or Ctrl+Z then Enter on Windows to finish):\n");
    while ((ch = getchar()) != EOF) {
        fputc(ch, fp);
    }
    fclose(fp);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    printf("\nContents of %s:\n", filename);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);

    return 0;
}
