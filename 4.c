#include <stdio.h>
int main() {
    int i, j;
    int availableCount = 0;

    int seats[3][3] = {
        {1, 0, 1},
        {0, 0, 1},
        {1, 1, 0}
    };
    for (i = 0; i < 3; i++) {
        printf("Row %d: ", i + 1);
        for (j = 0; j < 3; j++) {
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }
     printf("\nThe available seats are:\n");
     for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (seats[i][j] == 0) {
                availableCount++;
                printf("Row %d, Seat %d \n", i + 1, j + 1);
            }
        }
    }

    printf("\nTotal available seats: %d\n", availableCount);

    return 0;
}

