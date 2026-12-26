/*
 * Practical 8(c): Print the values and memory addresses of 1D array
 * elements using a separate pointer variable.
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

    int *p = &arr[0];
    for (int i = 0; i < n; i++) {
        printf("The address of %d index whose value is %d is %p\n", i, *(p + i), (void *)(p + i));
    }

    return 0;
}
