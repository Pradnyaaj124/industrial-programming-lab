#include<stdio.h>
#include<stdlib.h>

int countCapitalX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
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

    iRet = countCapitalX(arr);
    printf("frequency of capital letters: %d\n" , iRet);

    return EXIT_SUCCESS;
}