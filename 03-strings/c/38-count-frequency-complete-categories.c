#include<stdio.h>
#include<stdlib.h>

void countFrequencyX(char *str)
{
    int iCountSmall = 0;
    int iCountCap = 0;
    int iCountDigit = 0;
    int iCountSpecial = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCountSmall++;
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCountCap++;
        }
        else if (*str >= '0' && *str <= '9')
        {
            iCountDigit++;
        }
        else 
        {
            iCountSpecial++;
        }
        str++;
    }
    printf("frequency of small letters : %d\n" , iCountSmall);
    printf("frequency of Capital letters : %d\n" , iCountCap);
    printf("frequency of Digits : %d\n" , iCountDigit);
    printf("frequency of Special symbols : %d\n" , iCountDigit);
    
}

int main()
{
    char arr[100] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    countFrequencyX(arr);

    return EXIT_SUCCESS;
}