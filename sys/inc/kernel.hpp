#pragma once
#include "cmn.hpp"
#include "proc.hpp"
#include <array>

namespace Sys
{

class Kernel
{

public:
    void init();
    void run();

private:
    void handle_ex();
    void handle_proc();

    static constexpr uint32_t MAX_PROCESSES = 32;

    std::array<Proc, MAX_PROCESSES> _processes;


};

};
