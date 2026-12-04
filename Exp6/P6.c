/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char str[50][100], temp[100];

    printf("Enter number of strings: ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Please enter a count between 1 and 50.\n");
        return 0;
    }

    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%99s", str[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j + 1]);
                strcpy(str[j + 1], temp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}
