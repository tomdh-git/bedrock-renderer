#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native { namespace framebuilder {

struct alignas(8) ChunkState_6722cb0_c173 {
    uintptr_t r12; uintptr_t r13; uintptr_t r14; uintptr_t r15;
    uintptr_t rax; uintptr_t rbp; uintptr_t rbx; uintptr_t rcx;
    uintptr_t rdi; uintptr_t rdx; uintptr_t rsi;
};
static_assert(sizeof(ChunkState_6722cb0_c173) == 0x58, "layout");

constexpr uint64_t kGlobal_6722cb0_c173_obj = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c173 = 0x10;
constexpr uint64_t kCallSlot_6722cb0_c173 = 0xF99FFA0;
constexpr uintptr_t kCallee_6722cb0_c173_5aba5c0 = 0x5ABA5C0;
constexpr uintptr_t kCallee_6722cb0_c173_675fb30 = 0x675FB30;
constexpr uintptr_t kCallee_6722cb0_c173_675f3b0 = 0x675F3B0;
constexpr uintptr_t kCallee_6722cb0_c173_6760a80 = 0x6760A80;
constexpr uintptr_t kCallee_6722cb0_c173_6760e60 = 0x6760E60;
constexpr uintptr_t kCallee_6722cb0_c173_6760710 = 0x6760710;
constexpr uintptr_t kCallee_6722cb0_c173_e869ff0 = 0xE869FF0;
constexpr uintptr_t kCallee_6722cb0_c173_eec6ec0 = 0xEEC6EC0;
constexpr uintptr_t kCallee_6722cb0_c173_5aba6d0 = 0x5ABA6D0;
constexpr uintptr_t kCallee_6722cb0_c173_67e1840 = 0x67E1840;

} }