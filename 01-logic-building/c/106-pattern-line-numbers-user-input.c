// Pttern Printing   *  *  *  *  *
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iCnt);
    }
}
int main()
{   
    int iValue = 0;

    printf("Enter frequency : ");
    scanf("%d", &iValue);
    
    pattern(iValue);
    return EXIT_SUCCESS;
}