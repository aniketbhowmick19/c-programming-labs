/*
 * Practical 7(b): Calculate the power of a number (x^n) using recursion.
 */

#include <stdio.h>

int power(int x, int n) {
    if (n == 0) {
        return 1;
    } else {
        return x * power(x, n - 1);
    }
}

int main() {
    int x, n;
    printf("Enter the number:\n");
    scanf("%d", &x);

    printf("Enter the power:\n");
    scanf("%d", &n);

    printf("The power of the number is %d\n", power(x, n));
    return 0;
}
