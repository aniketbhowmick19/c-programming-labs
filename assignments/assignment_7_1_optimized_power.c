/*
 * Assignment 7.1: Calculate x^n using optimized recursion
 * (halving the exponent at each step to reduce recursive calls).
 */

#include <stdio.h>

int power(int x, int n) {
    if (n == 0) {
        return 1;
    }

    int half = power(x, n / 2);

    if (n % 2 == 0) {
        return half * half;
    } else {
        return x * half * half;
    }
}

int main() {
    int x, n;
    printf("Enter base and power: ");
    scanf("%d %d", &x, &n);

    int ans = power(x, n);
    printf("Result: %d\n", ans);

    return 0;
}
