// LIFT 0x56b7a80 size 0x24e 1.26.62.01 sub_56b7a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7a80.h"
#include "client/features/render/native/helpers/sub_56b7980.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

// Layout assertions for the reversed state structs (offsets proven from the
// listing; field names/meanings are reverse-engineering decisions).
static_assert(offsetof(sub_56b7a80_state, mLimit5c8) == 0x5c8, "state layout");
static_assert(offsetof(sub_56b7a80_state, mEnable5d0) == 0x5d0, "state layout");
static_assert(offsetof(sub_56b7a80_buf, mPtr) == 0x00, "buf layout");
static_assert(offsetof(sub_56b7a80_buf, mLimit) == 0x10, "buf layout");

LIFT_FN(sub_56b7a80, "sub_56b7a80", 0x56b7a80, sub_56b7a80, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7a80, 0x56b7cce) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b7ad0  call 0xE935700
0x56b7b2a  call 0xE935700
0x56b7b44  call 0x56B7980
0x56b7b8b  call 0xE935700
0x56b7bee  call 0xE935700
0x56b7c44  call 0xE935700
0x56b7c9a  call 0xE935700
0x56b7cc7  call qword ptr [0xF9A8C78]
#endif

namespace {
DeallocFn deallocSlot() {
    return reinterpret_cast<DeallocFn>(native::gameData<uintptr_t>(0xF9A8C78));
}
} // namespace

static inline sub_56b7a80_buf* bufAt(sub_56b7a80_state* self, std::ptrdiff_t off) {
    return reinterpret_cast<sub_56b7a80_buf*>(reinterpret_cast<uintptr_t>(self) + off);
}

// Zero the buffer object the way the original does: movups [rdi],xmm0 (16 bytes
// covering mPtr + pad0x8) then mov [rdi+0x10],0 (mLimit).
static inline void zeroBuf(sub_56b7a80_buf* b) {
    b->mPtr = nullptr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(b) + 8) = 0;
    b->mLimit = nullptr;
}

// Reads the chunk header at [ptr-8] and reports whether (ptr-8) - [ptr-8] >=u 0x20.
// chunkHeaderOut receives [ptr-8], the value the original passes in RCX when it
// reaches the sub_e935700 dealloc via the chunk path.
static inline bool chunkTooBig(void* ptr, uintptr_t& chunkHeaderOut) {
    uintptr_t addr = reinterpret_cast<uintptr_t>(ptr);
    uintptr_t chunkHeader = *reinterpret_cast<uintptr_t*>(addr - 8);
    chunkHeaderOut = chunkHeader;
    return ((addr - 8) - chunkHeader) >= 0x20;
}

// Handle one buffer deallocation site. Returns true if the terminal cb4 path
// (deallocSlot + int3 in the original) was taken, in which case the lift stops.
static inline bool handleBuf(sub_56b7a80_buf* b, uintptr_t limit) {
    uintptr_t ptr = reinterpret_cast<uintptr_t>(b->mPtr);
    if (limit - ptr >= 0x1000) {
        uintptr_t chunkHeader;
        if (chunkTooBig(b->mPtr, chunkHeader)) {
            deallocSlot()(nullptr, 0, nullptr, nullptr);
            return true;
        }
        sub_e935700(chunkHeader, (limit - ptr) + 0x27);
        zeroBuf(b);
    } else {
        sub_e935700(ptr, limit - ptr);
        zeroBuf(b);
    }
    return false;
}

uintptr_t sub_56b7a80(sub_56b7a80_state* self) {
    // 0x56b7a80..0x56b7ae3: buffer 1 at offset 0x5B8, enable 0x5D0, limit 0x5C8
    if (self->mEnable5d0 == 1) {
        auto* b = bufAt(self, 0x5B8);
        if (b->mPtr != nullptr) {
            if (handleBuf(b, self->mLimit5c8)) {
                return 0;
            }
        }
    }

    // 0x56b7ae3..0x56b7b3d: buffer 2 at offset 0x478, enable 0x490, limit 0x488
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x490) == 1) {
        auto* b = bufAt(self, 0x478);
        if (b->mPtr != nullptr) {
            uintptr_t limit = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x488);
            if (handleBuf(b, limit)) {
                return 0;
            }
        }
    }

    // 0x56b7b3d..0x56b7b9e: call sub_56b7980(self + 0x378), then buffer 3 at 0x358
    sub_56b7980(reinterpret_cast<sub_56b7980_state*>(reinterpret_cast<uintptr_t>(self) + 0x378));
    {
        auto* b = bufAt(self, 0x358);
        if (b->mPtr != nullptr) {
            uintptr_t limit = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x368);
            if (handleBuf(b, limit)) {
                return 0;
            }
        }
    }

    // 0x56b7b9e..0x56b7c01: buffer 4 at 0x320, enable 0x350 and 0x338, limit 0x330
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x350) == 1 &&
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x338) == 1) {
        auto* b = bufAt(self, 0x320);
        if (b->mPtr != nullptr) {
            uintptr_t limit = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x330);
            if (handleBuf(b, limit)) {
                return 0;
            }
        }
    }

    // 0x56b7c01..0x56b7c57: buffer 5 at 0x208, enable 0x220, limit 0x218
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x220) == 1) {
        auto* b = bufAt(self, 0x208);
        if (b->mPtr != nullptr) {
            uintptr_t limit = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x218);
            if (handleBuf(b, limit)) {
                return 0;
            }
        }
    }

    // 0x56b7c57..0x56b7cad: buffer 6 at 0xF0, enable 0x108, limit 0x100
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(self) + 0x108) == 1) {
        auto* b = bufAt(self, 0xF0);
        if (b->mPtr != nullptr) {
            uintptr_t limit = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(self) + 0x100);
            if (handleBuf(b, limit)) {
                return 0;
            }
        }
    }

    // 0x56b7cad..0x56b7cb4: return
    return 0;
}

} // namespace native::helpers
