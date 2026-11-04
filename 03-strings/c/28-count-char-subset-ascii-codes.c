#include<stdio.h>
#include<stdlib.h>

int countX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str == 97) || (*str == 98) || (*str == 99) || (*str == 100))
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