#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[4] = {0};
    int iCnt = 0;

    printf("Enter The Elments Of Array\n");

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        scanf("%d", &arr[iCnt]);
    }

    printf("Elements of the Array are:\n");

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
         printf("%d\n", arr[iCnt]);
    }

    return EXIT_SUCCESS;  
}