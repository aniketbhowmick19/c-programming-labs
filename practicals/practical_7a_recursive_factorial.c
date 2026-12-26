/*
 * Practical 7(a): Find the factorial of a number using recursion.
 */

#include <stdio.h>

int fac(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * fac(n - 1);
    }
}

int main() {
    int n;
    printf("Enter the value:\n");
    scanf("%d", &n);

    printf("The factorial of the number is %d\n", fac(n));
    return 0;
}
