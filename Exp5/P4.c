/*DDU IT F2 103 VAGHELANILESH.M*/  
#include <stdio.h>

int main() {
    int n, i, minIdx = 0, maxIdx = 0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive size.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] < arr[minIdx]) {
            minIdx = i;
        }
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    printf("Minimum = %d (at index %d)\n", arr[minIdx], minIdx);
    printf("Maximum = %d (at index %d)\n", arr[maxIdx], maxIdx);

    temp = arr[minIdx];
    arr[minIdx] = arr[maxIdx];
    arr[maxIdx] = temp;

    printf("Array after swapping min and max positions:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
