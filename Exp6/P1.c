/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    char s1[100], s2[100];
    int i = 0, isSame = 1;

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            isSame = 0;
            break;
        }
        i++;
    }

    if (isSame) {
        printf("Given strings are same\n");
    } else {
        printf("Given strings are not same\n");
    }

    return 0;
}
