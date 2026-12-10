#include <stdio.h>
#include <stdlib.h>

void display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Elements of the array are:\n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }
}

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

    display(ptr,iSize);

    //step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;  
}