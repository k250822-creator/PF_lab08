#include <stdio.h>

int main() {
    int cities, days, times = 3; 
    int i, j, k;

    printf("Enter number of cities: ");
    scanf("%d", &cities);
    printf("Enter number of days: ");
    scanf("%d", &days);

    float temp[cities][days][times];
    float maxTemp[cities];
    const char *timeNames[] = {"Morning", "Afternoon", "Night"};
    printf("\nEnter temperature readings (in °C):\n\n");
    for (i = 0; i < cities; i++) {
        printf("City %d:\n", i + 1);
        for (j = 0; j < days; j++) {
            printf("  Day %d:\n", j + 1);
            for (k = 0; k < times; k++) {
                printf("    %s: ", timeNames[k]);
                scanf("%f", &temp[i][j][k]);
            }
        }
        printf("\n");
    }
    for (i = 0; i < cities; i++) {
        float highest = temp[i][0][0];
        for (j = 0; j < days; j++) {
            for (k = 0; k < times; k++) {
                if (temp[i][j][k] > highest)
                    highest = temp[i][j][k];
            }
        }
        maxTemp[i] = highest;
    }
    printf("\nHighest temperature recorded for each city:\n");
    for (i = 0; i < cities; i++) {
        printf("City %d: %.2f°C\n", i + 1, maxTemp[i]);
    }
    return 0;
}
