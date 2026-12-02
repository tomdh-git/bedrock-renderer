#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"
#include <cstddef>
#include <cstdint>

struct sub_aaa6e0Layout {
    std::uintptr_t first;
    std::uintptr_t clearTarget;
};

struct sub_aaa6e0NodeLayout {
    std::uintptr_t next;
    std::byte pad_008[0x10];
    std::byte embedded_018[0x160];
    std::uintptr_t bufferBegin;
    std::uintptr_t bufferAux;
    std::uintptr_t bufferEnd;
};

static_assert(offsetof(sub_aaa6e0Layout, first) == 0x0);
static_assert(offsetof(sub_aaa6e0Layout, clearTarget) == 0x8);
static_assert(offsetof(sub_aaa6e0NodeLayout, next) == 0x0);
static_assert(offsetof(sub_aaa6e0NodeLayout, embedded_018) == 0x18);
static_assert(offsetof(sub_aaa6e0NodeLayout, bufferBegin) == 0x178);
static_assert(offsetof(sub_aaa6e0NodeLayout, bufferAux) == 0x180);
static_assert(offsetof(sub_aaa6e0NodeLayout, bufferEnd) == 0x188);

namespace native {
void* sub_aaa6e0(void* a0);
}
