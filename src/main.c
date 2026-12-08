#include "../includes/memory_allocator.h"
#include <stdio.h>

int main(void)
{
    char    *p = (char *)mem_alloc(5);
    p[0] = 'a';
    p[1] = 'n';
    p[2] = 'a';
    p[3] = 's';
    p[4] = '\0';
    printf("%s",p);
    return (0);
}
