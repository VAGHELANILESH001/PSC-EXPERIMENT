/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

struct Item updateItem(struct Item it, float newPrice, int newQuantity) {
    it.price = newPrice;
    it.quantity = newQuantity;
    return it;
}

int main() {
    struct Item item;
    float newPrice;
    int newQuantity;

    printf("Enter item name: ");
    scanf(" %49[^\n]", item.name);

    printf("Enter item price: ");
    scanf("%f", &item.price);

    printf("Enter item quantity: ");
    scanf("%d", &item.quantity);

    printf("\nEnter updated price: ");
    scanf("%f", &newPrice);

    printf("Enter updated quantity: ");
    scanf("%d", &newQuantity);

    item = updateItem(item, newPrice, newQuantity);

    printf("\nUpdated Item Details:\n");
    printf("Name: %s\n", item.name);
    printf("Price: %.2f\n", item.price);
    printf("Quantity: %d\n", item.quantity);

    return 0;
}
