#include "kernel.hpp"
#include "hal.hpp"

void Sys::Kernel::init()
{
    {
        using namespace Sys::HAL;
        write_csr<CSR::mtvec>(&this->handle_ex);
    }

    
}

void Sys::Kernel::handle_ex()
{
    __asm__ volatile(
        "csrrw sp, sscratch, sp\n"
        ""
    );
}


void Sys::Kernel::run()
{

}