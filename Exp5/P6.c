/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    int n, i, target, foundIdx = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            foundIdx = i;
            break;
        }
    }

    if (foundIdx == -1) {
        printf("Element %d not found in the array.\n", target);
    } else {
        for (i = foundIdx; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;

        printf("Array after deletion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}
