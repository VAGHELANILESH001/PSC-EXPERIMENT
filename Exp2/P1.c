/*DDU IT F2 103 VAGHELANILESH.M*/ 
#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32) / 1.8f;

    printf("Temperature in Celsius: %.2f\n", celsius);
    return 0;
}
