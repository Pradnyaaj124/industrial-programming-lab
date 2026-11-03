/*
    iRow = 4
    iCol = 4

    #   *   *   *
    $   #   *   *
    $   %   #   *
    $   $   $   #
*/
#include<stdio.h>
#include<stdlib.h>

void pattern(int iRow, int iCol)
{
    int i,j = 0;
    
    if(iRow != iCol)
    {
        printf("Invalid input\n");
        return;
    }
    
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i==j)
            {
                printf("#\t");
            }
            else if(i > j)  // LOWER TRIANGLE
            {
                printf("$\t");
            }
            else
            {
                printf("*\t");
            }
            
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