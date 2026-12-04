/*DDU IT F2 103 VAGHELANILESH.M*/ #include <stdio.h>

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b, int *valid) {
    if (b == 0.0) {
        *valid = 0;
        return 0.0;
    }
    *valid = 1;
    return a / b;
}

int main() {
    double a, b, quot;
    int validDiv = 1;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Addition = %.2lf\n", add(a, b));
    printf("Subtraction = %.2lf\n", subtract(a, b));
    printf("Multiplication = %.2lf\n", multiply(a, b));

    quot = divide(a, b, &validDiv);
    if (validDiv) {
        printf("Division = %.2lf\n", quot);
    } else {
        printf("Division = Undefined (division by zero)\n");
    }

    return 0;
}
