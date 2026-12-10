#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number of Elements you want\n");
    scanf("%d",&iSize);
    
    //step 1: Allocate the memory
    ptr = (int *) malloc(sizeof(int) * iSize);

    //step 2: Use the memory    
    printf("Enter the Elements :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Elements of the array are :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    //step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;  
}