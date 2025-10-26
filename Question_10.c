#include <stdio.h>

int main() {
    int wards, patients, vitals;
    int i, j, k;
    printf("Enter number of wards: ");
    scanf("%d", &wards);
    printf("Enter number of patients per ward: ");
    scanf("%d", &patients);
    printf("Enter number of vital signs recorded per patient: ");
    scanf("%d", &vitals);
    float data[wards][patients][vitals];
    printf("\nEnter the vital readings (e.g., Heart Rate, Temperature, BP):\n\n");
    for (i = 0; i < wards; i++) {
        printf("Ward %d:\n", i + 1);
        for (j = 0; j < patients; j++) {
            printf("  Patient %d:\n", j + 1);
            for (k = 0; k < vitals; k++) {
                printf("    Vital %d: ", k + 1);
                scanf("%f", &data[i][j][k]);
            }
        }
        printf("\n");
    }
    for (i = 0; i < wards; i++) {
        printf("\n========== Ward %d Analysis ==========\n", i + 1);
        printf("\nTotal vital readings for each patient:\n");
        for (j = 0; j < patients; j++) {
            float patientSum = 0;
            for (k = 0; k < vitals; k++) {
                patientSum += data[i][j][k];
            }
            printf("  Patient %d → Total: %.2f\n", j + 1, patientSum);
        }
        printf("\nTotal of each vital sign across all patients:\n");
        for (k = 0; k < vitals; k++) {
            float vitalSum = 0;
            for (j = 0; j < patients; j++) {
                vitalSum += data[i][j][k];
            }
            printf("  Vital %d → Total: %.2f\n", k + 1, vitalSum);
        }
    }
    return 0;
}
