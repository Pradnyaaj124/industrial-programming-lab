#include <stdio.h>
#include <stdlib.h>

int main()
{
    float arr[4] = {0.0f};
    int iCnt = 0;

    printf("Enter The Elments Of Array\n");

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        scanf("%f", &arr[iCnt]);
    }

    printf("Elements of the Array are:\n");

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
         printf("%f\n", arr[iCnt]);
    }

    return EXIT_SUCCESS;  
}