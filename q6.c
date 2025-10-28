#include <stdio.h>

int main() {
    int rows = 5; 
    int i;
    
    for (i = 1; i <= rows; i++) {

        int space; 
        int j;
        
        for (space = i; space < rows; space++) 
            printf("  ");
        for (j = 1; j <= i; j++)   
            printf("* ");
        
        printf(" | "); 
        
        
        for (space = i; space < rows; space++)  
            printf("  ");
        for (j = 1; j <= i; j++)  
            printf("%d ", j);

        printf(" | "); 

        for (space = i; space < rows; space++) 
            printf("  ");
        for (j = 0; j < i; j++)     
            printf("%c ", 'A' + j);

        printf("\n"); 
    }

    return 0;
}


