#include<stdio.h>
#include<stdlib.h>

int countDigitsX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str >= '0') && (*str <= '9'))
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int main()
{
    char arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    iRet = countDigitsX(arr);
    printf("frequency of digits: %d\n" , iRet);

    return EXIT_SUCCESS;
}