//problem : take array as a input and perform sum of its elment 

#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum += Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    iRet = Summation(ptr,iSize);

    printf("Summation Of Array Elements is : %d\n", iRet);

    //step 3: Free the memory
    free(ptr);

    return EXIT_SUCCESS;  
}