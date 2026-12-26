/*
 * Practical 6: Take an array as input, find the minimum element,
 * and reverse that minimum value using recursive functions.
 */

#include <stdio.h>

void create(int arr[], int i, int n) {
    if (i <= n - 1) {
        printf("Enter the element at %d index:\n", i);
        scanf("%d", &arr[i]);
        create(arr, i + 1, n);
    }
}

int mini(int arr[], int min, int n, int j) {
    if (j <= n - 1) {
        if (min > arr[j]) {
            min = arr[j];
        }
        return mini(arr, min, n, j + 1);
    } else {
        return min;
    }
}

int rev(int r, int m) {
    if (m > 0) {
        int a = m % 10;
        m = m / 10;
        r = r * 10 + a;
        return rev(r, m);
    } else {
        return r;
    }
}

int main() {
    int n;
    printf("Enter the number of elements:\n");
    scanf("%d", &n);

    int arr[n];
    create(arr, 0, n);

    int m = mini(arr, arr[0], n, 1);
    printf("The minimum of all values is: %d\n", m);

    printf("The reverse of that number is: %d\n", rev(0, m));
    return 0;
}
