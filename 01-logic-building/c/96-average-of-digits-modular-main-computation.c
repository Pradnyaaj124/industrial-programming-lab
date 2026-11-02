// average of digits 
#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if( iNo < 0)
    {
        iNo = -iNo;
    }
    while ( iNo != 0)
    {
        iDigit = iNo % 10;

        iCount ++;
        
        iNo = iNo / 10;
    }
    return iCount;
    
}

int sumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if( iNo < 0)
    {
        iNo = -iNo;
    }
    while ( iNo != 0)
    {
        iDigit = iNo % 10;

        iSum += iDigit;
        
        iNo = iNo / 10;
    }
    return iSum;
}


int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    printf("Enter number :\n");
    scanf("%d", &iValue);

    iSum = sumDigits(iValue);
    iCount = countDigits(iValue);

    fAvg = (float)iSum / (float)iCount;  

    printf("No. of digits : %d\n", iCount);
    printf("Summation of digits : %d\n", iSum);
    printf("average of digits is : %.2f\n", fAvg);

    return EXIT_SUCCESS;
}