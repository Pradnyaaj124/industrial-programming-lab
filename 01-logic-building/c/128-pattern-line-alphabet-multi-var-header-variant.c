/*
    Input:  4
Output: 1a   2b   3c   4d
*/
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{
    int iCnt = 0;
    char ch = '\0';
    
    for(iCnt = 1, ch = 'A'; iCnt<= iNo; iCnt++, ch++)
    {
        printf("%c\n", ch);
    }
    printf("\t");
}
int main()
{
    int iValue = 0;
    printf("Enter the value : \n");
    scanf("%d", &iValue);
    pattern(iValue);
    return EXIT_SUCCESS;
}