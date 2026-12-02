#pragma once

#include "client/features/render/native/Lift.h"
#include <cstddef>
#include <cstdint>

struct sub_3c75f0Out {
    void* destroy; // +0x00, written at 0x3c7680
    void* resource; // +0x08, written at 0x3c7683
    void* source; // +0x10, written at 0x3c7687
};

static_assert(sizeof(sub_3c75f0Out) == 0x18);
static_assert(offsetof(sub_3c75f0Out, destroy) == 0x00);
static_assert(offsetof(sub_3c75f0Out, resource) == 0x08);
static_assert(offsetof(sub_3c75f0Out, source) == 0x10);

namespace native {
using sub_3c75f0Callback = std::uintptr_t(__fastcall*)(void*, std::uintptr_t);
using sub_3c75f0CallbackWithContext = std::uintptr_t(__fastcall*)(void*, std::uintptr_t, void*);
using sub_3c75f0MemFn = void*(__fastcall*)(void*, std::uintptr_t, void*);
using sub_3c75f0AllocFn = void*(__fastcall*)(void*);

sub_3c75f0Out* sub_3c75f0(sub_3c75f0Out* out, void* param);
}

