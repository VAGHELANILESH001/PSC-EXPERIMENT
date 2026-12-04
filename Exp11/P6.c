/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number of students.\n");
        return 0;
    }

    struct Student students[n];
    struct Student *ptr = students;
    struct Student *topStudent = ptr;

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", (ptr + i)->name);

        printf("ID: ");
        scanf("%d", &(ptr + i)->id);

        printf("Percentage: ");
        scanf("%f", &(ptr + i)->percentage);

        if ((ptr + i)->percentage > topStudent->percentage) {
            topStudent = ptr + i;
        }
    }

    printf("\n--- Student With Highest Percentage ---\n");
    printf("Name:       %s\n", topStudent->name);
    printf("ID:         %d\n", topStudent->id);
    printf("Percentage: %.2f%%\n", topStudent->percentage);

    return 0;
}
