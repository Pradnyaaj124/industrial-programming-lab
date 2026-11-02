// Count digits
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
int main()
{
    int iValue = 0;
    int iret = 0;

    printf("Enter number :\n");
    scanf("%d", &iValue);

    iret = countDigits(iValue);
    printf("count of digits is : %d\n", iret);

    return EXIT_SUCCESS;
}