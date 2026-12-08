// LIFT 0x5ad70c0 size 0x144 1.26.62.01 sub_5ad70c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ad70c0.h"
#include "client/features/render/native/helpers/sub_5418de0.h"
#include "client/features/render/native/helpers/sub_4dea990.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_5ad70c0, "sub_5ad70c0", 0x5ad70c0, sub_5ad70c0, nullptr);

#if 0
0x5ad713b  call 0x5418DE0
0x5ad716a  call r10
0x5ad7191  call 0x4DF0440
0x5ad71e7  call 0x4DEA990
0x5ad71fd  call 0xEEC59E0
#endif

extern "C" uintptr_t sub_4df0440(void* object);
extern "C" void sub_eec59e0(void* context);
extern "C" uintptr_t sub_5418de0(void* self, void* out, int kind, void* desc, std::uint16_t id);

// Layout checks for the fields touched by the lift; the full set is in the header.
static_assert(offsetof(sub_5ad70c0_rdx, f255) == 0x255, "sub_5ad70c0 rdx+0x255 layout");
static_assert(offsetof(sub_5ad70c0_desc, len) == 0x8, "sub_5ad70c0 desc+0x8 layout");

uintptr_t sub_5ad70c0(void* self, void* a1, void* a2, void* a3, std::uint16_t p5, void* p6) {
    auto* state = static_cast<sub_5ad70c0_rdx*>(a1);

    // 0x5ad70c0..0x5ad70e9: prologue, re-entrancy flag test
    if (state->f255 != 0) {
        // 0x5ad71ed..0x5ad71fd: epilogue
        return 0;
    }

    // 0x5ad70ef..0x5ad714d: save arguments, build name descriptor, construct marker
    void* const selfObject = self;   // rbx
    void* const meshArgs = a2;       // rdi
    void* const extraArgs = a3;      // r14
    auto* const owner = static_cast<sub_5ad70c0_r15*>(p6);

    alignas(16) std::uint8_t marker[sub_5ad70c0_marker_size];
    static_assert(sizeof(marker) == 0x260, "sub_5ad70c0 marker size");

    sub_5ad70c0_desc desc;
    desc.text = reinterpret_cast<const char*>(native::imageBase() + 0xF51B817u);
    desc.len = 0x15;

    sub_5418de0(a1, marker, 2, &desc, p5);

    void* const device = reinterpret_cast<void*>(owner->f38);
    if (device == nullptr) {
        // 0x5ad71fd..0x5ad7204: cold termination path
        sub_eec59e0(nullptr);
        return 0;
    }

    // 0x5ad714d..0x5ad716e: fetch the virtual renderer and invoke it
    void* const vtable = *static_cast<void**>(device);
    void* const renderEntry =
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vtable) + 0x10);
    auto render = reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(renderEntry);
    render(device, selfObject, marker, meshArgs, extraArgs);

    // 0x5ad716e..0x5ad71ec: reset the state object, release the marker
    state->f298 = 0;
    state->f255 = 0;
    state->f2a0 = 0;
    state->f1ca = 0;
    sub_4df0440(&state->f8);
    state->f0 = 0;
    state->f170 = 0;
    state->f1b4 = 0;
    state->f188 = 0;
    state->f1ba = 0;
    state->f168 = 0;
    state->f194 = 0;
    state->f1a0 = 0;
    state->f1ac = 0;
    state->f1be = 0;
    state->f1c9 = 0;
    sub_4dea990(marker);

    return 0;
}

} // namespace native::helpers
