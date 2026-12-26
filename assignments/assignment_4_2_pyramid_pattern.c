/*
 * Assignment 4.2: Print a star pyramid pattern using nested loops
 */

#include <stdio.h>

int main() {
    int n, i, j, space;

    printf("Enter the integer:\n");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (space = 1; space <= n - i; space++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
