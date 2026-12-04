/*DDU IT F2 103 VAGHELANILESH.M*/ 
#include <stdio.h>

int main() {
    int n, i, pos, val;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter index (0 to %d) to insert at: ", n);
    scanf("%d", &pos);

    if (pos < 0 || pos > n) {
        printf("Invalid index.\n");
        return 0;
    }

    printf("Enter value to insert: ");
    scanf("%d", &val);

    for (i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
