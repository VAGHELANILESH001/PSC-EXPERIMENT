
/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    int total_days, years, months, days, rem;

    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 365;
    rem = total_days % 365;
    months = rem / 30;
    days = rem % 30;

    printf("%d Years, %d Months, %d Days\n", years, months, days);
    return 0;
}
