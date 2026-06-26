#include <stdio.h>

int main() {
    int i, j;
    printf("The Multiplication Table :\n\n");

   
    for (i = 1; i <= 10; i++) {         
        for (j = 1; j <= 5; j++) {     
            printf("%d x %d = %2d", j, i, j * i);
            printf("\t|\t");           
        }
        printf("\n");                 
    }

    printf("\n---------------------------------------------------------------------------------\n\n");

   
    for (i = 1; i <= 10; i++) {        
        for (j = 6; j <= 10; j++) {    
            printf("%d x %d = %d", j, i, j * i);
            printf("\t|\t");            
        }
        printf("\n");                 
    }

    return 0;
}
