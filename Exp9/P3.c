/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void sortByName(struct Product p[], int n) {
    int i, j;
    struct Product temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, i;

    printf("Enter number of products: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of products.\n");
        return 0;
    }

    struct Product p[n];
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);

        printf("Name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    sortByName(p, n);

    printf("\nProducts sorted alphabetically by name:\n");
    printf("%-8s %-25s %-10s\n", "ID", "Name", "Price");
    printf("---------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-8d %-25s %-10.2f\n", p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
