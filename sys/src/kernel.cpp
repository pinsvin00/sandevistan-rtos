#include "kernel.hpp"
#include "hal.hpp"

void Sys::Kernel::init()
{
    {
        using namespace Sys::HAL;

        paddr_t st_vec_handle = (paddr_t)(&Sys::Kernel::handle_ex_hal);
        write_csr<CSR::stvec>(
            st_vec_handle
        );

        // check if interrupt/exception handling is working
        Sys::HAL::no_impl();
    }
}

void Sys::Kernel::handle_ex_hal()
{
    Sys::HAL::handle_ex();
    // mind the calee registers (a1, a2)
    __asm__ volatile(
        "jmp handle_ex"
    );
}

void Sys::Kernel::handle_ex(int a1, int a2)
{
    // tbd
}


void Sys::Kernel::run()
{

}