# include "../includes/memory_allocator.h"


void    *mem_alloc(size_t size)
{
    if (size <= 0)
        return (NULL);
    void    *memory = sbrk(size);
    if(memory == (void *) -1)
            return (NULL);
    return (memory);
}
