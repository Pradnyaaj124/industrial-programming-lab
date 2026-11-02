#include<stdio.h>
#include<stdlib.h>

float avgDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum += iDigit;
        iCount++;

        iNo = iNo / 10;
    }
    fAvg = (float)iSum / (float)iCount;  

    return fAvg;
     
}
int main()
{
    int iValue = 0;
    float fret = 0.0f;

    printf("Enter number :\n");
    scanf("%d", &iValue);

    fret = avgDigits(iValue);
    printf("average of digits is : %.2f\n", fret);

    return EXIT_SUCCESS;
}