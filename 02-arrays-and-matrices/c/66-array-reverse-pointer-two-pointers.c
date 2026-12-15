#include<stdio.h>
#include<stdlib.h>

void reverse(int arr[] , int iLength)
{
    int iTemp = 0;

    int *start = NULL, *end = NULL;

    start = arr;
    end = &(arr[iLength - 1]);
    // end = &(arr[start + (iLength - 1)])

    while(start < end)
    { 
        iTemp = *start;
        *start = *end;
        *end = iTemp;

        start++;
        end--;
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

    reverse(ptr , iSize);

    printf("Array after updation : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}
