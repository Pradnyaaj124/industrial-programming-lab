#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt = 0;  // issue due to auto storage class
    iCnt = 1;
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

    return EXIT_SUCCESS;
}