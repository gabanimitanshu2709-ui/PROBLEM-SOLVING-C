#include <stdio.h>
#include <string.h>

#define NUM_PERSONS 10

union AgeInfo {
    char birthDate[15];   // For child (age <= 18): dd-mm-yyyy
    int ageYears;         // For adult (18 < age <= 60): age in years
    char message[20];     // For aged (age > 60): "old person"
};

struct Person {
    char name[50];
    int category;         // 1 = child, 2 = adult, 3 = old person
    union AgeInfo info;
};

int main(void) {
    struct Person p[NUM_PERSONS];
    int currentYear, dd, mm, yyyy, age, i;

    printf("Enter Current Year: ");
    scanf("%d", &currentYear);

    for (i = 0; i < NUM_PERSONS; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Date of Birth (dd mm yyyy): ");
        scanf("%d %d %d", &dd, &mm, &yyyy);

        age = currentYear - yyyy;

        if (age <= 18) {
            p[i].category = 1;
            sprintf(p[i].info.birthDate, "%02d-%02d-%04d", dd, mm, yyyy);
        } else if (age <= 60) {
            p[i].category = 2;
            p[i].info.ageYears = age;
        } else {
            p[i].category = 3;
            strcpy(p[i].info.message, "old person");
        }
    }

    printf("\n================= PERSON DETAILS =================\n");
    printf("%-25s %-20s\n", "Name", "Age / Status");
    printf("--------------------------------------------------\n");

    for (i = 0; i < NUM_PERSONS; i++) {
        printf("%-25s ", p[i].name);
        if (p[i].category == 1) {
            printf("%s\n", p[i].info.birthDate);
        } else if (p[i].category == 2) {
            printf("%d years\n", p[i].info.ageYears);
        } else {
            printf("%s\n", p[i].info.message);
        }
    }

    return 0;
}
