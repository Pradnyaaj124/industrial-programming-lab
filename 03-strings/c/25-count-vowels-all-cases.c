// a e i o u and A E I O U
#include<stdio.h>
#include<stdlib.h>

int countVowelsX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(
            (*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u')
          )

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

    iRet = countVowelsX(arr);
    printf("occurance of vowels in string is : %d\n" , iRet);

    return EXIT_SUCCESS;
}