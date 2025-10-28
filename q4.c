#include <stdio.h> 
int main () {
	int rows[3][3] = {
		
    	{1, 0, 1},
        {0, 0, 1},
        {1, 1, 0}
    };
	
	int availableseats = 0;
	int i, j;
	
	printf("1 = booked seat, 0 = available seat\n");
	
	  for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", rows[i][j]);
            
            if(rows[i][j] == 0) {
                availableseats++;
            }
        }
        printf("\n");
    }
    
    printf("The available seats are: \n");
    
      for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(rows[i][j] == 0) {
                printf("Row %d, Seat %d\n", i + 1, j + 1);
            }
        }
    }

    return 0;
}

