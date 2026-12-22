#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;   // by default auto : memory allocated at stack frame 
    printf("Jay Ganesh... %d\n", iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}