#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

// Passes a copy of struct Item by value and returns the updated structure
struct Item update(struct Item it, float newPrice, int newQty) {
    it.price = newPrice;
    it.quantity = newQty;
    return it;
}

int main(void) {
    struct Item it;
    float updatedPrice;
    int updatedQty;

    // Read initial item details
    printf("Enter Item Name: ");
    scanf(" %49[^\n]", it.name);

    printf("Enter Item Price: ");
    scanf("%f", &it.price);

    printf("Enter Item Quantity: ");
    scanf("%d", &it.quantity);

    // Read new values to update
    printf("\nEnter Updated Price: ");
    scanf("%f", &updatedPrice);

    printf("Enter Updated Quantity: ");
    scanf("%d", &updatedQty);

    // Pass copy of structure to update() and store returned updated copy
    it = update(it, updatedPrice, updatedQty);

    // Print updated item values
    printf("\n=========== UPDATED ITEM DETAILS ===========\n");
    printf("Item Name     : %s\n", it.name);
    printf("Updated Price : %.2f\n", it.price);
    printf("Updated Qty   : %d\n", it.quantity);

    return 0;
}
