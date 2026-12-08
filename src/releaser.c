# include "../includes/memory_allocator.h"

void    mem_releaser(void *mem)
{
    printf("the recieved address memory %p\n",(void *)mem);
    Metadata *block = (Metadata *)mem - 1;
    printf(" before the release the flag was : %d\n",block->is_free);
    block->is_free = 1;
    printf(" after the release : %d\n",block->is_free);
    printf("releaseed");
}
