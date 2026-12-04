/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    char str[200];
    int i = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');
        }
        count++;
        i++;
    }

    printf("Toggled string: %s\n", str);
    printf("Number of characters: %d\n", count);

    return 0;
}
