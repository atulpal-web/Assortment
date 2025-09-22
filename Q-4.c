#include <stdio.h>

int main() {
    int row, col, i, j;
    printf("Enter the array row size: ");
    scanf("%d", &row);
    printf("Enter the array column size: ");
    scanf("%d", &col);

    int arr[row][col];

    printf("Enter array elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Sum of each row:\n");
    for(i = 0; i < row; i++) {
        int sumRow = 0;
        for(j = 0; j < col; j++) {
            sumRow += arr[i][j];
        }
        printf("Row %d = %d\n", i, sumRow);
    }

    printf("Sum of each column:\n");
    for(j = 0; j < col; j++) {
        int sumCol = 0;
        for(i = 0; i < row; i++) {
            sumCol += arr[i][j];
        }
        printf("Column %d = %d\n", j, sumCol);
    }

    return 0;
}
