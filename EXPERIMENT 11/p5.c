#include <stdio.h>

int main(void) {
    int mat[10][10];
    int *p = &mat[0][0];
    int n, i, j, isSymmetric = 1;

    printf("Enter order n of the square matrix (max 10): ");
    scanf("%d", &n);

    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", (p + i * 10 + j));
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (*(p + i * 10 + j) != *(p + j * 10 + i)) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) {
            break;
        }
    }

    if (isSymmetric) {
        printf("The given matrix is symmetric.\n");
    } else {
        printf("The given matrix is NOT symmetric.\n");
    }

    return 0;
}
