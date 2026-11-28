// Program to add two float number (Take input from user).
#include <stdio.h>

int main() {

    float a, b;

    printf("\n\n*** SUM of 2 float num ***\n");

    printf("Enter 1st float number: ");
    scanf("%f", &a);

    printf("Enter 2nd float number: ");
    scanf("%f", &b);

    printf("%f + %f = %.2f", a, b, a+b);
    return 0;
}