#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;    // static : storage class
    printf("Jay Ganesh... %d\n", iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}

//Output redirect command :  Myexe.exe > output.txt
// < for input 