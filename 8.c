#include <stdio.h>

int main() {

    int rows = 5;
	int cols = 5;
    char seating[5][5];
    int occupied = 0, empty = 0;
    	int i,j;
    for(i=0; i<rows; i++)
	 {
        for (j= 0; j< cols; j++) {
            if ((i+j) % 2 == 0) {
                seating[i][j] = 'X'; 
                occupied++;
            } else {
                seating[i][j] = 'O'; 
                empty++;
            }
        }
    }
    printf("Classroom Seating Chart (O = Occupied, X = Empty)\n\n");

    for ( i= 0; i< rows; i++) {
    	printf(" Row %d", i+1);
        for (j= 0; j< cols; j++) {
            printf(" %c ", seating[i][j]);
        }
        printf("\n");
    }
    int total = rows *cols;
    printf("\n Summary:\n");
    printf(" Students Seated: %d\n", occupied);
    printf(" Empty Desks: %d\n", empty);
     printf(" Total Desks: %d\n", total);

    return 0;
}

