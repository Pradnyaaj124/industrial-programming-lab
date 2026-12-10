#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[] = {10,20,30,40};
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < 4; iCnt++)
    {
         printf("%d\n", arr[iCnt]);
    }

    return EXIT_SUCCESS;  
}