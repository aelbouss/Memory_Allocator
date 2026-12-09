# include "../includes/memory_allocator.h"

void    mem_releaser(void *mem)
{
    Metadata *block = (Metadata *)mem - 1;
    block->is_free = 1;
    printf("releaseed");
}
