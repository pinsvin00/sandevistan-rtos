#pragma once
#include "cmn.hpp"

namespace Sys
{

class Proc
{
public: 
    int32_t pId = -1;
    void *stack;
};

}


