#include <stdio.h>

void Printline() {
    int i;
    for (i = 1; i <= 81; i++) {
        printf("=");
    }
    printf("\n");
}

int main() {
    Printline();
    printf("Problem Solving Using C - Lab Manual\n");
    Printline();

    return 0;
}
