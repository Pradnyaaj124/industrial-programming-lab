// replace odd el by 0 and even by 1
#include<stdio.h>
#include<stdlib.h>

void update(int arr[] , int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((arr[iCnt] % 2) == 0)
        {
            arr[iCnt] = 1;
        }
        else
        {
            arr[iCnt] = 0;
        }

    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    update(ptr , iSize);

    printf("Array after updation : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}
