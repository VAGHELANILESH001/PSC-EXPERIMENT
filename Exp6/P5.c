/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    char str[100], rev[100];
    int len = 0, i;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[len] != '\0') {
        len++;
    }

    for (i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i];
    }
    rev[len] = '\0';

    printf("Reversed string: %s\n", rev);

    return 0;
}
