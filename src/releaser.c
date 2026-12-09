# include "../includes/memory_allocator.h"

extern Metadata     * memory_arena ;

void    mem_releaser(void *mem)
{

    /* turn the block into unused */
    Metadata *block = (Metadata *)mem - 1;
    block->is_free = 1;

    /* store the memory block in the memory arena */
    if (!memory_arena)
        memory_arena = (Metadata *)mem - 1;
    else
    {
        Metadata    *start = memory_arena;
        while (start)
        {
            if (start->next == NULL)
            {
                    start->next = (Metadata *)mem - 1;
                    printf("Released Memory Added To The Memory Arena\n");
                    return ;
            }
            start = start->next;
        }
    }
    printf("The Memory Released\n");
}
