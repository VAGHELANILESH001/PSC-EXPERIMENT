/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3];
    int *p1 = &a[0][0];
    int *p2 = &b[0][0];
    int *p3 = &c[0][0];
    int i, j;

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", p1 + i * 3 + j);
        }
    }

    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", p2 + i * 3 + j);
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            *(p3 + i * 3 + j) = *(p1 + i * 3 + j) + *(p2 + i * 3 + j);
        }
    }

    printf("Sum of the two 3x3 matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", *(p3 + i * 3 + j));
        }
        printf("\n");
    }

    return 0;
}
