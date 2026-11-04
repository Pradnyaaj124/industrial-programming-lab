// count number of white spaces
#include<stdio.h>
#include<stdlib.h>

int countSpaceX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if((*str == ' '))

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

    iRet = countSpaceX(arr);
    printf("white spaces in string is : %d\n" , iRet);

    return EXIT_SUCCESS;
}