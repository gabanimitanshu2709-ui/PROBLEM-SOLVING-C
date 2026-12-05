#include <stdio.h>

#define MAX_PRODUCTS 50

struct Product {
    int id;
    char name[50];
    float price;
};

void searchById(struct Product p[], int n, int targetId) {
    int i;
    int found = 0;

    for (i = 0; i < n; i++) {
        if (p[i].id == targetId) {
            printf("\n--- Product Found ---\n");
            printf("Product Name  : %s\n", p[i].name);
            printf("Product Price : %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nProduct with ID %d not found.\n", targetId);
    }
}

int main(void) {
    struct Product products[MAX_PRODUCTS];
    int n, i, searchId;

    printf("Enter number of products (max %d): ", MAX_PRODUCTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_PRODUCTS) {
        printf("Invalid number of products.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Product %d ---\n", i + 1);
        printf("Product ID: ");
        scanf("%d", &products[i].id);

        printf("Product Name: ");
        scanf(" %49[^\n]", products[i].name);

        printf("Product Price: ");
        scanf("%f", &products[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    searchById(products, n, searchId);

    return 0;
}
