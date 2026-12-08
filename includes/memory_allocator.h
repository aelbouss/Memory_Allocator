#ifndef MEMORY_ALLOCATOR
#define MEMORY_ALLOCATOR

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct  metadata
{
    int             size;
    struct block    *next;
    short           is_free;
    void            *data;
}               Metadata;

# define METADATA_SIZE   sizeof(Metadata)

void    *mem_alloc(size_t size);
void    mem_releaser(void *mem);


# endif
