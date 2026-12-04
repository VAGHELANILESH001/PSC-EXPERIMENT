/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, readNum;
    long long sum = 0;
    int count = 0;
    const char *filename = "numbers.txt";

    printf("How many integers do you want to write? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive count.\n");
        return 0;
    }

    fp = fopen(filename, "w");
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }
    fclose(fp);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    printf("\nIntegers read from %s:\n", filename);
    while (fscanf(fp, "%d", &readNum) == 1) {
        printf("%d ", readNum);
        sum += readNum;
        count++;
    }
    fclose(fp);

    if (count > 0) {
        double avg = (double)sum / count;
        printf("\nSum = %lld\n", sum);
        printf("Average = %.2f\n", avg);
    } else {
        printf("\nNo integers found in the file.\n");
    }

    return 0;
}
