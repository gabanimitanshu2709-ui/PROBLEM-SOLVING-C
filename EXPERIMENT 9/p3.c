#include <stdio.h>
#include <string.h>

#define MAX_PRODUCTS 50

struct Product {
    int id;
    char name[50];
    float price;
};

void searchById(struct Product p[], int n, int targetId) {
    int i, found = 0;

    for (i = 0; i < n; i++) {
        if (p[i].id == targetId) {
            printf("\n--- Product Found ---\n");
            printf("ID    : %d\n", p[i].id);
            printf("Name  : %s\n", p[i].name);
            printf("Price : %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nProduct with ID %d not found.\n", targetId);
    }
}

void sortProductsByName(struct Product p[], int n) {
    int i, j;
    struct Product temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    struct Product products[MAX_PRODUCTS];
    int n, i, searchId;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Product %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &products[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", products[i].name);
        printf("Price: ");
        scanf("%f", &products[i].price);
    }

    // Question 2: Search by ID
    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);
    searchById(products, n, searchId);

    // Question 3: Sort alphabetically by Name and display
    sortProductsByName(products, n);

    printf("\n=========== PRODUCTS SORTED BY NAME ===========\n");
    printf("%-8s %-25s %-10s\n", "ID", "Name", "Price");
    printf("-----------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-8d %-25s %-10.2f\n",
               products[i].id, products[i].name, products[i].price);
    }

    return 0;
}
