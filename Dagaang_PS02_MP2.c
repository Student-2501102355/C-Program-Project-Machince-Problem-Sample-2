/* Machine Problem 02:
Write a program to take two numbers as input data and compute their
sum, difference, product and quotient. Then display the four output in
the screen. */

#include <stdio.h>

int main() {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\nSum = %.2f", a + b);
    printf("\nDifference = %.2f", a - b);
    printf("\nProduct = %.2f", a * b);
    b != 0 ? printf("\nQuotient = %.2f", a / b) : printf("\nQuotient = Undefined (division by zero)");

    return 0;
}
