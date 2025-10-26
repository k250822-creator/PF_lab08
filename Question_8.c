#include <stdio.h>

int main() {
    int floors, rooms, beds;
    int i, j, k;
    int emptyCount = 0;
    printf("Enter number of floors: ");
    scanf("%d", &floors);
    printf("Enter number of rooms per floor: ");
    scanf("%d", &rooms);
    printf("Enter number of beds per room: ");
    scanf("%d", &beds);
    int building[floors][rooms][beds];
    printf("\nEnter bed status (0 = empty, 1 = occupied):\n\n");
    for (i = 0; i < floors; i++) {
        for (j = 0; j < rooms; j++) {
            for (k = 0; k < beds; k++) {
                printf("Floor %d, Room %d, Bed %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &building[i][j][k]);
                if (building[i][j][k] == 0)
                    emptyCount++;
            }
        }
    }
    printf("\nTotal number of empty beds in the building: %d\n", emptyCount);
    printf("Total beds in the building: %d\n", floors * rooms * beds);
    printf("Total occupied beds: %d\n", (floors * rooms * beds) - emptyCount);
    return 0;
}
