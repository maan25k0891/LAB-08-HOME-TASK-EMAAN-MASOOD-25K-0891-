#include <stdio.h>
int main() {
    int n = 5;
    int i, j;

    for (i = 1; i <= n; i++) {
        int stars = 2 * i - 1;
        int spaces = n - i;

        for (j = 1; j <= spaces; j++)
            printf("  "); 
        for (j = 1; j <= stars; j++)
            printf("* ");
        for (j = 1; j <= spaces; j++)
            printf("  ");

        printf("   |   "); 

        for (j = 1; j <= spaces; j++)
            printf("  ");
        for (j = 1; j <= stars; j++)
            printf("%d ", j);
        for (j = 1; j <= spaces; j++)
            printf("  ");

        printf("   |   ");

        for (j = 1; j <= spaces; j++)
            printf("  ");
        for (j = 1; j <= stars; j++)
            printf("%c ", 'A' + j - 1);
        for (j = 1; j <= spaces; j++)
            printf("  ");

        printf("\n");
    }

    return 0;
}

