#include <stdio.h>
#include <stdlib.h>

void display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }
}

int main()
{
    int brr[5] = {10,20,30,40,50};

    display(brr,5);       

    return EXIT_SUCCESS;  
}