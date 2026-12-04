/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void searchById(struct Product p[], int n, int targetId) {
    int i, found = 0;
    for (i = 0; i < n; i++) {
        if (p[i].id == targetId) {
            printf("\nProduct Found:\n");
            printf("ID: %d\n", p[i].id);
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nProduct with ID %d not found.\n", targetId);
    }
}

int main() {
    int n, i, searchId;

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

    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    searchById(p, n, searchId);

    return 0;
}
