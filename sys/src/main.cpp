#include "cmn.hpp"
#include "kernel.hpp"

extern char __stack_top[];

void kernel_main()
{
    Sys::Kernel krnl;
    krnl.init();
    krnl.run();
    
    return;
}

__attribute__((section(".text.boot")))
__attribute__((naked))
void boot(void)
{
    __asm__ volatile(
        "mv sp, %[stack_top]\n"
        "j kernel_main\n"
        :
        : [stack_top] "r" (__stack_top)
    )
}