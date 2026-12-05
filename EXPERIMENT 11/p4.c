#include <stdio.h>

int *findMax(int arr[], int n) {
    int *maxPtr = &arr[0];
    int i;

    for (i = 1; i < n; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return maxPtr;
}

int main(void) {
    int arr[50], n, i;
    int *maxAddress;

    printf("Enter number of elements (max 50): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    maxAddress = findMax(arr, n);

    printf("Maximum number is: %d\n", *maxAddress);

    return 0;
}
