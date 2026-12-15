#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void reversedisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    for(iCnt = iLength-1; iCnt >= 0; iCnt--)
    {
        printf("%c\n", str[iCnt]);
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    reversedisplay(Arr);
    return EXIT_SUCCESS;
}