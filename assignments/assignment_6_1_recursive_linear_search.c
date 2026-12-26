/*
 * Assignment 6.1: Find the index of a particular number in an array
 * using a recursive search function.
 */

#include <stdio.h>

void create(int arr[], int i, int n) {
    if (i <= n - 1) {
        printf("Enter the element at %d index:\n", i);
        scanf("%d", &arr[i]);
        create(arr, i + 1, n);
    }
}

int search(int arr[], int n, int x, int i) {
    if (i >= n) {
        return -1;
    }
    if (x == arr[i]) {
        return i;
    } else {
        return search(arr, n, x, i + 1);
    }
}

int main() {
    int n;
    printf("Enter the number of elements:\n");
    scanf("%d", &n);

    int arr[n];
    create(arr, 0, n);

    int x;
    printf("Enter the number to be searched:\n");
    scanf("%d", &x);

    int index = search(arr, n, x, 0);
    if (index != -1) {
        printf("The index at which %d is present is %d\n", x, index);
    } else {
        printf("%d is not present in the array\n", x);
    }

    return 0;
}
