#pragma once

namespace Sys
{
namespace HAL
{
    struct sbiret {
        long error;
        long value;
    };

    enum class CSR : uint16_t {
        mstatus = 0x300,
        mie     = 0x304,
        stvec   = 0x305,
        sepc    = 0x341,
        scause  = 0x342,
        sip     = 0x344,
    };

    template <CSR Reg>
    [[nodiscard]] inline paddr_t read_csr() noexcept {
        paddr_t value;
        asm volatile("csrr %0, %1"
                    : "=r"(value)
                    : "i"(static_cast<uint16_t>(Reg)));
        return value;
    }

    template <CSR Reg>
    inline void write_csr(paddr_t value) noexcept {
        asm volatile("csrw %0, %1"
                    :
                    : "i"(static_cast<uint16_t>(Reg)), "r"(value));
    }

    inline void wfi()
    {
        __asm__ volatile(
            "wfi"
        );
    }

    struct sbiret sbi_call(long arg0, long arg1, long arg2, long arg3, long arg4,
                        long arg5, long fid, long eid) 
    {
        register long a0 __asm__("a0") = arg0;
        register long a1 __asm__("a1") = arg1;
        register long a2 __asm__("a2") = arg2;
        register long a3 __asm__("a3") = arg3;
        register long a4 __asm__("a4") = arg4;
        register long a5 __asm__("a5") = arg5;
        register long a6 __asm__("a6") = fid;
        register long a7 __asm__("a7") = eid;

        __asm__ __volatile__("ecall"
                            : "=r"(a0), "=r"(a1)
                            : "r"(a0), "r"(a1), "r"(a2), "r"(a3), "r"(a4), "r"(a5),
                            "r"(a6), "r"(a7)
                            : "memory");
        return (struct sbiret){.error = a0, .value = a1};
    }

    void handle_ex_1st()
    {
        __asm__ volatile(
            "csrw sscratch, sp\n"
            "addi sp, sp, -31 * 4\n"
            "push x0\n"
            //"push x2\n",
            "push x3\n"
            "push x4\n"
            "push x5\n"
            "push x6\n"
            "push x7\n"
            "push x8\n"
            "push x9\n"
            "push x10\n"
            "push x11\n"
            "push x12\n"
            "push x13\n"
            "push x14\n"
            "push x15\n"
            "push x16\n"
            "push x17\n"
            "push x19\n"
            "push x20\n"
            "push x21\n"
            "push x22\n"
            "push x23\n"
            "push x24\n"
            "push x25\n"
            "push x26\n"
            "push x27\n"
            "push x28\n"
            "push x29\n"
            "push x30\n"
            "push x31\n"
            "push sp\n"

            "csrr sscratch, sp\n"
            "mov "
        );
    }

    void handle_ex_1st()
    {
        __asm__ volatile(
            "csrw sscratch, sp\n"
            "addi sp, sp, -31 * 4\n"
            "sw x0, sp\n"
            //"push x2\n",
            "push sp, x3\n"
            "push x4\n"
            "push x5\n"
            "push x6\n"
            "push x7\n"
            "push x8\n"
            "push x9\n"
            "push x10\n"
            "push x11\n"
            "push x12\n"
            "push x13\n"
            "push x14\n"
            "push x15\n"
            "push x16\n"
            "push x17\n"
            "push x19\n"
            "push x20\n"
            "push x21\n"
            "push x22\n"
            "push x23\n"
            "push x24\n"
            "push x25\n"
            "push x26\n"
            "push x27\n"
            "push x28\n"
            "push x29\n"
            "push x30\n"
            "push x31\n"
            "push sp\n"

            "csrr sscratch, sp\n"
            "mov "
        );
    }

    inline void no_impl()
    {
        __asm__ volatile(
            ""
        );
    }



}; //HAL
}; //Sys