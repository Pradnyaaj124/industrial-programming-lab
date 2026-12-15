#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int arr[] , int iLength)
{
    bool bFlag = false;

    int iStart = 0, iEnd = 0;

    iStart = 0;
    iEnd = iLength - 1;
    bFlag = true;

    while(iStart < iEnd)
    { 
        if(arr[iStart] != arr[iEnd])
        {
            bFlag = false;
            break;
        }

        iStart++;
        iEnd--;
    }
    return bFlag;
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

    // iRet = CheckPalindrome(ptr , iSize);
    // if(iRet == true)
    // {
    //     printf("Array is Palindrome");
    // }
    // else{
    //     printf("Array is not Palindrome");
    // }
    
    if(CheckPalindrome(ptr , iSize) == true)
    {
        printf("Array is Palindrome");
    }
    else
    {
        printf("Array is not Palindrome");
    }

    free(ptr);

    return EXIT_SUCCESS;
}
