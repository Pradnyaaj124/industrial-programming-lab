#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';   //used for swapping

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    end = str;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    strrevx(Arr);

    printf("Reversed string is : %s\n", Arr);

    return EXIT_SUCCESS;
}