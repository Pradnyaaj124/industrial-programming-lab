// palindrome (code with issue)
#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>

bool checkPalindrome(int iNo)
{
    //int temp = iNo;
    int iDigit = 0;
    int iRev = 0;

    while( iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }
    if(iRev == iNo)  // ISSUE
    {
        return true;
    }
    else
    {
        return false;
    }
    
}

int main()
{
    int iValue = 0;
    bool bRet = false;
   
    printf("Enter number :\n");
    scanf("%d", &iValue);

    bRet = checkPalindrome(iValue);
    if ( bRet == true)
    {
        printf("it's palindrome");
    }
    else 
    {
        printf("it's not palindrome");
    }

    return EXIT_SUCCESS;
}