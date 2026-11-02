// Summ digits
#include<stdio.h>
#include<stdlib.h>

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
    int iValue = 0;
    int iret = 0;

    printf("Enter number :\n");
    scanf("%d", &iValue);

    iret = sumDigits(iValue);
    printf("summation of digits is : %d\n", iret);

    return EXIT_SUCCESS;
}