/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

void mystrcat(char *s, const char *t, int maxLenS) {
    int count = 0;

    while (*s != '\0' && count < maxLenS - 1) {
        s++;
        count++;
    }

    while (*t != '\0' && count < maxLenS - 1) {
        *s = *t;
        s++;
        t++;
        count++;
    }

    *s = '\0';
}

int main() {
    char s[200], t[100];

    printf("Enter first string: ");
    scanf("%99s", s);

    printf("Enter second string: ");
    scanf("%99s", t);

    mystrcat(s, t, sizeof(s));

    printf("Concatenated string: %s\n", s);

    return 0;
}
