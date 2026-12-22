#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;

    while(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return iSum;
    
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency : ");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}