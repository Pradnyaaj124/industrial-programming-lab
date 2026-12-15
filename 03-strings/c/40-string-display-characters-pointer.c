#include<stdio.h>
#include<stdlib.h>

void display(char *str)
{
    while(*str != '\0')
    {
        printf("%c\n", *str);
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    display(Arr);
    return EXIT_SUCCESS;
}