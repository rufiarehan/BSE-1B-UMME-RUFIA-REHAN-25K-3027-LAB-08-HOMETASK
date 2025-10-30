#include <stdio.h>

int main() {
    int i, j;
    int whiteCount = 0;
      int inverted[4][4]; 
    int original[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };
    printf("\n");
     for (i = 0; i < 4; i++) {
	 
        for (j = 0; j < 4; j++) {
            printf(" %d", original[i][j]);
        }
      
        
printf("\t");
  
   
        for (j = 0; j < 4; j++)
		 {
            if (original[i][j] == 1) {
                inverted[i][j] = 0; 
				 
                whiteCount++;
            } else {
                inverted[i][j] = 1;  
            }
               printf(" %d", inverted[i][j]);
        }
        printf("\n");
    }
   
      printf("\nNumber of white pixels in original image is %d\n", whiteCount);

    return 0;
}



