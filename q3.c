#include <stdio.h> 
int main () {
	
    int image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };

    int invertedimage[4][4];
    int i, j;
    int whitepixelscount = 0;
	
    printf("Original 4x4 Image:\n");
    
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);

            if (image[i][j] == 1)
                whitepixelscount++;
            
            if (image[i][j] == 1)
                invertedimage[i][j] = 0;
            else
                invertedimage[i][j] = 1;
        }
        printf("\n");
    }
    
    printf("\nInverted Image:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", invertedimage[i][j]);
        }
        printf("\n");
    }

    printf("\nNumber of white pixels in the original image: %d\n", whitepixelscount);

    return 0;
}

