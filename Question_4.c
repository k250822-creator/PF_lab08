#include <stdio.h>

int main() {
    int rows, cols;
    int i, j, countZero = 0;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);
    int matrix[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (matrix[i][j] == 0) {
                countZero++;
            }
        }
    }
    int totalElements = rows * cols;
    if (countZero > totalElements / 2)
        printf("\nThe given matrix is a Sparse Matrix.\n");
    else
        printf("\nThe given matrix is NOT a Sparse Matrix.\n");
    printf("\nMatrix entered:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\nTotal elements: %d\n", totalElements);
    printf("Number of zero elements: %d\n", countZero);
    return 0;
}
