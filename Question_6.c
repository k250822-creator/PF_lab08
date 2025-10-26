#include <stdio.h>

int main() {
    int n, i, j, isIdentity = 1;
    printf("Enter the number of students (rows/columns): ");
    scanf("%d", &n);

    int matrix[n][n];
    printf("\nEnter the seating chart matrix (only 0s and 1s):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Seat[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j && matrix[i][j] != 1) {
                isIdentity = 0;  
                break;
            } 
            else if (i != j && matrix[i][j] != 0) {
                isIdentity = 0;  
                break;
            }
        }
        if (!isIdentity)
            break;
    }
    if (isIdentity)
        printf("\n All students are in their correct seats (Identity Matrix).\n");
    else
        printf("\n Some students are not in their correct seats (Not an Identity Matrix).\n");

    return 0;
}
