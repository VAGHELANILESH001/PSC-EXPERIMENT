/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

#define NUM_PERSONS 10
#define CURRENT_YEAR 2026

union AgeInfo {
    char dob[15];      // For child (age <= 18): dd-mm-yyyy
    int age_years;     // For adult (18 < age <= 60): current year - birth year
    char status[20];   // For aged person (age > 60): "old person"
};

struct Person {
    char name[50];
    int birth_year;
    int age;
    int category; // 1 = child, 2 = adult, 3 = aged
    union AgeInfo info;
};

int main() {
    struct Person p[NUM_PERSONS];
    int i, birth_month, birth_day;

    for (i = 0; i < NUM_PERSONS; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Birth date (dd mm yyyy): ");
        scanf("%d %d %d", &birth_day, &birth_month, &p[i].birth_year);

        p[i].age = CURRENT_YEAR - p[i].birth_year;

        if (p[i].age <= 18) {
            p[i].category = 1;
            snprintf(p[i].info.dob, sizeof(p[i].info.dob), "%02d-%02d-%04d",
                     birth_day, birth_month, p[i].birth_year);
        } else if (p[i].age <= 60) {
            p[i].category = 2;
            p[i].info.age_years = p[i].age;
        } else {
            p[i].category = 3;
            snprintf(p[i].info.status, sizeof(p[i].info.status), "old person");
        }
    }

    printf("\n--- Person Details ---\n");
    for (i = 0; i < NUM_PERSONS; i++) {
        printf("Name: %-20s | ", p[i].name);
        if (p[i].category == 1) {
            printf("Birth Date: %s\n", p[i].info.dob);
        } else if (p[i].category == 2) {
            printf("Age: %d years\n", p[i].info.age_years);
        } else {
            printf("Status: %s\n", p[i].info.status);
        }
    }

    return 0;
}
