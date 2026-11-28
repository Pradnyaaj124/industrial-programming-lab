#include<stdio.h>
#include<stdlib.h>

int main()
{
    int no = 14;
    int ans = 0;

    ans = ~ no;
    
    printf("%d\n", ans);  // -15

    return EXIT_SUCCESS;
}