/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    char str[100];
    int len = 0, left, right, isPalindrome = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[len] != '\0') {
        len++;
    }

    left = 0;
    right = len - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}
