#include<stdio.h>
#include<stdlib.h>

void Display()
{
    printf("Jay Ganesh...\n");
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}