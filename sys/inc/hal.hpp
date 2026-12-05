#pragma once

namespace Sys
{
namespace HAL
{
    enum class CSR : uint16_t {
        mstatus = 0x300,
        mie     = 0x304,
        mtvec   = 0x305,
        mepc    = 0x341,
        mcause  = 0x342,
        mip     = 0x344,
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
}; //HAL
}; //Sys