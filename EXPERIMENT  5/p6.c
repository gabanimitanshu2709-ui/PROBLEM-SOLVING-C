#include <stdio.h>

int main() {
    int a[100], n, i, val, pos = -1;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &val);

    // Search for the element
    for (i = 0; i < n; i++) {
        if (a[i] == val) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf("Element %d not found in the array.\n", val);
    } else {
        // Shift elements left to overwrite deleted element
        for (i = pos; i < n - 1; i++) {
            a[i] = a[i + 1];
        }
        n--;

        printf("Array after deletion: ");
        for (i = 0; i < n; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
    }

    return 0;
}
