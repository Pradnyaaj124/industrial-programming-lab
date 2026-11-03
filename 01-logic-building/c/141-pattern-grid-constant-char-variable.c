/*
    iRow = 4
    iCol = 4

    A   A   A   A
    A   A   A   A
    A   A   A   A
    A   A   A   A

*/
#include<stdio.h>
#include<stdlib.h>

void pattern(int iRow, int iCol)
{
    int i,j = 0;
    char ch = '\0';

    for(i = 1; i <= iRow; i++)
    {
        ch = 'A';
        for(j = 1; j <= iCol; j++)
        {
            
            printf("%c\t", ch);
            
        }
        printf("\n\n");
    }

}
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter no. of Rows : \n");
    scanf("%d", &iValue1);

    printf("Enter no. of Columns : \n");
    scanf("%d", &iValue2);

    pattern(iValue1 , iValue2);

    return EXIT_SUCCESS;
}