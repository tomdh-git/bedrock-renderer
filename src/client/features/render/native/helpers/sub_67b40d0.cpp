// LIFT 0x67b40d0 size 0x456 1.26.62.01 sub_67b40d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b40d0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67b40d0, "sub_67b40d0", 0x67b40d0, sub_67b40d0, nullptr);

// Forward declarations of callees (lift-set or boundary), with simple void*-based signatures.
// Arguments are cast at each call site to match the register setup from the listing.
namespace {
    void* sub_675f3b0(void* pool, void* src);                      // 0x675F3B0 (DrawItem pool push)
    void* sub_675fb30(void* pool, void* src);                      // 0x675FB30 (DrawItem pool push)
    uintptr_t sub_6760710(void* vec, void* pos, void* value);      // 0x6760710 (0x88 elem insert)
    void sub_6760e60(void* buf);                                    // 0x6760E60 (buffer grow; only rcx set)
    void* sub_6760a80(void* vec, void* value);                      // 0x6760A80 (0x58 elem insert; rcx+r8 set)
}

extern "C" void sub_1ef6f90(void* vec, void* value);               // 0x1EF6F90 (boundary=stl)
extern "C" void sub_5aba6d0(void* vec, void* pos, void* value);    // 0x5ABA6D0 (boundary=stl)

// sub_e869ff0 (0xE869FF0, namespace native::d3d12): MoveStruct copy (0x78 bytes), called as
// sub_e869ff0(rbx+8, rdi+8). Declared here (not via its header) because that header redefines LIFT_FN.
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

uintptr_t sub_67b40d0(void* self, void* push_pos, void* source_elem, void* dest_elem) {
    // Thread-local state node value (return of sub_5aba5c0 / ThreadLocalObject_get).
    sub_67b40d0_rax* s = reinterpret_cast<sub_67b40d0_rax*>(::native::ThreadLocalObject_get(self));

    // Prologue argument copies: rdi=r9 (dest_elem), rbx=r8 (source_elem), r14=rdx (push_pos).
    void* rdi = dest_elem;
    void* rbx = source_elem;
    void* r14 = push_pos;

    // Frame locals (negative offsets from rbp).
    std::uint16_t local_38 = 0;
    std::uint16_t local_50 = 0;
    std::uint16_t local_1e = 0;
    std::uint16_t local_36 = 0;
    std::uint16_t local_4a = 0;
    std::uint16_t local_34 = 0;
    std::uint16_t local_1a = 0;
    std::uint64_t local_60 = 0;
    std::uint8_t flag = 0;

    // vtable-slot-2 indirect call: rcx = [0x1233E1B0]->[+0x10], dl = 0x4A, result al.
    auto slot2 = []() -> uint8_t {
        uintptr_t iface = gameData<uintptr_t>(0x1233E1B0);
        void* fn = *reinterpret_cast<void**>(iface);
        return reinterpret_cast<Slot2Fn>(fn)(reinterpret_cast<void*>(iface), 0x4A);
    };

    // 0x67b40d0..0x67b418c: basic block 0
    flag = slot2();
    // rbp+0x77 = flag (thread flag byte)

    // 0x67b417c..0x67b418c
    if (s->f8a8 == s->f8b0) {
        // 0x67b419c: basic block 2 (full path)
        sub_1ef6f90(reinterpret_cast<char*>(s) + 0x8a0, rbx);
    } else {
        // 0x67b418c: basic block 1 (not-full path)
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(s) + 0x8a8) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rbx));
        s->f8a8 += 2;
    }

    // 0x67b41ac..0x67b4271: basic block 3
    flag = slot2();
    local_50 = static_cast<std::uint16_t>((s->f8a8 - reinterpret_cast<uintptr_t>(reinterpret_cast<char*>(s) + 0x8a0)) / 2 - 1);
    rbx = reinterpret_cast<char*>(s) + 0x648;
    flag = slot2();
    sub_675fb30(rbx, rdi);
    local_60 = 0x2001001ULL;
    local_1e = static_cast<std::uint16_t>((s->f650 - s->f648) / 8 * 0xFFFF8E39u - 1);
    flag = slot2();
    void* rbx2 = reinterpret_cast<char*>(s) + 0x770;
    if (rbx2 == reinterpret_cast<char*>(s) + 0x778) {
        // 0x67b42ab: basic block 5 (full path)
        sub_6760710(reinterpret_cast<char*>(s) + 0x768, rbx2, rdi);
    } else {
        // 0x67b4271: basic block 4 (not-full path)
        *reinterpret_cast<std::uint64_t*>(rbx2) = *reinterpret_cast<std::uint64_t*>(rdi);
        native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<char*>(rbx2) + 8),
                                   reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<char*>(rdi) + 8));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx2) + 0x80) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80) = 0;
        s->f770 += 0x88;
    }

    // 0x67b42be..0x67b431b: basic block 6
    flag = slot2();
    local_36 = static_cast<std::uint16_t>((s->f770 - s->f768) / 8 * 0xFFFFF0F1u - 1);
    flag = slot2();
    if (s->f860 == s->f868) {
        // 0x67b4327: basic block 8 (full path)
        sub_6760e60(reinterpret_cast<char*>(s) + 0x858);
    } else {
        // 0x67b431b: basic block 7 (not-full path)
        s->f860 += 1;
    }

    // 0x67b4334..0x67b4397: basic block 9
    flag = slot2();
    void* rdi2 = rdi;   // rdi reloaded from [rbp+0xd8] (same r9 value)
    local_60 = 0x2003009ULL;
    local_4a = static_cast<std::uint16_t>(static_cast<std::uint32_t>(~s->f858) + static_cast<std::uint32_t>(s->f860));
    flag = slot2();
    if (s->f758 == s->f760) {
        // 0x67b43f4: basic block 11 (full path)
        sub_6760a80(reinterpret_cast<char*>(s) + 0x750, rdi2);
    } else {
        // 0x67b4397: basic block 10 (not-full path)
        void* rdx = reinterpret_cast<char*>(s) + 0x758;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x10) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi2) + 0x10);
        *reinterpret_cast<std::uint64_t*>(rdx) = *reinterpret_cast<std::uint64_t*>(rdi2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdx) + 0x14) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rdi2) + 0x14);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi2) + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx) + 0x1c) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi2) + 0x1c);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi2) + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<char*>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<char*>(rdi2) + 0x24);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x28) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi2) + 0x28);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x38) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi2) + 0x38);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x47) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi2) + 0x47);
        s->f758 += 0x58;
    }

    // 0x67b4404..0x67b4461: basic block 12
    flag = slot2();
    local_34 = static_cast<std::uint16_t>((s->f758 - reinterpret_cast<uintptr_t>(reinterpret_cast<char*>(s) + 0x750)) / 8 * 0xFFFF8BA3u - 1);
    flag = slot2();
    if (s->f620 == s->f628) {
        // 0x67b446d: basic block 14 (full path)
        sub_6760e60(reinterpret_cast<char*>(s) + 0x618);
    } else {
        // 0x67b4461: basic block 13 (not-full path)
        s->f620 += 1;
    }

    // 0x67b447d..0x67b44d3: basic block 15
    flag = slot2();
    local_60 = 0xA007009ULL;
    local_1a = static_cast<std::uint16_t>(static_cast<std::uint32_t>(~s->f618) + static_cast<std::uint32_t>(s->f620));
    flag = slot2();
    if (s->f8 == s->f10) {
        // 0x67b44ef: basic block 17 (full path)
        sub_5aba6d0(s, reinterpret_cast<void*>(s->f8), reinterpret_cast<void*>(&local_60));
    } else {
        // 0x67b44d3: basic block 16 (not-full path)
        sub_eec6ec0(reinterpret_cast<void*>(s->f8), reinterpret_cast<void*>(&local_60), 0xC8);
        *reinterpret_cast<uintptr_t*>(&s->f8) += 0xC8;
    }

    // 0x67b44ff..0x67b4526: basic block 18
    flag = slot2();
    return reinterpret_cast<uintptr_t>(s);
}

static_assert(offsetof(sub_67b40d0_rax, f8a8) == 0x8a8, "sub_67b40d0 rax+0x8a8");
static_assert(offsetof(sub_67b40d0_rax, f8b0) == 0x8b0, "sub_67b40d0 rax+0x8b0");
static_assert(offsetof(sub_67b40d0_rax, f770) == 0x770, "sub_67b40d0 rax+0x770");
static_assert(offsetof(sub_67b40d0_rax, f758) == 0x758, "sub_67b40d0 rax+0x758");
static_assert(offsetof(sub_67b40d0_rax, f620) == 0x620, "sub_67b40d0 rax+0x620");
static_assert(offsetof(sub_67b40d0_rax, f618) == 0x618, "sub_67b40d0 rax+0x618");
static_assert(offsetof(sub_67b40d0_rax, f8a0) == 0x8a0, "sub_67b40d0 rax+0x8a0");
static_assert(offsetof(sub_67b40d0_rax, f750) == 0x750, "sub_67b40d0 rax+0x750");
static_assert(offsetof(sub_67b40d0_rax, f648) == 0x648, "sub_67b40d0 rax+0x648");
static_assert(offsetof(sub_67b40d0_rax, f650) == 0x650, "sub_67b40d0 rax+0x650");
static_assert(offsetof(sub_67b40d0_rax, f768) == 0x768, "sub_67b40d0 rax+0x768");
static_assert(offsetof(sub_67b40d0_rax, f778) == 0x778, "sub_67b40d0 rax+0x778");
static_assert(offsetof(sub_67b40d0_rax, f760) == 0x760, "sub_67b40d0 rax+0x760");
static_assert(offsetof(sub_67b40d0_rax, f860) == 0x860, "sub_67b40d0 rax+0x860");
static_assert(offsetof(sub_67b40d0_rax, f868) == 0x868, "sub_67b40d0 rax+0x868");
static_assert(offsetof(sub_67b40d0_rax, f858) == 0x858, "sub_67b40d0 rax+0x858");
static_assert(offsetof(sub_67b40d0_rax, f788) == 0x788, "sub_67b40d0 rax+0x788");
static_assert(offsetof(sub_67b40d0_rax, f780) == 0x780, "sub_67b40d0 rax+0x780");

} // namespace native::helpers
