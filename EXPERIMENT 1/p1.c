//MITANSHU GABANI 
//IT096
#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32.0f) / 1.8f;

    printf("Temperature in Celsius: %.2f\n", celsius);

    return 0;
}
