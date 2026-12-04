/*DDU IT F2 103 VAGHELANILESH.M*/ 
#include <stdio.h>

int main() {
    int n = 5, i, j;

    // Pattern 1: Star triangle
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // Pattern 2: Incremental numbers (1 to i)
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    printf("\n");

    // Pattern 3: Star triangle (repeated)
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // Pattern 4: Same row number repeated
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", i);
        }
        printf("\n");
    }

    return 0;
}
