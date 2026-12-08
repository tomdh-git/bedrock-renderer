// LIFT 0x567bce0 size 0x292 1.26.62.01 sub_567bce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567bce0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/passes/sub_567bfe0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_567bce0_element) == 0x48, "sub_567bce0 element size");

LIFT_FN(sub_567bce0, "sub_567bce0", 0x567bce0, sub_567bce0, nullptr);

#if 0
0x567bd78  call 0xA78940
0x567bdac  call qword ptr [0xF99FFA0]
0x567bdc6  call qword ptr [0xF99FFA0]
0x567bea3  call 0x567BFE0
0x567bebb  call 0x567BFE0
0x567bec9  call 0x567BFE0
#endif

sub_567bce0_element* sub_567bce0(sub_567bce0_vector* self,
                                 sub_567bce0_element* pos,
                                 sub_567bce0_element* src) {
    std::uint64_t begin_addr = 0, end_addr = 0, cap_addr = 0, size = 0;
    std::uint64_t new_count = 0, cap = 0, half = 0, new_cap = 0;
    std::uint64_t pos_offset = 0, base_offset = 0;
    sub_567bce0_alloc alloc_result;
    void* data = nullptr;
    sub_567bce0_ctrl* ctrl = nullptr;
    char* new_base = nullptr;
    sub_567bce0_element* new_elem = nullptr;
    char* after = nullptr;
    sub_567bce0_element* old_begin = nullptr;
    sub_567bce0_element* old_end = nullptr;
    sub_567bce0_element* original_pos = nullptr;
    sub_567bce0_element* cur = nullptr;
    std::uint8_t tag = 0;

    // 0x567bce0..0x567bd99: basic block 0
    L_0x567bce0:;
    begin_addr = reinterpret_cast<std::uint64_t>(self->f8);
    end_addr = reinterpret_cast<std::uint64_t>(self->f10);
    cap_addr = reinterpret_cast<std::uint64_t>(self->f18);
    std::int64_t units = (static_cast<std::int64_t>(end_addr) - static_cast<std::int64_t>(begin_addr)) >> 3;
    new_count = static_cast<std::uint64_t>(units) * 0x8E38E38E38E38E39ull + 1;
    std::int64_t cap_units = (static_cast<std::int64_t>(cap_addr) - static_cast<std::int64_t>(begin_addr)) >> 3;
    cap = static_cast<std::uint64_t>(cap_units) * 0x8E38E38E38E38E39ull;
    half = cap >> 1;
    new_cap = half + cap;
    if (new_cap <= new_count) new_cap = new_count;
    if (cap > (0x038E38E38E38E38Eull - half)) new_cap = 0x038E38E38E38E38Eull;
    sub_a78940(*self->f0, &alloc_result,
               reinterpret_cast<void*>(new_cap * 0x48),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    pos_offset = reinterpret_cast<std::uint64_t>(pos) - begin_addr;
    base_offset = alloc_result.f10;
    data = *alloc_result.f0;
    ctrl = alloc_result.f8;
    if (ctrl == nullptr) goto L_0x567bdd0;

    // 0x567bd99..0x567bd9f: basic block 1
    L_0x567bd99:;
    if (--ctrl->f8 != 0) goto L_0x567bdd0;

    // 0x567bd9f..0x567bdbc: basic block 2
    L_0x567bd9f:;
    {
        using FreeFn = void (*)(void*);
        void** vtable = reinterpret_cast<void**>(ctrl->f0);
        reinterpret_cast<FreeFn>(vtable[0])(ctrl);
    }
    if (--ctrl->fc != 0) goto L_0x567bdd0;

    // 0x567bdbc..0x567bdd0: basic block 3
    L_0x567bdbc:;
    {
        using FreeFn = void (*)(void*);
        void** vtable = reinterpret_cast<void**>(ctrl->f0);
        reinterpret_cast<FreeFn>(vtable[1])(ctrl);
    }

    // 0x567bdd0..0x567be0d: basic block 4
    L_0x567bdd0:;
    new_base = static_cast<char*>(data) + base_offset;
    new_elem = reinterpret_cast<sub_567bce0_element*>(new_base + pos_offset);
    after = new_base + pos_offset + 0x48;
    new_elem->f0[0] = src->f0[0];
    new_elem->f0[1] = src->f0[1];
    new_elem->f30 = 0xFF;
    tag = src->f30;
    if (tag > 6) goto L_0x567be75;

    // 0x567be0d..0x567be2a: basic block 5
    L_0x567be0d:;
    switch (tag) {
    case 0: case 1: case 2: goto L_0x567be2a;
    case 3: goto L_0x567be56;
    case 4: goto L_0x567be4e;
    case 5: goto L_0x567be66;
    case 6: goto L_0x567be6c;
    }

    // 0x567be2a..0x567be4e: basic block 6
    L_0x567be2a:;
    {
        const std::uint64_t p10 = src->f10;
        const std::uint64_t p18 = src->f18;
        const std::uint64_t p20 = src->f20;
        const std::uint64_t p28 = src->f28;
        src->f18 = 0;
        src->f20 = 0;
        src->f28 = 0;
        new_elem->f10 = p10;
        new_elem->f18 = p18;
        new_elem->f20 = p20;
        new_elem->f28 = p28;
    }
    goto L_0x567be72;

    // 0x567be4e..0x567be56: basic block 7
    L_0x567be4e:;
    *reinterpret_cast<std::uint16_t*>(&new_elem->f10) =
        *reinterpret_cast<const std::uint16_t*>(&src->f10);
    goto L_0x567be72;

    // 0x567be56..0x567be66: basic block 8
    L_0x567be56:;
    new_elem->f10 = src->f10;
    new_elem->f18 = src->f18;
    new_elem->f20 = src->f20;
    new_elem->f28 = src->f28;
    goto L_0x567be72;

    // 0x567be66..0x567be6c: basic block 9
    L_0x567be66:;
    *reinterpret_cast<std::uint32_t*>(&new_elem->f10) =
        *reinterpret_cast<const std::uint32_t*>(&src->f10);
    goto L_0x567be72;

    // 0x567be6c..0x567be72: basic block 10
    L_0x567be6c:;
    new_elem->f10 = src->f10;

    // 0x567be72..0x567be75: basic block 11
    L_0x567be72:;
    new_elem->f30 = tag;

    // 0x567be75..0x567be9a: basic block 12
    L_0x567be75:;
    new_elem->f40 = src->f40;
    new_elem->f38 = src->f38;
    old_begin = self->f8;
    old_end = self->f10;
    original_pos = pos;
    if (original_pos == old_end) goto L_0x567bec3;

    // 0x567be9a..0x567bec3: basic block 13
    L_0x567be9a:;
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(old_begin),
                          reinterpret_cast<unsigned char*>(original_pos),
                          reinterpret_cast<unsigned char*>(new_base));
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(original_pos),
                          reinterpret_cast<unsigned char*>(old_end),
                          reinterpret_cast<unsigned char*>(after));
    goto L_0x567becf;

    // 0x567bec3..0x567becf: basic block 14
    L_0x567bec3:;
    ::native::sub_567bfe0(reinterpret_cast<unsigned char*>(old_begin),
                          reinterpret_cast<unsigned char*>(old_end),
                          reinterpret_cast<unsigned char*>(new_base));

    // 0x567becf..0x567bed8: basic block 15
    L_0x567becf:;
    cur = self->f8;
    if (cur == nullptr) goto L_0x567bf3b;

    // 0x567bed8..0x567bee1: basic block 16
    L_0x567bed8:;
    if (cur == self->f10) goto L_0x567bf3b;

    // 0x567bee1..0x567bef1: basic block 17
    L_0x567bee1:;
    goto L_0x567bf1a;

    // 0x567bef1..0x567befa: basic block 18
    L_0x567bef1:;
    if (cur->f18 == 0) goto L_0x567bf06;

    // 0x567befa..0x567bf06: basic block 19
    L_0x567befa:;
    cur->f18 = 0;
    cur->f20 = 0;
    cur->f28 = 0;

    // 0x567bf06..0x567bf1a: basic block 20
    L_0x567bf06:;
    ++cur;
    if (cur == old_end) goto L_0x567bf3b;

    // 0x567bf1a..0x567bf25: basic block 21
    L_0x567bf1a:;
    tag = cur->f30;
    if (tag > 6) goto L_0x567bf06;

    // 0x567bf25..0x567bf2f: basic block 22
    L_0x567bf25:;
    switch (tag) {
    case 2: goto L_0x567bef1;
    case 0: case 1: goto L_0x567bf2f;
    default: goto L_0x567bf06;
    }

    // 0x567bf2f..0x567bf35: basic block 23
    L_0x567bf2f:;
    if (cur->f18 == 0) goto L_0x567bf06;

    // 0x567bf35..0x567bf3b: basic block 24
    L_0x567bf35:;
    goto L_0x567befa;

    // 0x567bf3b..0x567bf72: basic block 25
    L_0x567bf3b:;
    self->f8 = reinterpret_cast<sub_567bce0_element*>(new_base);
    self->f10 = reinterpret_cast<sub_567bce0_element*>(new_base + new_count * 0x48);
    self->f18 = reinterpret_cast<sub_567bce0_element*>(new_base + new_cap * 0x48);
    return new_elem;
}

} // namespace native::helpers
