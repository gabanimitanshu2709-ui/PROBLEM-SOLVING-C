#include <stdio.h>

#define NUM_STUDENTS 10
#define NUM_SUBJECTS 3

struct Student {
    int id;
    char name[50];
    float marks[NUM_SUBJECTS];
    float total;
};

int main(void) {
    struct Student s[NUM_STUDENTS];
    int i, j;
    int topIndex = 0;

    for (i = 0; i < NUM_STUDENTS; i++) {
        s[i].total = 0.0f;

        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Student ID: ");
        scanf("%d", &s[i].id);

        printf("Student Name: ");
        scanf(" %49[^\n]", s[i].name);

        for (j = 0; j < NUM_SUBJECTS; j++) {
            printf("Marks in Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
    }

    printf("\n==================== RESULT TABLE ====================\n");
    printf("%-8s %-20s %-8s %-8s %-8s %-10s\n",
           "ID", "Name", "Sub 1", "Sub 2", "Sub 3", "Total");
    printf("------------------------------------------------------\n");

    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("%-8d %-20s %-8.2f %-8.2f %-8.2f %-10.2f\n",
               s[i].id,
               s[i].name,
               s[i].marks[0],
               s[i].marks[1],
               s[i].marks[2],
               s[i].total);

        if (s[i].total > s[topIndex].total) {
            topIndex = i;
        }
    }

    printf("\n================ HIGHEST TOTAL SCORER ================\n");
    printf("Student ID   : %d\n", s[topIndex].id);
    printf("Student Name : %s\n", s[topIndex].name);
    for (j = 0; j < NUM_SUBJECTS; j++) {
        printf("Subject %d    : %.2f\n", j + 1, s[topIndex].marks[j]);
    }
    printf("Total Marks  : %.2f\n", s[topIndex].total);

    return 0;
}
