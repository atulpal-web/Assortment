#include <stdio.h>

int main() {
    int row, col, i, j;
    printf("Enter the array row size: ");
    scanf("%d", &row);
    printf("Enter the array column size: ");
    scanf("%d", &col);

    int arr[row][col];
    printf("Enter array  elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int max = arr[0][0];  
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            if(arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }

    printf("The largest element is: %d\n", max);

    return 0;
}
