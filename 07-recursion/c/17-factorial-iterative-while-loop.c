#include<stdio.h>
#include<stdlib.h>

// i/p : 4!
// o/p : 24      1*2*3*4

int Factorial(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    iCnt = 1; 
    iSum = 1; 

    while(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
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