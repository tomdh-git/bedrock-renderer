// LIFT 0x67b2a60 size 0x480 1.26.62.01 sub_67b2a60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b2a60.h"

namespace native::helpers {

static native::Footprint sub_67b2a60_footprint(void* self, void* a1, void* a2, void* a3, void* arg5, void* arg6, void* arg7) {
    return {};
}

#if 0
0x67b2a86  call 0x5ABA5C0
0x67b2ad1  call qword ptr [0xF99FFA0]
0x67b2b05  call 0x1EF6F90
0x67b2b1d  call qword ptr [0xF99FFA0]
0x67b2b50  call qword ptr [0xF99FFA0]
0x67b2bd0  call 0x6760A80
0x67b2be8  call qword ptr [0xF99FFA0]
0x67b2c1a  call qword ptr [0xF99FFA0]
0x67b2c46  call 0x6760E60
0x67b2c5e  call qword ptr [0xF99FFA0]
0x67b2c8e  call qword ptr [0xF99FFA0]
0x67b2c9d  call 0x675FB30
0x67b2cb5  call qword ptr [0xF99FFA0]
0x67b2cec  call 0x675F3B0
0x67b2d24  call qword ptr [0xF99FFA0]
0x67b2d4b  call 0xE869FF0
0x67b2d84  call 0x6760710
0x67b2d9c  call qword ptr [0xF99FFA0]
0x67b2dce  call qword ptr [0xF99FFA0]
0x67b2dfa  call 0x6760E60
0x67b2e12  call qword ptr [0xF99FFA0]
0x67b2e3c  call 0x678D690
0x67b2e7a  call qword ptr [0xF99FFA0]
0x67b2e9a  call 0xEEC6EC0
0x67b2eb3  call 0x5ABA6D0
0x67b2ecb  call qword ptr [0xF99FFA0]
#endif

// Forward declarations for sub_678d690 types
struct VectorBase;
struct Element;

// Declarations of the callees this function calls, matching the lifted headers exactly
extern "C" FrameData* sub_5aba5c0(void* self);                    // 0x5ABA5C0
extern "C" void sub_1ef6f90(void* poolBegin, void* poolEnd, const void* src); // 0x1EF6F90
extern "C" void sub_5aba6d0(FrameData* frame, void* ptr, void* data); // 0x5ABA6D0
extern "C" void sub_675f3b0(void* pool780, void* src); // 0x675F3B0
extern "C" void sub_675fb30(void* pool648, const DrawItem* src); // 0x675FB30
extern "C" void sub_6760710(void* pool768, void* poolEnd, void* dstPtr); // 0x6760710
extern "C" void sub_6760a80(void* pool750, void* poolEnd, const TransformSource* src); // 0x6760A80
extern "C" void sub_6760e60(void* pool, void* poolEnd); // 0x6760E60
uintptr_t sub_678d690(VectorBase* vec, const Element* elem); // 0x678D690
extern "C" void sub_e869ff0(void* dst, const void* src); // 0xE869FF0
extern "C" void sub_eec6ec0(void* dst, const void* src, size_t count); // 0xEEC6EC0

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

void sub_67b2a60(
    void* self,
    void* a1,
    void* a2,
    void* a3,
    void* arg5,
    void* arg6,
    void* arg7
) {
    // x64 Microsoft ABI: RCX=self, RDX=a1, R8=a2, R9=a3, [rsp+0x28]=arg5, [rsp+0x30]=arg6, [rsp+0x38]=arg7.
    // All registers are tracked as locals so that goto never jumps over an initialization.
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, rsi = 0, r8 = 0, r9 = 0;
    std::uint8_t flag = 0;              // [rbp+0x77] - threaded vtable[2] result byte
    std::uintptr_t loc_58 = 0;          // [rbp-0x58]
    std::uint16_t loc_48 = 0;           // [rbp-0x48]
    std::uint16_t loc_2c = 0;           // [rbp-0x2C]
    std::uint16_t loc_3e = 0;           // [rbp-0x3E]
    std::uint16_t loc_16 = 0;           // [rbp-0x16]
    std::uint16_t loc_30 = 0;           // [rbp-0x30]
    std::uint16_t loc_2e = 0;           // [rbp-0x2E]
    std::uint16_t loc_34 = 0;           // [rbp+0x34]
    std::uint16_t loc_c = 0;            // [rbp-0xC]

    // 0x67b2a7d  mov rdi,r9   ; 0x67b2a80  mov rbx,r8   ; 0x67b2a83  mov r14,rdx
    rdi = reinterpret_cast<std::uintptr_t>(a3);
    rbx = reinterpret_cast<std::uintptr_t>(a2);
    // r14 = a1 (parameter used directly)

    // 0x67b2a86  call 0x5ABA5C0   ; ThreadLocalObject_get(self) -> rsi = frame data
    rsi = reinterpret_cast<std::uintptr_t>(sub_5aba5c0(self));
    auto* rsi_obj = reinterpret_cast<FrameData*>(rsi);

L_0x67b2a60:
    // 0x67b2a60..0x67b2aea: block 0 (prologue + zero stack + first vtable[2] call + buffer0 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, 0x4A)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), 0x4A);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2ada  mov rdx,[rsi+0x8A8]
    rdx = rsi_obj->pool8A0_end;
    // 0x67b2ae1  cmp rdx,[rsi+0x8B0] ; je -> L_0x67b2afb  else -> L_0x67b2aea
    if (rdx == rsi_obj->pool8A0_cap) goto L_0x67b2afb;
    goto L_0x67b2aea;

L_0x67b2aea:
    // 0x67b2aea..0x67b2afb: block 1 (word write into buffer0)
    //   movzx eax,word [r14]; mov [rdx],ax; add qword [rsi+0x8A8],2
    wr16(reinterpret_cast<void*>(rdx), 0, rd16(a1, 0));
    rsi_obj->pool8A0_end += 2;
    goto L_0x67b2b0b;

L_0x67b2afb:
    // 0x67b2afb..0x67b2b0b: block 2 (sub_1ef6f90 boundary call)
    //   lea rcx,[rsi+0x8A0]; mov r8,r14; call sub_1ef6f90
    sub_1ef6f90(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x8A0),
        reinterpret_cast<void*>(rdx),
        a1);
    goto L_0x67b2b0b;

L_0x67b2b0b:
    // 0x67b2b0b..0x67b2b69: block 3 (vtable[2] + buffer0 index + buffer1 end test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    loc_58 = 1;  // 0x67b2b24  mov qword [rbp-0x58],1
    // 0x67b2b2c..0x67b2b3c  eax = ((u32)f8a8 - (u32)[rsi+0x8A0]) >> 1; --; loc_48 = (u16)eax
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->pool8A0_end) - static_cast<std::uint32_t>(rsi_obj->pool8A0_begin);
        eax >>= 1;
        eax -= 1;
        loc_48 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->pool750_end;  // 0x67b2b59  mov rdx,[rsi+0x758]
    // 0x67b2b60  cmp rdx,[rsi+0x760] ; je -> L_0x67b2bc6  else -> L_0x67b2b69
    if (rdx == rsi_obj->pool750_cap) goto L_0x67b2bc6;
    goto L_0x67b2b69;

L_0x67b2b69:
    // 0x67b2b69..0x67b2bc6: block 4 (copy 0x58-byte element rbx -> buffer1 slot rdx)
    {
        auto* dest = reinterpret_cast<TransformSource*>((void*)rdx);
        auto* src = reinterpret_cast<TransformSource*>((void*)rbx);
        dest->f10 = src->f10;                              // mov eax,[rbx+0x10]; mov [rdx+0x10],eax
        dest->f0[0] = src->f0[0];                              // movups [rbx]->[rdx]
        dest->f0[1] = src->f0[1];
        dest->f14 = src->f14;                              // movzx byte [rbx+0x14]
        dest->f18 = src->f18;                              // movss floats
        dest->f1c = src->f1c;
        dest->f20 = src->f20;
        dest->f24 = src->f24;
        dest->f28[0] = src->f28[0];                        // movups [rbx+0x28]
        dest->f28[1] = src->f28[1];
        dest->f38[0] = src->f38[0];                        // movups [rbx+0x38]
        dest->f38[1] = src->f38[1];
        wr64(dest, 0x47, rd64(src, 0x47));                 // movups [rbx+0x47]->[rdx+0x47]
    }
    rsi_obj->pool750_end += 0x58;  // 0x67b2bbc  add qword [rsi+0x758],0x58
    goto L_0x67b2bd6;

L_0x67b2bc6:
    // 0x67b2bc6..0x67b2bd6: block 5 (sub_6760a80 insert)
    //   lea rcx,[rsi+0x750]; mov r8,rbx; call sub_6760a80(self=&rsi->f750, a1=rdx, a2=rbx)
    sub_6760a80(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x750),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<const TransformSource*>((void*)rbx));
    goto L_0x67b2bd6;

L_0x67b2bd6:
    // 0x67b2bd6..0x67b2c33: block 6 (vtable[2] + buffer1 index + buffer0 count test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2bef..0x67b2c06  eax = ((u32)f758 - (u32)[rsi+0x750]) >> 3; *magic; --; loc_2c
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->pool750_end) - static_cast<std::uint32_t>(rsi_obj->pool750_begin);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        loc_2c = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->pool828_end;  // 0x67b2c23  mov rdx,[rsi+0x830]
    // 0x67b2c2a  cmp rdx,[rsi+0x838] ; je -> L_0x67b2c3f  else -> L_0x67b2c33
    if (rdx == rsi_obj->pool828_cap) goto L_0x67b2c3f;
    goto L_0x67b2c33;

L_0x67b2c33:
    // 0x67b2c33..0x67b2c3f: block 7 (increment buffer0 count)
    //   inc rdx; mov [rsi+0x830],rdx
    rdx += 1;
    rsi_obj->pool828_end = rdx;
    goto L_0x67b2c4c;

L_0x67b2c3f:
    // 0x67b2c3f..0x67b2c4c: block 8 (sub_6760e60 grow)
    //   lea rcx,[rsi+0x828]; call sub_6760e60(self=&rsi->f828, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x828),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b2c4c;

L_0x67b2c4c:
    // 0x67b2c4c..0x67b2d3d: block 9 (vtable[2] + counter + sub_675fb30 + sub_675f3b0 + buffer4 test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2c65..0x67b2c73  eax = ~(u32)[rsi+0x828] + (u32)f830; loc_3e = (u16)eax
    {
        std::uint32_t eax = ~static_cast<std::uint32_t>(rsi_obj->pool828_begin) + static_cast<std::uint32_t>(rsi_obj->pool828_end);
        loc_3e = static_cast<std::uint16_t>(eax);
    }
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rsi_obj) + 0x648);  // lea rbx,[rsi+0x648]
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2c97  mov rcx,rbx; 0x67b2c9a  mov rdx,rdi; 0x67b2c9d  call sub_675fb30
    sub_675fb30(
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<DrawItem*>(rdi));
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdi = reinterpret_cast<std::uintptr_t>(arg6);   // 0x67b2cbc  mov rdi,[rbp+0xD8]
    rdx = reinterpret_cast<std::uintptr_t>(arg5);   // 0x67b2cc3  mov rdx,[rbp+0xD0]
    // 0x67b2cda..0x67b2ce1  eax = ((u32)f650 - (u32)[rsi+0x648]) >> 3; *magic; --; loc_16
    {
        std::uint32_t eax = rsi_obj->pool648_end - static_cast<std::uint32_t>(rsi_obj->pool648_begin);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39ULL);
        eax -= 1;
        loc_16 = static_cast<std::uint16_t>(eax);
    }
    // 0x67b2ce5  lea rcx,[rsi+0x780]; 0x67b2cec  call sub_675f3b0(self=&rsi->f780, a1=arg5)
    sub_675f3b0(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x780),
        arg5);
    loc_58 = 0x2005021ULL;  // 0x67b2cf1  mov qword [rbp-0x58],0x2005021
    // 0x67b2cff..0x67b2d10  eax = ((u32)f788 - (u32)[rsi+0x780]) >> 3; *magic; --; loc_30
    {
        std::uint32_t eax = rsi_obj->pool780_end - static_cast<std::uint32_t>(rsi_obj->pool780_begin);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3ULL);
        eax -= 1;
        loc_30 = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rbx = rsi_obj->pool768_end;  // 0x67b2d2d  mov rbx,[rsi+0x770]
    // 0x67b2d34  cmp rbx,[rsi+0x778] ; je -> L_0x67b2d77  else -> L_0x67b2d3d
    if (rbx == rsi_obj->pool768_cap) goto L_0x67b2d77;
    goto L_0x67b2d3d;

L_0x67b2d3d:
    // 0x67b2d3d..0x67b2d77: block 10 (MoveStruct arg6 -> buffer4 slot)
    //   mov rax,[rdi]; mov [rbx],rax
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rdi));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(rbx)) = rax;
    //   call sub_e869ff0(dst=rbx+8, src=rdi+8)
    sub_e869ff0(
        reinterpret_cast<void*>(rbx + 8),
        reinterpret_cast<const void*>(reinterpret_cast<char*>(rdi) + 8));
    //   mov rax,[rdi+0x80]; mov [rbx+0x80],rax; mov qword [rdi+0x80],0
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x80) = rax;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x80) = 0;
    rsi_obj->pool768_end += 0x88;  // 0x67b2d6a  add qword [rsi+0x770],0x88
    goto L_0x67b2d8a;

L_0x67b2d77:
    // 0x67b2d77..0x67b2d8a: block 11 (sub_6760710 insert)
    //   lea rcx,[rsi+0x768]; mov rdx,rbx; mov r8,rdi; call sub_6760710
    sub_6760710(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x768),
        reinterpret_cast<void*>(rbx),
        reinterpret_cast<void*>(rdi));
    goto L_0x67b2d8a;

L_0x67b2d8a:
    // 0x67b2d8a..0x67b2de7: block 12 (vtable[2] + buffer4 index + buffer6 count test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2da3..0x67b2dba  eax = ((u32)f770 - (u32)[rsi+0x768]) >> 3; *magic; --; loc_2e
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->pool768_end) - static_cast<std::uint32_t>(rsi_obj->pool768_begin);
        eax >>= 3;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1ULL);
        eax -= 1;
        loc_2e = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rdx = rsi_obj->pool2D0_end;  // 0x67b2dd7  mov rdx,[rsi+0x2D8]
    // 0x67b2dde  cmp rdx,[rsi+0x2E0] ; je -> L_0x67b2df3  else -> L_0x67b2de7
    if (rdx == rsi_obj->pool2D0_cap) goto L_0x67b2df3;
    goto L_0x67b2de7;

L_0x67b2de7:
    // 0x67b2de7..0x67b2df3: block 13 (increment buffer6 count)
    //   inc rdx; mov [rsi+0x2D8],rdx
    rdx += 1;
    rsi_obj->pool2D0_end = rdx;
    goto L_0x67b2e00;

L_0x67b2df3:
    // 0x67b2df3..0x67b2e00: block 14 (sub_6760e60 grow)
    //   lea rcx,[rsi+0x2D0]; call sub_6760e60(self=&rsi->f2d0, a1=rdx)
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<char*>(rsi_obj) + 0x2D0),
        reinterpret_cast<void*>(rdx));
    goto L_0x67b2e00;

L_0x67b2e00:
    // 0x67b2e00..0x67b2e8d: block 15 (vtable[2] + count2D0 + sub_678d690 + const store + count5D0 + vtable[2] + vec bounds test)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    // 0x67b2e19..0x67b2e2e  eax = ~(u32)f2d0 + (u32)f2d8; [rbp+0x34] = (u16)eax
    {
        std::uint32_t eax = ~static_cast<std::uint32_t>(rsi_obj->pool2D0_begin) + static_cast<std::uint32_t>(rsi_obj->pool2D0_end);
        loc_34 = static_cast<std::uint16_t>(eax);
    }
    // 0x67b2e32  mov rcx,rsi; 0x67b2e35  add rcx,0x5D0; 0x67b2e3c  call 0x678D690
    sub_678d690(
        reinterpret_cast<VectorBase*>(reinterpret_cast<char*>(rsi_obj) + 0x5D0),
        reinterpret_cast<const Element*>(arg7));
    loc_58 = 0x4000000042007021ULL;  // 0x67b2e41  mov rax,0x4000000042007021; mov [rbp-0x58],rax
    // 0x67b2e4f..0x67b2e66  eax = ((u32)f5d8 - (u32)f5d0) >> 5; *magic; --; loc_c
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rsi_obj->pool5D0_end) - static_cast<std::uint32_t>(rsi_obj->pool5D0_begin);
        eax >>= 5;
        eax = static_cast<std::uint32_t>(eax * 0xFFFFAAABULL);
        eax -= 1;
        loc_c = static_cast<std::uint16_t>(eax);
    }
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    rax = reinterpret_cast<std::uintptr_t>(rsi_obj->f8);  // 0x67b2e83  mov rax,[rsi+8]
    // 0x67b2e87  cmp rax,[rsi+0x10] ; je -> L_0x67b2ea9  else -> L_0x67b2e8d
    if (rax == reinterpret_cast<std::uintptr_t>(rsi_obj->f10)) goto L_0x67b2ea9;
    goto L_0x67b2e8d;

L_0x67b2e8d:
    // 0x67b2e8d..0x67b2ea9: block 16 (memcpy + buffer7 grow)
    //   lea rdx,[rbp-0x58]; mov r8d,0xC8; mov rcx,rax; call sub_eec6ec0(dst=rax, src=&loc_58, n=0xC8)
    sub_eec6ec0(
        reinterpret_cast<void*>(rax),
        reinterpret_cast<const void*>(&loc_58),
        0xC8ULL);
    rsi_obj->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_obj->f8) + 0xC8);  // add qword [rsi+8],0xC8
    goto L_0x67b2eb9;

L_0x67b2ea9:
    // 0x67b2ea9..0x67b2eb9: block 17 (sub_5aba6d0 boundary call)
    //   lea r8,[rbp-0x58]; mov rcx,rsi; mov rdx,rax; call sub_5aba6d0
    sub_5aba6d0(
        reinterpret_cast<FrameData*>(rsi),
        reinterpret_cast<void*>(rax),
        reinterpret_cast<void*>(&loc_58));
    goto L_0x67b2eb9;

L_0x67b2eb9:
    // 0x67b2eb9..0x67b2ee0: block 18 (final vtable[2] + ret)
    //   call qword ptr [0xF99FFA0]  -> flag = vtable[2](g, flag)
    {
        auto* g = ::native::gameData<DebugLogger*>(0x1233E1B0);
        void** vt = reinterpret_cast<void**>(g->f0);
        using V2Fn = std::uintptr_t (*)(void*, std::uint8_t);
        std::uintptr_t v2ret = reinterpret_cast<V2Fn>(vt[2])(reinterpret_cast<void*>(g), flag);
        flag = static_cast<std::uint8_t>(v2ret);
    }
    return;
}

LIFT_FN(sub_67b2a60, "sub_67b2a60", 0x67b2a60, sub_67b2a60, nullptr);

} // namespace native::helpers
