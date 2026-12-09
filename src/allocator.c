# include "../includes/memory_allocator.h"

Metadata    *released_list = NULL;

void    *mem_alloc(size_t size)
{
    static int  First_Allocation = 0;

    if (size <= 0)
        return (NULL);

    if (First_Allocation == 0)
    {
        void    *memory = sbrk(size);
        if(memory == (void *) -1)
                return (NULL);
        void    *new_block = sbrk(size + METADATA_SIZE);
        Metadata *meta = (Metadata *)new_block;
        meta->size = size;
        meta->is_free = 0;
        meta->next = NULL;
        First_Allocation = 1;
        return ((void *)(new_block + METADATA_SIZE));
    }
    else 
    {
        printf("not the first call");
        return (NULL);
    }

    // track the first call
}

