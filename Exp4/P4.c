 /*DDU IT F2 103 VAGHELANILESH.M*/ 
#include <stdio.h>

int main() {
    int ch;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (press Ctrl+D on Linux/macOS or Ctrl+Z then Enter on Windows to end):\n");

    while ((ch = getchar()) != EOF) {
        if (ch == ' ') {
            blanks++;
        } else if (ch == '\t') {
            tabs++;
        } else if (ch == '\n') {
            newlines++;
        }
    }

    printf("\nBlanks: %d\n", blanks);
    printf("Tabs: %d\n", tabs);
    printf("Newlines: %d\n", newlines);

    return 0;
}
