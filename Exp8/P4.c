/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>
#include <string.h>

void appendLastThree(char s1[], char s2[], int maxLenS1) {
    int len1 = (int)strlen(s1);
    int len2 = (int)strlen(s2);
    int start = (len2 >= 3) ? (len2 - 3) : 0;
    int i;

    for (i = start; i < len2 && len1 < maxLenS1 - 1; i++) {
        s1[len1++] = s2[i];
    }
    s1[len1] = '\0';
}

int main() {
    char s1[200], s2[100];

    printf("Enter first string: ");
    scanf("%195s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    appendLastThree(s1, s2, sizeof(s1));

    printf("Resulting first string: %s\n", s1);

    return 0;
}
