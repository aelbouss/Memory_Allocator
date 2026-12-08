#ifndef MEMORY_ALLOCATOR
#define MEMORY_ALLOCATOR

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct memoryUnit
{
    int             size;
    struct block    *next;
}                   MemoryUnit;

# define BLOCK_SIZE   sizeof(MemoryUnit);

void    *mem_alloc(size_t size);


# endif
