/*
 * Assignment 4.1: Reverse a given integer number
 * Example: Input: 12345 -> Output: 54321
 */

#include <stdio.h>

int main() {
    int n, rev = 0, rem;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("Reversed number = %d\n", rev);
    return 0;
}
