#include "../includes/memory_allocator.h"
#include <stdio.h>

int main(void)
{
     int   *p = (int *)mem_alloc(5 * sizeof(int));
   
    if  (!p)
            return (1);
    p[0] = 1337; 
    p[1] = 1337; 
    p[2] = 1337; 
    p[3] = 1337; 
    p[4] = 1337;
    for (int i = 0; i <  5 ; i++)
        printf("%d ", p[i]);
    printf("\n");

    p = (int *)mem_alloc(5 * sizeof(int));
    return (0);
}
