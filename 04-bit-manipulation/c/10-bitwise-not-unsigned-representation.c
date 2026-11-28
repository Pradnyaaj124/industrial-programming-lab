#include<stdio.h>
#include<stdlib.h>

int main()
{
    unsigned int no = 14;
    unsigned int ans = 0;

    ans = ~ no;
    
    printf("%u\n", ans);  // 4294967281

    return EXIT_SUCCESS;
}