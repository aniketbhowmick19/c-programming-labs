/*
 * Assignment 5.2: Compute and display the transpose of an m x n matrix.
 */

#include <stdio.h>

int main() {
    int x, y;
    printf("Enter the number of rows to be added in array:\n");
    scanf("%d", &x);
    printf("Enter the number of columns to be added in array:\n");
    scanf("%d", &y);

    int arr[x][y];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            printf("Enter the element at %d row %d column:\n", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("The original matrix is:\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int tr[y][x];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            tr[j][i] = arr[i][j];
        }
    }

    printf("The transpose matrix is:\n");
    for (int i = 0; i < y; i++) {
        for (int j = 0; j < x; j++) {
            printf("%d ", tr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
