/*vaghela nilesh
it 103*/ 
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (marks > 80) {
        grade = 'A';
        printf("Grade = %c\n", grade);
    } else if (marks >= 61 && marks <= 80) {
        grade = 'B';
        printf("Grade = %c\n", grade);
    } else if (marks >= 51 && marks <= 60) {
        grade = 'C';
        printf("Grade = %c\n", grade);
    } else if (marks >= 41 && marks <= 50) {
        grade = 'D';
        printf("Grade = %c\n", grade);
    } else if (marks >= 35 && marks <= 40) {
        grade = 'E';
        printf("Grade = %c\n", grade);
    } else {
        grade = 'F';
        printf("Grade = %c\n", grade);
    }

    return 0;
}
