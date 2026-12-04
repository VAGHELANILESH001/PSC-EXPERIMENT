/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

#define NUM_STUDENTS 10

struct Student {
    int id;
    char name[50];
    float m1, m2, m3;
    float total;
};

int main() {
    struct Student s[NUM_STUDENTS];
    int i, topIdx = 0;

    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Marks of 3 subjects: ");
        scanf("%f %f %f", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if (s[i].total > s[topIdx].total) {
            topIdx = i;
        }
    }

    printf("\n%-8s %-20s %-8s %-8s %-8s %-8s\n",
           "ID", "Name", "Sub1", "Sub2", "Sub3", "Total");
    printf("----------------------------------------------------------------\n");
    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("%-8d %-20s %-8.2f %-8.2f %-8.2f %-8.2f\n",
               s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nStudent with Highest Total Marks:\n");
    printf("ID: %d\n", s[topIdx].id);
    printf("Name: %s\n", s[topIdx].name);
    printf("Marks: %.2f, %.2f, %.2f\n", s[topIdx].m1, s[topIdx].m2, s[topIdx].m3);
    printf("Total Marks: %.2f\n", s[topIdx].total);

    return 0;
}
