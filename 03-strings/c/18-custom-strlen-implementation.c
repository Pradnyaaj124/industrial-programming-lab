#include<stdio.h>
#include<stdlib.h>

int strlenX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        iCount++;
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

    iRet = strlenX(arr);
    printf("Length of String is : %d\n" , iRet);

    return EXIT_SUCCESS;
}