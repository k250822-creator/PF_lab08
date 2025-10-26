#include <stdio.h>

int main() {
    int height, width;
    int i, j, k;
    long long totalRed = 0, totalGreen = 0, totalBlue = 0;
    printf("Enter the height (number of rows) of the image: ");
    scanf("%d", &height);
    printf("Enter the width (number of columns) of the image: ");
    scanf("%d", &width);
    int image[height][width][3];
    printf("\nEnter RGB values for each pixel (0–255):\n");
    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            printf("Pixel [%d][%d] - Enter R G B: ", i + 1, j + 1);
            for (k = 0; k < 3; k++) {
                scanf("%d", &image[i][j][k]);
            }
            totalRed   += image[i][j][0];
            totalGreen += image[i][j][1];
            totalBlue  += image[i][j][2];
        }
    }
    int totalPixels = height * width;
    double avgRed   = (double) totalRed / totalPixels;
    double avgGreen = (double) totalGreen / totalPixels;
    double avgBlue  = (double) totalBlue / totalPixels;
    double avgIntensity = (avgRed + avgGreen + avgBlue) / 3.0;
    printf("\nAverage Red intensity:   %.2f", avgRed);
    printf("\nAverage Green intensity: %.2f", avgGreen);
    printf("\nAverage Blue intensity:  %.2f", avgBlue);
    printf("\nOverall average color intensity: %.2f\n", avgIntensity);
    return 0;
}
