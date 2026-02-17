#pragma once
#include <cstdint>

#ifdef _MSC_VER
#define __attribute__(x) __declspec(align(8))
#endif

#define DO_API(r, n, p) extern r (*n) p

#include "detail/il2cpp-headers.h"
#include "detail/il2cpp-api.h"

#ifdef _MSC_VER
#undef __attribute__
#endif

namespace il2cpp
{
    void init(void* module);
}
