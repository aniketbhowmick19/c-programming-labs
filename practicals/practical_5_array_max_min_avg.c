/*
 * Practical 5: Define a 1D array and find the maximum, minimum,
 * and average of its elements.
 */

#include <stdio.h>

int main() {
    int x;
    printf("Enter the number of elements to be added in array:\n");
    scanf("%d", &x);

    int arr[x];
    for (int i = 0; i < x; i++) {
        printf("Enter the element at %d index:\n", i);
        scanf("%d", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < x; i++) {
        sum = sum + arr[i];
    }

    int avg = sum / x;
    printf("The average of all elements is %d\n", avg);

    int max = arr[0];
    for (int i = 1; i < x; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("The max of all elements is %d\n", max);

    int min = arr[0];
    for (int i = 1; i < x; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("The min of all elements is %d\n", min);

    return 0;
}
