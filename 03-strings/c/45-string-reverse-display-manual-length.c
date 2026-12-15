#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void reversedisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    //iLength = strlen(str);
    while(*str != '\0')
    {
        iLength++;
        str++;
    }
    
    str--;

    while(iLength != 0)
    {
        printf("%c\n", *str);
        str--;
        iLength--;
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