#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float percentage;
};

int main(void) {
    struct Student s[50];
    struct Student *ptr = s;
    struct Student *topper = s;
    int n, i;

    printf("Enter number of students (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Student ID: ");
        scanf("%d", &(ptr + i)->id);

        printf("Student Name: ");
        scanf(" %49[^\n]", (ptr + i)->name);

        printf("Percentage: ");
        scanf("%f", &(ptr + i)->percentage);

        if ((ptr + i)->percentage > topper->percentage) {
            topper = (ptr + i);
        }
    }

    printf("\n========= STUDENT WITH HIGHEST PERCENTAGE =========\n");
    printf("Student ID   : %d\n", topper->id);
    printf("Student Name : %s\n", topper->name);
    printf("Percentage   : %.2f%%\n", topper->percentage);

    return 0;
}
