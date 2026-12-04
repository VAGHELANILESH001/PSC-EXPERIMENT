/*DDU IT F2 103 VAGHELANILESH.M*/ 
#include <stdio.h>

int main() {
    int total_seconds, hours, minutes, seconds, rem;

    printf("Enter total time in seconds: ");
    scanf("%d", &total_seconds);

    hours = total_seconds / 3600;
    rem = total_seconds % 3600;
    minutes = rem / 60;
    seconds = rem % 60;

    printf("Time (HH:MM:SS): %02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
