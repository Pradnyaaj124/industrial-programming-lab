#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;
    iCnt = 1;  

    while(iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
    }
    
}
int main()
{
    Display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}