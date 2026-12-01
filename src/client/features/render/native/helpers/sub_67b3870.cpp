// LIFT 0x67b3870 size 0x452 1.26.62.01 sub_67b3870
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b3870.h"

#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native {
void* ThreadLocalObject_get(void* self);   // 0x5ABA5C0
}

namespace native::helpers {

static native::Footprint sub_67b3870_footprint(void* self, void* a1, void* a2, void* a3, void* arg5, void* arg6) {
    return {};
}

// Declarations of the callees this function calls, matching the lifted headers exactly
// (C++ name mangling is signature-dependent, so the signatures must agree).
void* sub_675f3b0(void* a0, void* a1);     // 0x675F3B0
struct DrawItemPool;
struct DrawItem;
DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src);  // 0x675FB30
void* sub_6760a80(void* self, void* a1, void* a2);         // 0x6760A80
void sub_6760e60(void* self, void* a1);                    // 0x6760E60
struct VecBase;
struct Element;
uintptr_t sub_6760710(VecBase* self, Element* position, Element* value);  // 0x6760710

// Verbatim call instructions from the disassembly of [0x67b3870, 0x67b3cc2) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
//   0x67b3896  call 0x5ABA5C0   -> ::native::ThreadLocalObject_get(self)
//   0x67b38e1 / 0x67b392d / ... / 0x67b3cad
//         call qword ptr [0xF99FFA0]  -> vtable[2](g, flag) via guarded-indirect thunk (sub_eea6040)
//   0x67b3915  call 0x1EF6F90   -> sub_1ef6f90_boundary
//   0x67b39e0  call 0x6760A80   -> sub_6760a80
//   0x67b3a56  call 0x6760E60   -> sub_6760e60
//   0x67b3aad  call 0x675FB30   -> sub_675fb30
//   0x67b3afc  call 0x675F3B0   -> sub_675f3b0
//   0x67b3b5b  call 0xE869FF0   -> native::d3d12::sub_e869ff0
//   0x67b3b94  call 0x6760710   -> sub_6760710
//   0x67b3c0d  call 0x6760E60   -> sub_6760e60
//   0x67b3c7c  call 0xEEC6EC0   -> sub_eec6ec0 (memcpy)
//   0x67b3c95  call 0x5ABA6D0   -> sub_5aba6d0_boundary
#if 0
0x67b3896  call 0x5ABA5C0
0x67b38e1  call qword ptr [0xF99FFA0]
0x67b3915  call 0x1EF6F90
0x67b392d  call qword ptr [0xF99FFA0]
0x67b3960  call qword ptr [0xF99FFA0]
0x67b39e0  call 0x6760A80
0x67b39f8  call qword ptr [0xF99FFA0]
0x67b3a2a  call qword ptr [0xF99FFA0]
0x67b3a56  call 0x6760E60
0x67b3a6e  call qword ptr [0xF99FFA0]
0x67b3a9e  call qword ptr [0xF99FFA0]
0x67b3aad  call 0x675FB30
0x67b3ac5  call qword ptr [0xF99FFA0]
0x67b3afc  call 0x675F3B0
0x67b3b34  call qword ptr [0xF99FFA0]
0x67b3b5b  call 0xE869FF0
0x67b3b94  call 0x6760710
0x67b3bac  call qword ptr [0xF99FFA0]
0x67b3bde  call qword ptr [0xF99FFA0]
0x67b3c0d  call 0x6760E60
0x67b3c25  call qword ptr [0xF99FFA0]
0x67b3c5c  call qword ptr [0xF99FFA0]
0x67b3c7c  call 0xEEC6EC0
0x67b3c95  call 0x5ABA6D0
0x67b3cad  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67b3870, 0x67b3cc2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Exact-width memory access at observed offsets. The header struct documents offsets; a few fields
// are accessed at a width that differs from the documented field width (e.g. a u8-documented cap
// compared as a 64-bit value), so those accesses read/write real memory at the exact offset.
static inline std::uint64_t rd64(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(base) + off);
}
static inline std::uint32_t rd32(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(base) + off);
}
static inline std::uint16_t rd16(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const char*>(base) + off);
}
static inline void wr64(void* base, std::size_t off, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(base) + off) = v;
}
static inline void wr32(void* base, std::size_t off, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(base) + off) = v;
}
static inline void wr16(void* base, std::size_t off, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(base) + off) = v;
}

// MoveStruct (0x78 bytes, natural alignment) copied by sub_e869ff0.
namespace native { namespace d3d12 {
struct MoveStruct {
    std::uint64_t f00;
    std::uint64_t f08[2];
    std::uint64_t f18;
    std::uint64_t f20[2];
    std::uint64_t f30;
    std::uint16_t f38;
    std::uint16_t f3a;
    std::uint64_t f40;
    std::uint16_t f48;
    std::uint16_t f4a;
    std::uint64_t f50;
    std::uint16_t f58;
    std::uint16_t f5a;
    std::uint64_t f60;
    std::uint16_t f68;
    std::uint16_t f6a;
    std::uint64_t f70;
};
static_assert(sizeof(MoveStruct) == 0x78, "MoveStruct size");
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} }

// sub_eec6ec0 is declared in sub_eec6ec0.h (void* sub_eec6ec0(void*, const void*, size_t)).

// Boundary callees (boundary=stl, not in the lift set).
::native::Boundary<void, void*, void*, void*> sub_1ef6f90_boundary("sub_1ef6f90");
::native::Boundary<void, void*, void*, void*> sub_5aba6d0_boundary("sub_5aba6d0");

uintptr_t sub_67b3870(void* self, void* a1, void* a2, void* a3, void* arg5, void* arg6) {
    // x64 Microsoft ABI: RCX=self, RDX=a1, R8=a2, R9=a3, [rsp+0x28]=arg5, [rsp+0x30]=arg6.
    // All registers are tracked as locals so that goto never jumps over an initialization.
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, rsi = 0, r8 = 0, r9 = 0;
    std::uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint8_t flag = 0;              // [rbp+0x77] - threaded vtable[2] result byte
    std::uintptr_t loc_58 = 0;          // [rbp-0x58]
    std::uint16_t loc_48 = 0;           // [rbp-0x48]
    std::uint16_t loc_2c = 0;           // [rbp-0x2C]
    std::uint16_t loc_3e = 0;           // [rbp-0x3E]
    std::uint16_t loc_16 = 0;           // [rbp-0x16]
    std::uint16_t loc_30 = 0;           // [rbp-0x30]
    std::uint16_t loc_2e = 0;           // [rbp-0x2E]
    std::uint16_t loc_34 = 0;           // [rbp+0x34]
    std::uintptr_t ret_rax = 0;         // captured [rsi+0x8] return value

    // 0x67b388d  mov rdi,r9   ; 0x67b3890  mov rbx,r8   ; 0x67b3893  mov r14,rdx
    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rbx = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);

    // 0x67b3896  call 0x5ABA5C0   ; ThreadLocalObject_get(self) -> rsi = &node->value
    rsi = reinterpret_cast<std::uintptr_t>(::native::ThreadLocalObject_get(self));
    auto* rsi_obj = reinterpret_cast<sub_67b3870_rax*>(rsi);

L_0x67b3870:
    // 0x67b3870..0x67b38fa: block 0 (first vtable[2] call + buffer0 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), 0x4A);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b38ea  mov rdx,[rsi+0x8A8]
    rdx = rsi_obj->f8a8;
    // 0x67b38f1  cmp rdx,[rsi+0x8B0] ; je -> L_0x67b390b  else -> L_0x67b38fa
    if (rdx == rd64(rsi_obj, 0x8B0)) goto L_0x67b390b;
    goto L_0x67b38fa;

L_0x67b38fa:
    // 0x67b38fa..0x67b390b: block 1 (word write into buffer0)
    //   movzx eax,word [r14]; mov [rdx],ax; add qword [rsi+0x8A8],2
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(reinterpret_cast<void*>(r14), 0));
    rsi_obj->f8a8 += 2;
    goto L_0x67b391b;

L_0x67b390b:
    // 0x67b390b..0x67b391b: block 2 (sub_1ef6f90 boundary call)
    //   lea rcx,[rsi+0x8A0]; mov r8,r14; call sub_1ef6f90
    sub_1ef6f90_boundary(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x8A0),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r14));
    goto L_0x67b391b;

L_0x67b391b:
    // 0x67b391b..0x67b3979: block 3 (vtable[2] + buffer0 index + buffer1 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    loc_58 = 1;  // 0x67b3934  mov qword [rbp-0x58],1
    // 0x67b393c..0x67b394c  eax = ((u32)f8a8 - (u32)[rsi+0x8A0]) >> 1; --; loc_48 = (u16)eax
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->f8a8) - rd32(rsi_obj, 0x8A0);
        eax >>= 1;
        eax -= 1;
        loc_48 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->f758;  // 0x67b3969  mov rdx,[rsi+0x758]
    // 0x67b3970  cmp rdx,[rsi+0x760] ; je -> L_0x67b39d6  else -> L_0x67b3979
    if (rdx == rd64(rsi_obj, 0x760)) goto L_0x67b39d6;
    goto L_0x67b3979;

L_0x67b3979:
    // 0x67b3979..0x67b39d6: block 4 (copy 0x58-byte element rbx -> buffer1 slot rdx)
    {
        auto* dest = reinterpret_cast<sub_67b3870_rdx*>(reinterpret_cast<void*>(rdx));
        auto* src = reinterpret_cast<sub_67b3870_r8*>(reinterpret_cast<void*>(rbx));
        dest->f10 = src->f10;                              // mov eax,[rbx+0x10]; mov [rdx+0x10],eax
        dest->f0[0] = reinterpret_cast<std::uint64_t>(src->f0[0]);  // movups [rbx]->[rdx]
        dest->f0[1] = reinterpret_cast<std::uint64_t>(src->f0[1]);
        dest->f14 = src->f14;                              // movzx byte [rbx+0x14]
        dest->f18 = src->f18;                              // movss floats
        dest->f1c = src->f1c;
        dest->f20 = src->f20;
        dest->f24 = src->f24;
        dest->f28[0] = src->f28[0];                        // movups [rbx+0x28]
        dest->f28[1] = src->f28[1];
        dest->f38[0] = src->f38[0];                        // movups [rbx+0x38]
        dest->f38[1] = src->f38[1];
        wr64(dest, 0x47, rd64(src, 0x47));                 // movups [rbx+0x47]->[rdx+0x47] (lo)
        wr64(dest, 0x4F, rd64(src, 0x4F));                 // movups [rbx+0x47]->[rdx+0x47] (hi)
    }
    rsi_obj->f758 += 0x58;  // 0x67b39cc  add qword [rsi+0x758],0x58
    goto L_0x67b39e6;

L_0x67b39d6:
    // 0x67b39d6..0x67b39e6: block 5 (sub_6760a80 insert)
    //   lea rcx,[rsi+0x750]; mov r8,rbx; call sub_6760a80(self=&rsi->f750, a1=rdx, a2=rbx)
    sub_6760a80(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x750),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rbx));
    goto L_0x67b39e6;

L_0x67b39e6:
    // 0x67b39e6..0x67b3a43: block 6 (vtable[2] + buffer1 index + buffer0 count test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b39ff..0x67b3a16  eax = ((u32)f758 - (u32)[rsi+0x750]) >> 3; *magic; --; loc_2c
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->f758) - rd32(rsi_obj, 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        loc_2c = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->f830;  // 0x67b3a33  mov rdx,[rsi+0x830]
    // 0x67b3a3a  cmp rdx,[rsi+0x838] ; je -> L_0x67b3a4f  else -> L_0x67b3a43
    if (rdx == rd64(rsi_obj, 0x838)) goto L_0x67b3a4f;
    goto L_0x67b3a43;

L_0x67b3a43:
    // 0x67b3a43..0x67b3a4f: block 7 (increment buffer0 count)
    //   inc rdx; mov [rsi+0x830],rdx
    rdx += 1;
    rsi_obj->f830 = rdx;
    goto L_0x67b3a5c;

L_0x67b3a4f:
    // 0x67b3a4f..0x67b3a5c: block 8 (sub_6760e60 grow)
    //   lea rcx,[rsi+0x828]; call sub_6760e60(self=&rsi->f828, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x828),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b3a5c;

L_0x67b3a5c:
    // 0x67b3a5c..0x67b3b4d: block 9 (vtable[2] + counter + sub_675fb30 + sub_675f3b0 + buffer4 test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b3a75..0x67b3a83  eax = ~(u32)[rsi+0x828] + (u32)f830; loc_3e = (u16)eax
    {
        std::uint32_t eax = ~rd32(rsi_obj, 0x828) + static_cast<std::uint32_t>(rsi_obj->f830);
        loc_3e = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rsi_obj) + 0x648);  // lea rbx,[rsi+0x648]
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b3aa7  mov rcx,rbx; 0x67b3aaa  mov rdx,rdi; 0x67b3aad  call sub_675fb30
    sub_675fb30(
        reinterpret_cast<DrawItemPool*>(reinterpret_cast<void*>(rbx)),
        reinterpret_cast<DrawItem*>(rdi));
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdi = reinterpret_cast<std::uintptr_t>(arg6);   // 0x67b3acc  mov rdi,[rbp+0xD8]
    rdx = reinterpret_cast<std::uintptr_t>(arg5);   // 0x67b3ad3  mov rdx,[rbp+0xD0]  (dead read)
    // 0x67b3ada..0x67b3af1  eax = ((u32)f650 - (u32)[rsi+0x648]) >> 3; *magic; --; loc_16
    {
        std::uint32_t eax = rsi_obj->f650 - rd32(rsi_obj, 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        loc_16 = static_cast<std::uint16_t>(eax);
    }
    // 0x67b3af5  lea rcx,[rsi+0x780]; 0x67b3afc  call sub_675f3b0(self=&rsi->f780, a1=arg5)
    sub_675f3b0(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x780),
        arg5);
    loc_58 = 0x2005021ULL;  // 0x67b3b01  mov qword [rbp-0x58],0x2005021
    // 0x67b3b09..0x67b3b20  eax = ((u32)f788 - (u32)[rsi+0x780]) >> 3; *magic; --; loc_30
    {
        std::uint32_t eax = rsi_obj->f788 - rd32(rsi_obj, 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        loc_30 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rbx = rsi_obj->f770;  // 0x67b3b3d  mov rbx,[rsi+0x770]
    // 0x67b3b44  cmp rbx,[rsi+0x778] ; je -> L_0x67b3b87  else -> L_0x67b3b4d
    if (rbx == rd64(rsi_obj, 0x778)) goto L_0x67b3b87;
    goto L_0x67b3b4d;

L_0x67b3b4d:
    // 0x67b3b4d..0x67b3b87: block 10 (MoveStruct arg6 -> buffer4 slot)
    //   mov rax,[rdi]; mov [rbx],rax
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rbx)) = rax;
    //   call sub_e869ff0(dst=rbx+8, src=rdi+8)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(rbx + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<char*>(rdi) + 8));
    //   mov rax,[rdi+0x80]; mov [rbx+0x80],rax; mov qword [rdi+0x80],0
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x80) = rax;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80) = 0;
    rsi_obj->f770 += 0x88;  // 0x67b3b7a  add qword [rsi+0x770],0x88
    goto L_0x67b3b9a;

L_0x67b3b87:
    // 0x67b3b87..0x67b3b9a: block 11 (sub_6760710 insert)
    //   lea rcx,[rsi+0x768]; mov rdx,rbx; mov r8,rdi; call sub_6760710
    sub_6760710(
        reinterpret_cast<VecBase*>(reinterpret_cast<char*>(rsi_obj) + 0x768),
        reinterpret_cast<Element*>(rbx),
        reinterpret_cast<Element*>(rdi));
    goto L_0x67b3b9a;

L_0x67b3b9a:
    // 0x67b3b9a..0x67b3bf7: block 12 (vtable[2] + buffer4 index + buffer6 count test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b3bb3..0x67b3bca  eax = ((u32)f770 - (u32)[rsi+0x768]) >> 3; *magic; --; loc_2e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->f770) - rd32(rsi_obj, 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        loc_2e = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->f2d8;  // 0x67b3be7  mov rdx,[rsi+0x2D8]
    // 0x67b3bee  cmp rdx,[rsi+0x2E0] ; je -> L_0x67b3c03  else -> L_0x67b3bf7
    if (rdx == rd64(rsi_obj, 0x2E0)) goto L_0x67b3c03;
    goto L_0x67b3bf7;

L_0x67b3bf7:
    // 0x67b3bf7..0x67b3c03: block 13 (increment buffer6 count)
    //   inc rdx; mov [rsi+0x2D8],rdx
    rdx += 1;
    rsi_obj->f2d8 = rdx;
    goto L_0x67b3c13;

L_0x67b3c03:
    // 0x67b3c03..0x67b3c13: block 14 (sub_6760e60 grow)
    //   mov rcx,rsi; add rcx,0x2D0; call sub_6760e60(self=&rsi->f2d0, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x2D0),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b3c13;

L_0x67b3c13:
    // 0x67b3c13..0x67b3c6f: block 15 (vtable[2] + const store + buffer7 bounds test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    loc_58 = 0x4000000002007021ULL;  // 0x67b3c2c  mov rax,const; mov [rbp-0x58],rax
    // 0x67b3c3a..0x67b3c48  eax = ~(u32)f2d0 + (u32)f2d8; [rbp+0x34] = (u16)eax
    {
        std::uint32_t eax = ~rsi_obj->f2d0 + static_cast<std::uint32_t>(rsi_obj->f2d8);
        loc_34 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    ret_rax = reinterpret_cast<std::uintptr_t>(rsi_obj->f8);  // 0x67b3c65  mov rax,[rsi+8]
    // 0x67b3c69  cmp rax,[rsi+0x10] ; je -> L_0x67b3c8b  else -> L_0x67b3c6f
    if (ret_rax == reinterpret_cast<std::uintptr_t>(rsi_obj->f10)) goto L_0x67b3c8b;
    goto L_0x67b3c6f;

L_0x67b3c6f:
    // 0x67b3c6f..0x67b3c8b: block 16 (memcpy + buffer7 grow)
    //   lea rdx,[rbp-0x58]; mov r8d,0xC8; mov rcx,rax; call sub_eec6ec0(dst=rax, src=&loc_58, n=0xC8)
    sub_eec6ec0(
        reinterpret_cast<void*>(ret_rax),
        reinterpret_cast<const void*>(&loc_58),
        0xC8ULL);
    rsi_obj->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_obj->f8) + 0xC8);  // add qword [rsi+8],0xC8
    goto L_0x67b3c9b;

L_0x67b3c8b:
    // 0x67b3c8b..0x67b3c9b: block 17 (sub_5aba6d0 boundary call)
    //   lea r8,[rbp-0x58]; mov rcx,rsi; mov rdx,rax; call sub_5aba6d0
    sub_5aba6d0_boundary(
        reinterpret_cast<void*>(rsi),
        reinterpret_cast<void*>(ret_rax),
        reinterpret_cast<void*>(&loc_58));
    goto L_0x67b3c9b;

L_0x67b3c9b:
    // 0x67b3c9b..0x67b3cc2: block 18 (final vtable[2] + ret)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<sub_67b3870_rcx*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    return ret_rax;
}

LIFT_FN(sub_67b3870, "sub_67b3870", 0x67b3870, sub_67b3870, &sub_67b3870_footprint);

} // namespace native::helpers
