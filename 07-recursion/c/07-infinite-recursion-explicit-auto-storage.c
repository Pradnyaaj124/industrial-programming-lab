#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt = 0;  //memory allocated at static segment or data section
    printf("Jay Ganesh... %d\n", iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}