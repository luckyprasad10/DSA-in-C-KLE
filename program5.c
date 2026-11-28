// Program to find sum of array (Hard coded).
#include <stdio.h>

int main() {
    int arr1[] = {10, 20, 30, 40, 50};
    int arr2[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr1) / sizeof(arr1[0]);
    int sum[size];

    for (int i = 0; i < size; i++) {
        sum[i] = arr1[i] + arr2[i];
    }

    printf("Sum of corresponding elements:\n");
    for (int i = 0; i < size; i++) {
        printf("Index %d: %d + %d = %d\n", i, arr1[i], arr2[i], sum[i]);
    }

    return 0;
}