#ifndef MEMORY_ALLOCATOR
#define MEMORY_ALLOCATOR

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct  metadata
{
    int             size;
    struct metadata    *next;
    short           is_free;
    void            *data;
}               Metadata;

# define METADATA_SIZE   sizeof(Metadata)
extern Metadata     * memory_arena ;

void    *mem_alloc(int size);
void    mem_releaser(void *mem);
void    *search_in_arena(int size);

# endif
