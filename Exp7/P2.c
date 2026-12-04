/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

void calculateAndDisplayAmount(double p, double r, int n) {
    double total_amount = p;
    for (int i = 0; i < n; i++) {
        total_amount = total_amount * (1.0 + r);
    }
    printf("Total Amount = %.2lf\n", total_amount);
}

int main() {
    double p, r;
    int n;

    printf("Enter principal amount (p): ");
    scanf("%lf", &p);

    printf("Enter rate of interest (r, e.g., 0.05 for 5%%): ");
    scanf("%lf", &r);

    printf("Enter period (n): ");
    scanf("%d", &n);

    calculateAndDisplayAmount(p, r, n);

    return 0;
}
