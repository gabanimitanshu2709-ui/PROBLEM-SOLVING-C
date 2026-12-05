#include <stdio.h>

union Book {
    char isbn[20];
    char title[50];
    float price;
};

int main(void) {
    union Book b;

    printf("Enter Book ISBN No.: ");
    scanf(" %19[^\n]", b.isbn);
    printf("Book ISBN No. : %s\n\n", b.isbn);

    printf("Enter Book Title: ");
    scanf(" %49[^\n]", b.title);
    printf("Book Title    : %s\n\n", b.title);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("Book Price    : %.2f\n", b.price);

    return 0;
}
