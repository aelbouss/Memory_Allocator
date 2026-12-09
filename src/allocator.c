# include "../includes/memory_allocator.h"

Metadata     * memory_arena = NULL;

void    *search_in_arena(int size)
{
    Metadata    *start = NULL;

    start = memory_arena ;
    while (start)
    {
        if ((start->size >= size) && (start->is_free == 1))
        {
            start->is_free = 0;
            void    *mem = (start + 1);
            // the memory after it becomes freed must be out of arena
            if (memory_arena == NULL)
                    printf("The Arena is empty\n");
            return mem; 
        }
        start = start->next;
    }
    return NULL ;
}



void    *mem_alloc(int size)
{
    static int  First_Allocation = 0;
    void *mem = NULL;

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
        /* search first the arena pool */
        mem = search_in_arena(size);
        if (!mem)
        {
           /* demande memory from the client */ 
            mem = sbrk(size);
            Metadata *block = (Metadata *)mem;
            block->size = size ;
            block->is_free = 0;
            block->next = NULL;
            return (block + 1);
        }
    }
    printf("The Memory Has Taken From The Arena");
    return (mem);
}

