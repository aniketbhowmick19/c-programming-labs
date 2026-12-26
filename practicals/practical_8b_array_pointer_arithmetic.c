/*
 * Practical 8(b): Print the values and memory addresses of 1D array
 * elements using pointer arithmetic and the value-at operator (*).
 */

#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements:\n");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter element at %d index:\n", i);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("The address of %d index whose value is %d is %p\n", i, *(arr + i), (void *)(arr + i));
    }

    return 0;
}
