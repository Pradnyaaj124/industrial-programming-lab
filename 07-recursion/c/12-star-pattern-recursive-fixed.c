#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;  

    if(iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
        Display();
    }
    
}
int main()
{
    Display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}