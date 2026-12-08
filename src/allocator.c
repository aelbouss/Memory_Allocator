# include "../includes/memory_allocator.h"

Metadata    *released_list = NULL;

void    *mem_alloc(size_t size)
{
    if (size <= 0)
        return (NULL);
    void    *memory = sbrk(size);
    if(memory == (void *) -1)
            return (NULL);
    void    *new_block = sbrk(size + METADATA_SIZE);
    Metadata *meta = (Metadata *)new_block;
    meta->size = size;
    meta->is_free = 0;
    meta->next = NULL;
    printf("the given address : %p\n ", (void *)(new_block + METADATA_SIZE));
    return ((void *)(new_block + METADATA_SIZE));
}
