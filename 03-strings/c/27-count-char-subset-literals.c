// count number of
#include<stdio.h>
#include<stdlib.h>

int countX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str == 'a') || (*str == 'b') || (*str == 'c') || (*str == 'd'))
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

    iRet = countX(arr);
    printf("frequency : %d\n" , iRet);

    return EXIT_SUCCESS;
}