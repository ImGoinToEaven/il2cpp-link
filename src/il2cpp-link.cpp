#include <cstdint>

#ifdef _MSC_VER
#include <Windows.h>
#define __attribute__(x) __declspec(align(8))
#endif

#define DO_API(r, n, p) r(*n) p
#include "detail/il2cpp-headers.h"
#include "detail/il2cpp-api.h"
#undef DO_API

namespace il2cpp
{
    void init(void* module);
}

void il2cpp::init(void* module)
{
// todo: posix
#define DO_API(r, n, p) n = reinterpret_cast<decltype(n)>(GetProcAddress((HMODULE)module, #n));
#include "detail/il2cpp-api.h"
}
