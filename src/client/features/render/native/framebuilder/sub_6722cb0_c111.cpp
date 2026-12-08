// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6727276..0x6727750  (unit c111, part 112/207)
// Static inline step function; live state in ChunkState_6722cb0_c111
// (docs/functions/6722cb0.md section 'Chunk state (unit c111)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c111.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_67e1660.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
namespace helpers {
// Exact declarations from helpers/sub_6760710.h and helpers/sub_6760a80.h.  Those two
// headers cannot be included here next to sub_675fb30.h: all three define the boundary
// symbols sub_9bc830/sub_75740 in this namespace, which is a redefinition in one TU.
struct VecBase;
struct Element;
Element* sub_6760710(VecBase* self, Element* where, Element* value);
void* sub_6760a80(void* self, void* a1, void* a2);
}  // namespace helpers
}  // namespace native

namespace native {
namespace framebuilder {

// 0x1770A70 is an stl boundary callee (docs/data/native_boundary.tsv): slow push of
// the 3-float element.  At 0x6727606 rcx = r14 + 0x678, rdx = [r14+0x680] (old end),
// r8 = rbp + 0x564 (the vec3 that starts at rbp+0x560 + 4).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1770a70("sub_1770a70");
// 0x5ABA6D0 is an stl boundary callee (docs/data/native_boundary.tsv): slow push of a
// 0xC8-byte element.  At 0x672771d rcx = r14, rdx = [r14+0x8] (old end), r8 = r15.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");

// 0xF99FFA0 is the CFG dispatch slot of the render-device virtual call whose real target
// is held in rax as (*(u64*)[0x1233E1B0])->vtbl[0x10].  The global cell is re-read at
// every guard site, exactly as the original does (mov rcx,[0x1233E1B0]).
static inline uint8_t lift_vendor_6722cb0_c111(uint8_t arg) {
    const uintptr_t obj = gameData<uintptr_t>(kData_6722cb0_c111_1233E1B0);
    const uintptr_t vtbl = *reinterpret_cast<const uintptr_t*>(obj);
    typedef uint8_t (*VendorFn)(void*, uint8_t);
    const VendorFn fn =
        reinterpret_cast<VendorFn>(*reinterpret_cast<const uintptr_t*>(vtbl + 0x10));
    return fn(reinterpret_cast<void*>(obj), arg);
}

// 0x6727276..0x6727750 : RenderChunkFogAlpha draw-builder, chunk 112/207.
// Live-in: r14 (object base), rbp (frame base), r15 (source of the 0xC8-byte push),
// the command byte [rbp+0x818], the record header [rbp+0x110], eight u16 slots, and the
// stack buffers documented in ChunkState_6722cb0_c111.  Single fall-through exit.
static inline void sub_6722cb0_chunk_c111(ChunkState_6722cb0_c111& s) {
    const uintptr_t r14 = s.r14;
    const uintptr_t r15 = s.r15;

    // 0x6727276..0x6727292 : command-state guard read; the byte result is discarded.
    // 0x6727276  mov rcx,[0x1233E1B0]
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x6727292..0x67272b6 : new 0x58-byte record header and the u16 at [rbp+0x120]
    // is the (count/2 - 1) of the dword pair at r14+0x8A0/0x8A8.
    // 0x6727292  mov qword ptr [rbp+0x110],1
    s.slot_110 = 1;
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_8A8);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_8A0);
        eax >>= 1;
        --eax;
        s.slot_120 = static_cast<uint16_t>(eax);
    }

    // 0x67272b6..0x67272d3 : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x67272d3..0x67272e3 : push a 0x58-byte element onto the vector at r14+0x750.
    // 0x67272d3  mov rdx,[r14+0x758]
    uintptr_t rdx = *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_758);
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_760)) {
        // 0x672735c..0x6727370 : growth path, source is the struct at rbp+0x6A0.
        native::helpers::sub_6760a80(reinterpret_cast<void*>(r14 + kOff_6722cb0_c111_750),
                                    reinterpret_cast<void*>(rdx), s.slot_6A0);
    } else {
        // 0x67272e3..0x672735c : in-place construction; the +0x10 dword is written first.
        uint8_t* const dst = reinterpret_cast<uint8_t*>(rdx);
        const uint8_t* const src = s.slot_6A0;
        *reinterpret_cast<uint32_t*>(dst + 0x10) =
            *reinterpret_cast<const uint32_t*>(src + 0x10);
        *reinterpret_cast<B16_6722cb0_c111*>(dst) =
            *reinterpret_cast<const B16_6722cb0_c111*>(src);
        *reinterpret_cast<uint8_t*>(dst + 0x14) =
            *reinterpret_cast<const uint8_t*>(src + 0x14);
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<const float*>(src + 0x18);
        *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<const float*>(src + 0x1C);
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<const float*>(src + 0x20);
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<const float*>(src + 0x24);
        *reinterpret_cast<B16_6722cb0_c111*>(dst + 0x28) =
            *reinterpret_cast<const B16_6722cb0_c111*>(src + 0x28);
        *reinterpret_cast<B16_6722cb0_c111*>(dst + 0x38) =
            *reinterpret_cast<const B16_6722cb0_c111*>(src + 0x38);
        *reinterpret_cast<B16_6722cb0_c111*>(dst + 0x47) =
            *reinterpret_cast<const B16_6722cb0_c111*>(src + 0x47);
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_758) += 0x58;
    }
    // 0x6727370..0x672738c : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x672738c..0x67273ac : element count of the vector at r14+0x750, minus one,
    // scaled by 0xFFFF8BA3 (low 32 bits of the signed imul).
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_758);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        s.slot_13C = static_cast<uint16_t>(eax);
    }

    // 0x67273ac..0x67273c9 : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x67273c9..0x67273f2 : push one byte onto the buffer at r14+0x858.
    // 0x67273c9  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_860);
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_868)) {
        // 0x67273e5..0x67273f2
        native::helpers::sub_6760e60(reinterpret_cast<void*>(r14 + kOff_6722cb0_c111_858),
                                    reinterpret_cast<void*>(rdx));
    } else {
        // 0x67273d9..0x67273e5
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_860) = rdx + 1;
    }

    // 0x67273f2..0x672740e : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x672740e..0x6727430 : record header 0x4009 and the next u16 slot = size-1 of
    // the buffer at r14+0x858 (bitwise-not of begin plus end, truncated to 32 bits).
    s.slot_110 = 0x4009;
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_858);
        eax = ~eax;
        eax += *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_860);
        s.slot_126 = static_cast<uint16_t>(eax);
    }

    // 0x6727430..0x672744c : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x672744c..0x6727460 : build a DrawItem from the pool at r14+0x648, output at
    // rbp+0x650.
    native::helpers::sub_675fb30(
        reinterpret_cast<native::helpers::DrawItemPool*>(r14 + kOff_6722cb0_c111_648),
        reinterpret_cast<native::helpers::DrawItem*>(s.slot_650));

    // 0x6727460..0x672747c : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x672747c..0x672749c : DrawItem count of the pool at r14+0x648, minus one.
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_650);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_648);
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        s.slot_152 = static_cast<uint16_t>(eax);
    }

    // 0x672749c..0x67274b0 : build the 0x58-byte value at rbp+0x5F8.
    (void)native::helpers::sub_675f3b0(
        reinterpret_cast<void*>(r14 + kOff_6722cb0_c111_780), s.slot_5F8);

    // 0x67274b0..0x67274d0 : count of the vector at r14+0x780, minus one.
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_788);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        s.slot_138 = static_cast<uint16_t>(eax);
    }

    // 0x67274d0..0x67274ec : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);
    // 0x67274ec..0x67274fa : push a 0x88-byte element onto the vector at r14+0x768.
    // 0x67274ec  mov rdi,[r14+0x770]
    uintptr_t rdi = *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_770);
    if (rdi == *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_778)) {
        // 0x672753d..0x6727554 : growth path, value is the element at rbp+0x570.
        (void)native::helpers::sub_6760710(
            reinterpret_cast<native::helpers::VecBase*>(r14 + kOff_6722cb0_c111_768),
            reinterpret_cast<native::helpers::Element*>(rdi),
            reinterpret_cast<native::helpers::Element*>(s.elem_570));
    } else {
        // 0x67274fc..0x672753d : head, 0x78-byte body, tail; the source tail is cleared.
        *reinterpret_cast<uint64_t*>(rdi) =
            *reinterpret_cast<const uint64_t*>(s.elem_570);
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(rdi + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(s.elem_570 + 8));
        *reinterpret_cast<uint64_t*>(rdi + 0x80) =
            *reinterpret_cast<const uint64_t*>(s.elem_570 + 0x80);
        *reinterpret_cast<uint64_t*>(s.elem_570 + 0x80) = 0;
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_770) += 0x88;
    }

    // 0x6727554..0x6727570 : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x6727570..0x672759b : record header 0x2007009 and count-1 of the vector at
    // r14+0x768 (after the push above).
    s.slot_110 = 0x2007009;
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_770);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        s.slot_13A = static_cast<uint16_t>(eax);
    }

    // 0x672759b..0x67275b8 : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x67275b8..0x67275c8 : push three floats onto the vector at r14+0x678; the source
    // is the vec3 that lives at rbp+0x564.
    // 0x67275b8  mov rdx,[r14+0x680]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_680);
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_688)) {
        // 0x67275f8..0x672760c : stl growth path.
        (void)sub_1770a70(r14 + kOff_6722cb0_c111_678, rdx,
                         reinterpret_cast<uintptr_t>(s.slot_560 + 4));
    } else {
        // 0x67275c8..0x67275f8 : three movss stores, then the end pointer advances by 0xC.
        *reinterpret_cast<float*>(rdx) =
            *reinterpret_cast<const float*>(s.slot_560 + 4);
        *reinterpret_cast<float*>(rdx + 4) =
            *reinterpret_cast<const float*>(s.slot_560 + 8);
        *reinterpret_cast<float*>(rdx + 8) =
            *reinterpret_cast<const float*>(s.slot_560 + 0xC);
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_680) += 0xC;
    }

    // 0x672760c..0x6727628 : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x6727628..0x6727648 : count-1 of the 0xC-byte elements at r14+0x678.
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_680);
        eax -= *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_678);
        eax >>= 2;
        eax *= 0xFFFFAAABu;
        --eax;
        s.slot_14E = static_cast<uint16_t>(eax);
    }

    // 0x6727648..0x6727665 : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x6727665..0x6727691 : push one byte onto the buffer at r14+0x510.
    // 0x6727665  mov rdx,[r14+0x518]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_518);
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kOff_6722cb0_c111_520)) {
        // 0x6727681..0x6727691
        native::helpers::sub_6760e60(reinterpret_cast<void*>(r14 + kOff_6722cb0_c111_510),
                                    reinterpret_cast<void*>(rdx));
    } else {
        // 0x6727675..0x6727681
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_518) = rdx + 1;
    }
    // 0x6727691..0x67276ad : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x67276ad..0x67276d5 : 64-bit record header 0x4002807009 and count-1 of the
    // buffer at r14+0x510.
    s.slot_110 = 0x4002807009ull;
    {
        uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_510);
        eax = ~eax;
        eax += *reinterpret_cast<const uint32_t*>(r14 + kOff_6722cb0_c111_518);
        s.slot_16C = static_cast<uint16_t>(eax);
    }

    // 0x67276d5..0x67276f2 : advance the command state with 0x4A.
    s.slot_818 = lift_vendor_6722cb0_c111(0x4A);

    // 0x67276f2..0x67276fc : push a 0xC8-byte element from r15 onto r14+0x8.
    // 0x67276f2  mov rdx,[r14+0x8]
    rdx = *reinterpret_cast<const uint64_t*>(r14 + kOff_6722cb0_c111_008);
    if (rdx == *reinterpret_cast<const uint64_t*>(r14 + kOff_6722cb0_c111_010)) {
        // 0x6727717..0x6727723 : stl growth path.
        (void)sub_5aba6d0(r14, rdx, r15);
    } else {
        // 0x67276fc..0x6727717 : memcpy the 0xC8 bytes, then the end pointer advances.
        (void)native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                                          reinterpret_cast<const void*>(r15), 0xC8);
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c111_008) += 0xC8;
    }

    // 0x6727723..0x672773f : command-state guard read; result discarded.
    (void)lift_vendor_6722cb0_c111(s.slot_818);

    // 0x672773f..0x6727750 : finalise the render object at rbp+0x560.
    // 0x672774b  nop [rax+rax]  (padding, no architectural effect)
    native::helpers::sub_67e1660(s.slot_560);
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6727276..0x6727750; 26 calls):
//   first instruction: 0x6727276  mov rcx,[0x1233E1B0]
//   last  instruction: 0x672774b  nop [rax+rax]
0x6727276  mov rcx,[0x1233E1B0]
0x672728b  call qword ptr [0xF99FFA0]
0x67272c6  call qword ptr [0xF99FFA0]
0x672736a  call 0x6760A80
0x6727385  call qword ptr [0xF99FFA0]
0x67273bc  call qword ptr [0xF99FFA0]
0x67273ec  call 0x6760E60
0x6727407  call qword ptr [0xF99FFA0]
0x6727440  call qword ptr [0xF99FFA0]
0x672745a  call 0x675FB30
0x6727475  call qword ptr [0xF99FFA0]
0x67274aa  call 0x675F3B0
0x67274e0  call qword ptr [0xF99FFA0]
0x6727511  call 0xE869FF0
0x672754e  call 0x6760710
0x6727569  call qword ptr [0xF99FFA0]
0x67275ab  call qword ptr [0xF99FFA0]
0x6727606  call 0x1770A70
0x6727621  call qword ptr [0xF99FFA0]
0x6727658  call qword ptr [0xF99FFA0]
0x672768b  call 0x6760E60
0x67276a6  call qword ptr [0xF99FFA0]
0x67276e5  call qword ptr [0xF99FFA0]
0x6727708  call 0xEEC6EC0
0x672771d  call 0x5ABA6D0
0x6727738  call qword ptr [0xF99FFA0]
0x6727746  call 0x67E1660
0x672774b  nop [rax+rax]
#endif
