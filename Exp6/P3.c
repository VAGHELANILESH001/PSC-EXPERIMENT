/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    char text[200], pat[100];
    int i = 0, j, foundIndex = -1;

    printf("Enter main string: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter pattern to search: ");
    fgets(pat, sizeof(pat), stdin);

    // Strip trailing newline characters if present
    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] == '\n') {
            text[i] = '\0';
            break;
        }
    }
    for (i = 0; pat[i] != '\0'; i++) {
        if (pat[i] == '\n') {
            pat[i] = '\0';
            break;
        }
    }

    if (pat[0] == '\0') {
        printf("Pattern found at index 0.\n");
        return 0;
    }

    for (i = 0; text[i] != '\0'; i++) {
        j = 0;
        while (pat[j] != '\0' && text[i + j] != '\0' && text[i + j] == pat[j]) {
            j++;
        }
        if (pat[j] == '\0') {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("Pattern found starting at index %d.\n", foundIndex);
    } else {
        printf("Pattern not found in the given string.\n");
    }

    return 0;
}
