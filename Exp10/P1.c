/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

union Book {
    char isbn[25];
    char title[100];
    float price;
};

int main() {
    union Book b;

    printf("Enter Book ISBN no: ");
    scanf(" %24[^\n]", b.isbn);
    printf("ISBN no: %s\n", b.isbn);

    printf("\nEnter Book Title: ");
    scanf(" %99[^\n]", b.title);
    printf("Title: %s\n", b.title);

    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}
