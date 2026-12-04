/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    int n, i, j, isSymmetric = 1;

    printf("Enter order n of the square matrix: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive matrix size.\n");
        return 0;
    }

    int mat[n][n];
    int *ptr = &mat[0][0];

    printf("Enter %d elements of the %dx%d matrix:\n", n * n, n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", ptr + i * n + j);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(ptr + i * n + j) != *(ptr + j * n + i)) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) {
            break;
        }
    }

    if (isSymmetric) {
        printf("The matrix is symmetric.\n");
    } else {
        printf("The matrix is not symmetric.\n");
    }

    return 0;
}
