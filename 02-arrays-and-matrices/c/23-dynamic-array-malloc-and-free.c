#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter Number of Elements you want\n");
    scanf("%d",&iSize);
    
    //step 1: Allocate the memory
    ptr = (int *) malloc(sizeof(int) * iSize);

    //step 2: Use the memory

    //step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;  
}