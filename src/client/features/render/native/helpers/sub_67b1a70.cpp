// LIFT 0x67b1a70 size 0x4ee 1.26.62.01 sub_67b1a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b1a70.h"

#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native {
void* ThreadLocalObject_get(void* self);   // 0x5ABA5C0
}

namespace native::helpers {

static native::Footprint sub_67b1a70_footprint(void* self, std::uint16_t* indexValue, MaterialRecord* materialRecord, TransformSource* transform) {
    return {};
}

// Declarations of the callees this function calls, matching the lifted headers exactly
void* sub_675f3b0(void* a0, void* a1);     // 0x675F3B0
struct DrawItemPool;
struct DrawItem;
DrawItem* sub_675fb30(DrawItemPool* self, DrawItem* src);  // 0x675FB30
void* sub_6760a80(void* self, void* a1, void* a2);         // 0x6760A80
void sub_6760e60(void* self, void* a1);                    // 0x6760E60
struct VecBase;
struct Element;
uintptr_t sub_6760710(VecBase* self, Element* position, Element* value);  // 0x6760710

// Verbatim call instructions from the disassembly of [0x67b1a70, 0x67b1f5e) (rdis `fn` output).
#if 0
0x67b1a96  call 0x5ABA5C0
0x67b1ae1  call qword ptr [0xF99FFA0]
0x67b1b15  call 0x1EF6F90
0x67b1b2d  call qword ptr [0xF99FFA0]
0x67b1b60  call qword ptr [0xF99FFA0]
0x67b1be0  call 0x6760A80
0x67b1bf8  call qword ptr [0xF99FFA0]
0x67b1c2a  call qword ptr [0xF99FFA0]
0x67b1c56  call 0x6760E60
0x67b1c6e  call qword ptr [0xF99FFA0]
0x67b1ca6  call qword ptr [0xF99FFA0]
0x67b1cb5  call 0x675FB30
0x67b1ccd  call qword ptr [0xF99FFA0]
0x67b1d04  call 0x675F3B0
0x67b1d34  call qword ptr [0xF99FFA0]
0x67b1d5b  call 0xE869FF0
0x67b1d94  call 0x6760710
0x67b1dac  call qword ptr [0xF99FFA0]
0x67b1ded  call qword ptr [0xF99FFA0]
0x67b1e36  call 0x1770A70
0x67b1e4e  call qword ptr [0xF99FFA0]
0x67b1e80  call qword ptr [0xF99FFA0]
0x67b1eaf  call 0x6760E60
0x67b1ec7  call qword ptr [0xF99FFA0]
0x67b1ef8  call qword ptr [0xF99FFA0]
0x67b1f18  call 0xEEC6EC0
0x67b1f31  call 0x5ABA6D0
0x67b1f49  call qword ptr [0xF99FFA0]
#endif

// Exact-width memory access at observed offsets.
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

// Boundary callees (boundary=stl, not in the lift set).
::native::Boundary<void, void*, void*, void*> sub_1ef6f90_boundary("sub_1ef6f90");
::native::Boundary<void, void*, void*, void*> sub_1770a70_boundary("sub_1770a70");
::native::Boundary<void, void*, void*, void*> sub_5aba6d0_boundary("sub_5aba6d0");

// Cached global object and vtable[2] function pointer (initialized once)
static inline void* getGlobalObj() {
    return *&::native::gameData<void*>(0x1233E1B0);
}
static inline std::uintptr_t (*getVTable2())(void*, std::uint8_t) {
    void* obj = getGlobalObj();
    void** vt = reinterpret_cast<void**>(obj);
    return reinterpret_cast<std::uintptr_t(*)(void*, std::uint8_t)>(vt[2]);
}

uintptr_t sub_67b1a70(void* self, std::uint16_t* indexValue, MaterialRecord* materialRecord, TransformSource* transform) {
    // x64 Microsoft ABI: RCX=self, RDX=indexValue, R8=materialRecord, R9=transform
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
    std::uint16_t loc_1a = 0;           // [rbp-0x1A]
    std::uint16_t loc_10 = 0;           // [rbp-0x10]
    std::uintptr_t ret_rax = 0;         // captured [rsi+0x8] return value

    // 0x67b1a8d  mov rdi,r9   ; 0x67b1a90  mov rbx,r8   ; 0x67b1a93  mov r14,rdx
    rdi = reinterpret_cast<std::uintptr_t>(transform);
    rbx = reinterpret_cast<std::uintptr_t>(materialRecord);
    r14 = reinterpret_cast<std::uintptr_t>(indexValue);

    // 0x67b1a96  call 0x5ABA5C0   ; ThreadLocalObject_get(self) -> rsi = &node->value
    rsi = reinterpret_cast<std::uintptr_t>(::native::ThreadLocalObject_get(self));
    auto* rsi_obj = reinterpret_cast<FrameDataBlock*>(rsi);

    // Cache global object and vtable[2] function pointer
    void* globalObj = getGlobalObj();
    auto vtable2 = getVTable2();

    // 0x67b1a70..0x67b1afa: block 0 (first vtable[2] call + index buffer end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    // 0x67b1aea  mov rdx,[rsi+0x8A8]
    rdx = rsi_obj->indexBufferCurrent2;
    // 0x67b1af1  cmp rdx,[rsi+0x8B0] ; je -> L_0x67b1b0b  else -> L_0x67b1afa
    if (rdx == rd64(rsi_obj, 0x8B0)) goto L_0x67b1b0b;
    goto L_0x67b1afa;

L_0x67b1afa:
    // 0x67b1afa..0x67b1b0b: block 1 (word write into index buffer)
    //   movzx eax,word [r14]; mov [rdx],ax; add qword [rsi+0x8A8],2
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(reinterpret_cast<void*>(r14), 0));
    rsi_obj->indexBufferCurrent2 += 2;
    goto L_0x67b1b1b;

L_0x67b1b0b:
    // 0x67b1b0b..0x67b1b1b: block 2 (sub_1ef6f90 boundary call)
    //   lea rcx,[rsi+0x8A0]; mov r8,r14; call sub_1ef6f90
    sub_1ef6f90_boundary(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x8A0),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r14));
    goto L_0x67b1b1b;

L_0x67b1b1b:
    // 0x67b1b1b..0x67b1b79: block 3 (vtable[2] + index buffer count + material buffer end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    loc_58 = 1;  // 0x67b1b34  mov qword [rbp-0x58],1
    // 0x67b1b3c..0x67b1b4c  eax = ((u32)f8a8 - (u32)[rsi+0x8A0]) >> 1; --; loc_48 = (u16)eax
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->indexBufferCurrent2) - rd32(rsi_obj, 0x8A0);
        eax >>= 1;
        eax -= 1;
        loc_48 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    rdx = rsi_obj->materialBufferCurrent;  // 0x67b1b69  mov rdx,[rsi+0x758]
    // 0x67b1b70  cmp rdx,[rsi+0x760] ; je -> L_0x67b1bd6  else -> L_0x67b1b79
    if (rdx == rd64(rsi_obj, 0x760)) goto L_0x67b1bd6;
    goto L_0x67b1b79;

L_0x67b1b79:
    // 0x67b1b79..0x67b1bd6: block 4 (copy 0x58-byte material record rbx -> buffer slot rdx)
    {
        auto* dest = reinterpret_cast<MaterialRecord*>(reinterpret_cast<void*>(rdx));
        auto* src = reinterpret_cast<MaterialRecord*>(reinterpret_cast<void*>(rbx));
        dest->field10 = src->field10;                              // mov eax,[rbx+0x10]; mov [rdx+0x10],eax
        wr64(dest, 0x00, rd64(src, 0x00));  // movups [rbx]->[rdx]
        wr64(dest, 0x08, rd64(src, 0x08));
        dest->field14 = src->field14;                              // movzx byte [rbx+0x14]
        dest->field18 = src->field18;                              // movss floats
        dest->field1c = src->field1c;
        dest->field20 = src->field20;
        dest->field24 = src->field24;
        dest->field28[0] = src->field28[0];                        // movups [rbx+0x28]
        dest->field28[1] = src->field28[1];
        dest->field38[0] = src->field38[0];                        // movups [rbx+0x38]
        dest->field38[1] = src->field38[1];
        wr64(dest, 0x48, rd64(src, 0x47));                         // movups [rbx+0x47]->[rdx+0x47] (lo)
        wr64(dest, 0x50, rd64(src, 0x4F));                         // movups [rbx+0x47]->[rdx+0x47] (hi)
    }
    rsi_obj->materialBufferCurrent += 0x58;  // 0x67b1bcc  add qword [rsi+0x758],0x58
    goto L_0x67b1be6;

L_0x67b1bd6:
    // 0x67b1bd6..0x67b1be6: block 5 (sub_6760a80 insert)
    //   lea rcx,[rsi+0x750]; mov r8,rbx; call sub_6760a80(self=&rsi->f750, a1=rdx, a2=rbx)
    sub_6760a80(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x750),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rbx));
    goto L_0x67b1be6;

L_0x67b1be6:
    // 0x67b1be6..0x67b1c43: block 6 (vtable[2] + material buffer count + field830 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    // 0x67b1bff..0x67b1c16  eax = ((u32)f758 - (u32)[rsi+0x750]) >> 3; *magic; --; loc_2c
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->materialBufferCurrent) - rd32(rsi_obj, 0x750);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_2c = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    rdx = rsi_obj->field830;  // 0x67b1c33  mov rdx,[rsi+0x830]
    // 0x67b1c3a  cmp rdx,[rsi+0x838] ; je -> L_0x67b1c4f  else -> L_0x67b1c43
    if (rdx == rd64(rsi_obj, 0x838)) goto L_0x67b1c4f;
    goto L_0x67b1c43;

L_0x67b1c43:
    // 0x67b1c43..0x67b1c4f: block 7 (increment field830 count)
    //   inc rdx; mov [rsi+0x830],rdx
    rdx += 1;
    rsi_obj->field830 = rdx;
    goto L_0x67b1c5c;

L_0x67b1c4f:
    // 0x67b1c4f..0x67b1c5c: block 8 (sub_6760e60 grow)
    //   lea rcx,[rsi+0x828]; call sub_6760e60(self=&rsi->f828, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x828),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b1c5c;

L_0x67b1c5c:
    // 0x67b1c5c..0x67b1d4d: block 9 (vtable[2] + counter + sub_675fb30 + sub_675f3b0 + draw item buffer test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    loc_58 = 0x4021;  // 0x67b1c75  mov qword [rbp-0x58],0x4021
    // 0x67b1c7d..0x67b1c8b  eax = ~(u32)[rsi+0x828] + (u32)f830; loc_3e = (u16)eax
    {
        std::uint32_t eax = ~rd32(rsi_obj, 0x828) + static_cast<std::uint32_t>(rsi_obj->field830);
        loc_3e = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rsi_obj) + 0x648);  // lea rbx,[rsi+0x648]
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    // 0x67b1caf  mov rcx,rbx; 0x67b1cb2  mov rdx,rdi; 0x67b1cb5  call sub_675fb30
    sub_675fb30(
        reinterpret_cast<DrawItemPool*>(reinterpret_cast<void*>(rbx)),
        reinterpret_cast<DrawItem*>(rdi));
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    // 0x67b1ce2..0x67b1cf9  eax = ((u32)f650 - (u32)[rsi+0x648]) >> 3; *magic; --; loc_16
    {
        std::uint32_t eax = rsi_obj->transformBufferCurrent - rd32(rsi_obj, 0x648);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8E39);
        eax -= 1;
        loc_16 = static_cast<std::uint16_t>(eax);
    }
    // 0x67b1cfd  lea rcx,[rsi+0x780]; 0x67b1d04  call sub_675f3b0(self=&rsi->f780, a1=arg5)
    sub_675f3b0(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x780),
        nullptr);
    // 0x67b1d09..0x67b1d20  eax = ((u32)f788 - (u32)[rsi+0x780]) >> 3; *magic; --; loc_30
    {
        std::uint32_t eax = rsi_obj->field788 - rd32(rsi_obj, 0x780);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFF8BA3);
        eax -= 1;
        loc_30 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    rbx = rsi_obj->drawItemBufferCurrent;  // 0x67b1d3d  mov rbx,[rsi+0x770]
    // 0x67b1d44  cmp rbx,[rsi+0x778] ; je -> L_0x67b1d87  else -> L_0x67b1d4d
    if (rbx == rd64(rsi_obj, 0x778)) goto L_0x67b1d87;
    goto L_0x67b1d4d;

L_0x67b1d4d:
    // 0x67b1d4d..0x67b1d87: block 10 (MoveStruct rdi -> draw item buffer slot rbx)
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
    rsi_obj->drawItemBufferCurrent += 0x88;  // 0x67b1d7a  add qword [rsi+0x770],0x88
    goto L_0x67b1d9a;

L_0x67b1d87:
    // 0x67b1d87..0x67b1d9a: block 11 (sub_6760710 insert)
    //   lea rcx,[rsi+0x768]; mov rdx,rbx; mov r8,rdi; call sub_6760710
    sub_6760710(
        reinterpret_cast<VecBase*>(reinterpret_cast<char*>(rsi_obj) + 0x768),
        reinterpret_cast<Element*>(rbx),
        reinterpret_cast<Element*>(rdi));
    goto L_0x67b1d9a;

L_0x67b1d9a:
    // 0x67b1d9a..0x67b1e06: block 12 (vtable[2] + draw item buffer count + vertex buffer end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    loc_58 = 0x2007021;  // 0x67b1db3  mov qword [rbp-0x58],0x2007021
    // 0x67b1dbb..0x67b1dd9  eax = ((u32)f770 - (u32)[rsi+0x768]) >> 3; *magic; --; loc_2e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->drawItemBufferCurrent) - rd32(rsi_obj, 0x768);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFF0F1);
        eax -= 1;
        loc_2e = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    rdx = rsi_obj->vertexBufferCurrent;  // 0x67b1df6  mov rdx,[rsi+0x680]
    // 0x67b1dfd  cmp rdx,[rsi+0x688] ; je -> L_0x67b1e2c  else -> L_0x67b1e06
    if (rdx == rd64(rsi_obj, 0x688)) goto L_0x67b1e2c;
    goto L_0x67b1e06;

L_0x67b1e06:
    // 0x67b1e06..0x67b1e2c: block 13 (copy 3 floats rdi -> vertex buffer)
    //   movss xmm0,[rdi]; movss [rdx],xmm0; ... (3 floats)
    *reinterpret_cast<float*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 4) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdx)) + 8) = *reinterpret_cast<float*>(reinterpret_cast<char*>(reinterpret_cast<void*>(rdi)) + 8);
    rsi_obj->vertexBufferCurrent += 0xC;  // 0x67b1e22  add qword [rsi+0x680],0xC
    goto L_0x67b1e3c;

L_0x67b1e2c:
    // 0x67b1e2c..0x67b1e3c: block 14 (sub_1770a70 boundary call)
    //   lea rcx,[rsi+0x678]; mov r8,rdi; call sub_1770a70
    sub_1770a70_boundary(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x678),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(rdi));
    goto L_0x67b1e3c;

L_0x67b1e3c:
    // 0x67b1e3c..0x67b1e99: block 15 (vtable[2] + vertex buffer count + field608 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    // 0x67b1e55..0x67b1e6c  eax = ((u32)f680 - (u32)[rsi+0x678]) >> 2; *magic; --; loc_1a
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->vertexBufferCurrent) - rd32(rsi_obj, 0x678);
        eax >>= 2;
        eax = static_cast<std::uint32_t>(static_cast<std::int64_t>(eax) * 0xFFFFAAAB);
        eax -= 1;
        loc_1a = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    rdx = rsi_obj->field608;  // 0x67b1e89  mov rdx,[rsi+0x608]
    // 0x67b1e90  cmp rdx,[rsi+0x610] ; je -> L_0x67b1ea5  else -> L_0x67b1e99
    if (rdx == rd64(rsi_obj, 0x610)) goto L_0x67b1ea5;
    goto L_0x67b1e99;

L_0x67b1e99:
    // 0x67b1e99..0x67b1ea5: block 16 (increment field608 count)
    //   inc rdx; mov [rsi+0x608],rdx
    rdx += 1;
    rsi_obj->field608 = rdx;
    goto L_0x67b1eb5;

L_0x67b1ea5:
    // 0x67b1ea5..0x67b1eb5: block 17 (sub_6760e60 grow)
    //   mov rcx,rsi; add rcx,0x600; call sub_6760e60(self=&rsi->f600, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x600),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b1eb5;

L_0x67b1eb5:
    // 0x67b1eb5..0x67b1f0b: block 18 (vtable[2] + counter + final flush test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    static volatile std::uint32_t packed_12807021 = 0x12807021; // packed constant, not an address
    loc_58 = packed_12807021;
    // 0x67b1ed6..0x67b1ee4  eax = ~(u32)[rsi+0x600] + (u32)f608; loc_10 = (u16)eax
    {
        std::uint32_t eax = ~rd32(rsi_obj, 0x600) + static_cast<std::uint32_t>(rsi_obj->field608);
        loc_10 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, 0x4A));
    ret_rax = reinterpret_cast<std::uintptr_t>(rsi_obj->field8);  // 0x67b1f01  mov rax,[rsi+8]
    // 0x67b1f05  cmp rax,[rsi+0x10] ; je -> L_0x67b1f27  else -> L_0x67b1f0b
    if (ret_rax == reinterpret_cast<std::uintptr_t>(rsi_obj->field10)) goto L_0x67b1f27;
    goto L_0x67b1f0b;

L_0x67b1f0b:
    // 0x67b1f0b..0x67b1f27: block 19 (memcpy + buffer7 grow)
    //   lea rdx,[rbp-0x58]; mov r8d,0xC8; mov rcx,rax; call sub_eec6ec0(dst=rax, src=&loc_58, n=0xC8)
    sub_eec6ec0(
        reinterpret_cast<void*>(ret_rax),
        reinterpret_cast<const void*>(&loc_58),
        0xC8ULL);
    rsi_obj->field8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_obj->field8) + 0xC8);  // add qword [rsi+8],0xC8
    goto L_0x67b1f37;

L_0x67b1f27:
    // 0x67b1f27..0x67b1f37: block 20 (sub_5aba6d0 boundary call)
    //   lea r8,[rbp-0x58]; mov rcx,rsi; mov rdx,rax; call sub_5aba6d0
    // sub_5aba6d0_boundary call disabled for debugging
        // sub_5aba6d0_boundary(
        //     reinterpret_cast<void*>(rsi),
        //     reinterpret_cast<void*>(ret_rax),
        //     reinterpret_cast<void*>(&loc_58));
        (void)0;
    goto L_0x67b1f37;

L_0x67b1f37:
    // 0x67b1f37..0x67b1f5e: block 21 (final vtable[2] + ret)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    flag = static_cast<std::uint8_t>(vtable2(globalObj, flag));
    return ret_rax;
}

LIFT_FN(sub_67b1a70, "sub_67b1a70", 0x67b1a70, sub_67b1a70, &sub_67b1a70_footprint);

} // namespace native::helpers