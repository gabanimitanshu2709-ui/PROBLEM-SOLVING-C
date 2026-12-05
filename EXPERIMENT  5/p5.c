#include <stdio.h>

int main() {
    int a[100], n, i, index, val;

    printf("Enter number of elements (max 99): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter index where you want to insert (0 to %d): ", n);
    scanf("%d", &index);

    if (index < 0 || index > n) {
        printf("Invalid index!\n");
        return 1;
    }

    printf("Enter element to insert: ");
    scanf("%d", &val);

    // Shift elements right to make space at index
    for (i = n; i > index; i--) {
        a[i] = a[i - 1];
    }
    a[index] = val;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
