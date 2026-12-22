#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;  

    if(iCnt <= 3)
    {
        printf("Jay Ganesh\n");
        iCnt++;
        Display();
    }
    
}
int main()
{
    Display();

    printf("End of main");

    return EXIT_SUCCESS;
}