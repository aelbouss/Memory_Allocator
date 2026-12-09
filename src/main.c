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
    mem_releaser(p);
    int *a = mem_alloc(5 * sizeof(int));
    a[0] = 48;
    printf("\n");
    for (int i = 0; i <  5 ; i++)
        printf("%d ", a[i]);
    int    *c = mem_alloc(6 * sizeof(int));
    c[5] = 2010;
    printf("%d\n", c[5]);
    mem_releaser(c);
    Metadata * s = memory_arena ;
    int i = 0 ; 
    while (s)
    {
        i++;
        printf("i : %d , size : %d\n", i , s->size);
        s = s->next;
    }
    printf("%d\n", i);
    return (0);
}
