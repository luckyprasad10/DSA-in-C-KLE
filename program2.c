// 2. program2.c: Program to add two integer number (Take input from user).
#include <stdio.h>
int main() {

    int a, b;

    printf("\n\n*** SUM of 2 int num ***\n");

    printf("Enter 1st integer number: ");
    scanf("%d", &a);

    printf("Enter 2nd integer number: ");
    scanf("%d", &b);

    printf("%d + %d = %d", a, b, a+b);
    return 0;
}