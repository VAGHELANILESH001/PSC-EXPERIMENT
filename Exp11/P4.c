/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int *findMax(int *arr, int n) {
    int *maxPtr = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = arr + i;
        }
    }
    return maxPtr;
}

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive size.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    int *maxAddress = findMax(arr, n);
    printf("Maximum element = %d\n", *maxAddress);

    return 0;
}
