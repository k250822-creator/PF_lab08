#include <stdio.h>

int main() {
    int rows, i, j, space;
    char ch = 'A';
    printf("Enter the number of rows for the Alphabet Pyramid: ");
    scanf("%d", &rows);

    printf("\nAlphabet Pyramid:\n\n");
    for (i = 1; i <= rows; i++) {
        for (space = i; space < rows; space++) {
            printf(" ");
        }
        ch = 'A';
        for (j = 1; j <= i; j++) {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }

    return 0;
}
