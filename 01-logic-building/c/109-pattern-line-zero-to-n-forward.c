/*
    Input:  4
    Output: 0   1   2   3   4   

*/
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{
    int iCnt = 0;
    for(int iCnt=0; iCnt<=iNo; iCnt++)
    {
        printf("%d\t", iCnt);
    }
    printf("\n");
}
int main()
{
    int iValue = 0;
    printf("Enter the value : \n");
    scanf("%d", &iValue);
    pattern(iValue);
    return EXIT_SUCCESS;
}