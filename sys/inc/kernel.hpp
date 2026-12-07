#pragma once
#include "cmn.hpp"
#include "proc.hpp"
#include <array>

namespace Sys
{

namespace Kernel
{

    void init();
    void run();

    void handle_ex_hal();
    void handle_ex(int a1, int a2);

    void handle_proc();

    static constexpr uint32_t MAX_PROCESSES = 32;
    std::array<Proc, MAX_PROCESSES> _processes;


};

};
