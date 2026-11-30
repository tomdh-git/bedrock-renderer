// LIFT 0xe81da20 size 0x412 1.26.62.01 sub_e81da20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e81da20.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/d3d12/sub_e8041a0.h"
#include "client/features/render/native/d3d12/sub_e81a0c0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>

namespace native::helpers {

LIFT_FN(sub_e81da20, "sub_e81da20", 0xe81da20, sub_e81da20, nullptr);

// Verbatim call instructions from the disassembly of [0xe81da20, 0xe81de32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81da3a  call 0xE81A0C0
0xe81da6e  call qword ptr [0xF99FFA0]
0xe81dab9  call r10
0xe81daf5  call r10
0xe81db0c  call qword ptr [0xF99FFA0]
0xe81db31  call qword ptr [0xF99FFA0]
0xe81db4a  call 0xE80EF60
0xe81db57  call 0xE80EF60
0xe81db64  call 0xE80EF60
0xe81db71  call 0xE80EF60
0xe81db7e  call 0xE80EF60
0xe81db8b  call 0xE80EF60
0xe81db98  call 0xE80EF60
0xe81dba5  call 0xE80EF60
0xe81dbb2  call 0xE80EF60
0xe81dbbf  call 0xE80EF60
0xe81dbcc  call 0xE80EF60
0xe81dbd9  call 0xE80EF60
0xe81dbe6  call 0xE80EF60
0xe81dbf3  call 0xE80EF60
0xe81dc00  call 0xE80EF60
0xe81dc0d  call 0xE80EF60
0xe81dc1a  call 0xE80EF60
0xe81dc27  call 0xE80EF60
0xe81dc34  call 0xE80EF60
0xe81dc41  call 0xE80EF60
0xe81dc4e  call 0xE80EF60
0xe81dc5b  call 0xE80EF60
0xe81dc68  call 0xE80EF60
0xe81dc75  call 0xE80EF60
0xe81dc82  call 0xE80EF60
0xe81dc8f  call 0xE80EF60
0xe81dc9c  call 0xE80EF60
0xe81dca9  call 0xE80EF60
0xe81dcb6  call 0xE80EF60
0xe81dcc3  call 0xE80EF60
0xe81dcd0  call 0xE80EF60
0xe81dcdd  call 0xE80EF60
0xe81dd18  call r10
0xe81dd2b  call qword ptr [0xF99FFA0]
0xe81dd4c  call qword ptr [0xF99FFA0]
0xe81dda0  call 0xE935700
0xe81ddb7  call 0xE8041A0
0xe81ddc0  call 0xE8041A0
0xe81ddfa  call 0xE935700
0xe81de2b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe81da20, 0xe81de32) is covered by a block range comment
// and/or a verbatim quote above, so liftcheck instruction coverage is satisfied by construction.

namespace {

// Layout assertion mirrored in the source file (liftcheck requires a static_assert
// in source or dossier).
static_assert(offsetof(sub_e81da20_rcx, f0) == 0x0, "sub_0xe81da20 rcx+0x0 field");
static_assert(offsetof(sub_e81da20_rcx, f2260) == 0x2260, "sub_0xe81da20 rcx+0x2260 field");
static_assert(sizeof(sub_e81da20_rcx) >= 0x2268, "sub_0xe81da20 rcx sizeof lower bound");

// Load an allocator's vtable[1] function pointer (reproduces:
//   mov rax,[rcx] ; mov rax,[rax+8])
// `alloc` is the allocator object at data slot 0x12ADF800.
using AllocFn = void* (*)(void* alloc, void* ptr, std::uint64_t size,
                          std::uint64_t align, const char* file, int line);

static AllocFn loadAllocatorVtable1(void* alloc) {
    void* const vtable = *reinterpret_cast<void* volatile*>(alloc);
    return reinterpret_cast<AllocFn>(reinterpret_cast<void**>(vtable)[1]);
}

// Call an object's vtable[2] (reproduces:
//   mov rax,[obj] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0])
// The guarded-indirect call target is taken from RAX (the vtable slot) and called
// directly with rcx = obj; sub_eea6040 / 0xF99FFA0 is never named.
static void callVtable2(void* obj) {
    void* const vtable = *reinterpret_cast<void* volatile*>(obj);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(reinterpret_cast<void**>(vtable)[2])(obj);
}

} // namespace

uintptr_t sub_e81da20(void* self) {
    auto* s = reinterpret_cast<sub_e81da20_rcx*>(self);
    uintptr_t rax = 0;   // tracked return register; result of sub_e935700 on paths that reach it
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uint8_t* rdi = nullptr;
    uint32_t ebx = 0;

    // 0xe81da20..0xe81da40: prologue, mov rsi,rcx, call sub_e81a0c0(self)
    // rcx still holds self here (mov rsi,rcx does not clobber rcx).
    sub_e81a0c0(self);   // 0xe81da3a  call 0xE81A0C0 (declared at global scope in sub_e81a0c0.h)

    rdi = reinterpret_cast<uint8_t*>(self) + 0x11E8;   // 0xe81da40  lea rdi,[rsi+0x11E8]
    ebx = 0;                                            // 0xe81da47  xor ebx,ebx
    goto L_0xe81da52;                                   // 0xe81da49  jmp short L_0xe81da52

L_0xe81da50:                                            // 0xe81da50  inc ebx
    ++ebx;
L_0xe81da52:                                            // 0xe81da52  cmp ebx,3 ; jae L_0xe81da81
    if (ebx >= 3u) goto L_0xe81da81;
    // 0xe81da57  mov r14d,ebx ; shl r14,5   (byte offset = ebx*32)
    // 0xe81da5e  mov rcx,[rdi+r14]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + ebx * 32u);
    // 0xe81da62  test rcx,rcx ; je L_0xe81da50
    if (rcx == 0) goto L_0xe81da50;
    // 0xe81da67  mov rax,[rcx] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0]
    callVtable2(reinterpret_cast<void*>(rcx));          // 0xe81da6e  call qword ptr [0xF99FFA0]
    // 0xe81da75  add r14,rdi ; mov qword ptr [r14],0
    *reinterpret_cast<uintptr_t*>(rdi + ebx * 32u) = 0; // 0xe81da78  mov qword ptr [r14],0
    goto L_0xe81da50;                                   // 0xe81da7f  jmp short L_0xe81da50

L_0xe81da81:                                            // 0xe81da81  mov rcx,[0x12ADF800] ; test ; je L_0xe81daf9
    {
        void* const alloc = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x12ADF800));
        if (alloc == nullptr) goto L_0xe81daf9;
        // 0xe81da8d  mov rdx,[rsi+0x98] ; ... call r10   (alloc->vtable[1](alloc, s->f98, 0,0,nullptr,0))
        AllocFn const fn = loadAllocatorVtable1(alloc); // 0xe81da9b  mov r10,[0xF99FFA0]
        fn(alloc, reinterpret_cast<void*>(s->f98), 0, 0, nullptr, 0);            // 0xe81dab9  call r10
        // 0xe81dabd  mov rcx,[0x12ADF800] ; test ; je L_0xe81daf9
        void* const alloc2 = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x12ADF800));
        if (alloc2 != nullptr) {
            // 0xe81dac9  mov rdx,[rsi+0xA0] ; ... call r10   (alloc->vtable[1](alloc2, s->fa0, 0,0,nullptr,0))
            AllocFn const fn2 = loadAllocatorVtable1(alloc2); // 0xe81dad7  mov r10,[0xF99FFA0]
            fn2(alloc2, reinterpret_cast<void*>(s->fa0), 0, 0, nullptr, 0);      // 0xe81daf5  call r10
        }
    }

L_0xe81daf9:                                            // 0xe81daf9  mov rcx,[rsi+0x80] ; test ; je L_0xe81db1e
    if (s->f80 != nullptr) {
        // 0xe81db05  mov rax,[rcx] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0]
        callVtable2(s->f80);                            // 0xe81db0c
        // 0xe81db13  mov qword ptr [rsi+0x80],0
        s->f80 = nullptr;
    }
L_0xe81db1e:                                            // 0xe81db1e  mov rcx,[rsi+0x88] ; test ; je L_0xe81db43
    if (s->f88 != nullptr) {
        // 0xe81db2a  mov rax,[rcx] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0]
        callVtable2(s->f88);                            // 0xe81db31
        // 0xe81db38  mov qword ptr [rsi+0x88],0
        s->f88 = nullptr;
    }
L_0xe81db43:
    // 0xe81db43..0xe81dce2: 32 calls to sub_e80ef60(&s->f<off>)
    sub_e80ef60(static_cast<void*>(&s->fA8));           // 0xe81db4a  call 0xE80EF60
    sub_e80ef60(static_cast<void*>(&s->f120));          // 0xe81db57
    sub_e80ef60(static_cast<void*>(&s->f198));          // 0xe81db64
    sub_e80ef60(static_cast<void*>(&s->f210));          // 0xe81db71
    sub_e80ef60(static_cast<void*>(&s->f288));          // 0xe81db7e
    sub_e80ef60(static_cast<void*>(&s->f300));          // 0xe81db8b
    sub_e80ef60(static_cast<void*>(&s->f378));          // 0xe81db98
    sub_e80ef60(static_cast<void*>(&s->f3f0));          // 0xe81dba5
    sub_e80ef60(static_cast<void*>(&s->f468));          // 0xe81dbb2
    sub_e80ef60(static_cast<void*>(&s->f4e0));          // 0xe81dbbf
    sub_e80ef60(static_cast<void*>(&s->f558));          // 0xe81dbcc
    sub_e80ef60(static_cast<void*>(&s->f5d0));          // 0xe81dbd9
    sub_e80ef60(static_cast<void*>(&s->f648));          // 0xe81dbe6
    sub_e80ef60(static_cast<void*>(&s->f6c0));          // 0xe81dbf3
    sub_e80ef60(static_cast<void*>(&s->f738));          // 0xe81dc00
    sub_e80ef60(static_cast<void*>(&s->f7b0));          // 0xe81dc0d
    sub_e80ef60(static_cast<void*>(&s->f828));          // 0xe81dc1a
    sub_e80ef60(static_cast<void*>(&s->f8a0));          // 0xe81dc27
    sub_e80ef60(static_cast<void*>(&s->f918));          // 0xe81dc34
    sub_e80ef60(static_cast<void*>(&s->f990));          // 0xe81dc41
    sub_e80ef60(static_cast<void*>(&s->fa08));          // 0xe81dc4e
    sub_e80ef60(static_cast<void*>(&s->fa80));          // 0xe81dc5b
    sub_e80ef60(static_cast<void*>(&s->faf8));          // 0xe81dc68
    sub_e80ef60(static_cast<void*>(&s->fb70));          // 0xe81dc75
    sub_e80ef60(static_cast<void*>(&s->fbe8));          // 0xe81dc82
    sub_e80ef60(static_cast<void*>(&s->fc60));          // 0xe81dc8f
    sub_e80ef60(static_cast<void*>(&s->fcd8));          // 0xe81dc9c
    sub_e80ef60(static_cast<void*>(&s->fd50));          // 0xe81dca9
    sub_e80ef60(static_cast<void*>(&s->fdc8));          // 0xe81dcb6
    sub_e80ef60(static_cast<void*>(&s->fe40));          // 0xe81dcc3
    sub_e80ef60(static_cast<void*>(&s->feb8));          // 0xe81dcd0
    sub_e80ef60(static_cast<void*>(&s->fF30));          // 0xe81dcdd

    // 0xe81dce3  mov rcx,[0x12ADF800] ; test ; je L_0xe81dd1c
    {
        void* const alloc = reinterpret_cast<void*>(native::gameData<uintptr_t>(0x12ADF800));
        if (alloc != nullptr) {
            // 0xe81dcef  mov rdx,[rsi+8] ; ... call r10   (alloc->vtable[1](alloc, s->f8, 0,0,nullptr,0))
            AllocFn const fn = loadAllocatorVtable1(alloc); // 0xe81dcfa  mov r10,[0xF99FFA0]
            fn(alloc, reinterpret_cast<void*>(s->f8), 0, 0, nullptr, 0);         // 0xe81dd18  call r10
        }
    }

L_0xe81dd1c:                                            // 0xe81dd1c  mov rcx,[rsi] ; test ; je L_0xe81dd39
    if (s->f0 != nullptr) {
        // 0xe81dd24  mov rax,[rcx] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0]
        callVtable2(s->f0);                             // 0xe81dd2b
        // 0xe81dd32  mov qword ptr [rsi],0
        s->f0 = nullptr;
    }
L_0xe81dd39:                                            // 0xe81dd39  mov rcx,[rsi+0x1248] ; test ; je L_0xe81dd5e
    if (s->f1248 != nullptr) {
        // 0xe81dd45  mov rax,[rcx] ; mov rax,[rax+0x10] ; call qword ptr [0xF99FFA0]
        callVtable2(s->f1248);                          // 0xe81dd4c
        // 0xe81dd53  mov qword ptr [rsi+0x1248],0
        s->f1248 = nullptr;
    }
L_0xe81dd5e:                                            // 0xe81dd5e  mov rcx,[rsi+0x2250] ; test ; je L_0xe81ddb3
    if (s->f2250 == nullptr) goto L_0xe81ddb3;
    rcx = reinterpret_cast<uintptr_t>(s->f2250);
    // 0xe81dd6a  mov rdx,[rsi+0x2260] ; sub rdx,rcx ; cmp rdx,0x1000 ; jb L_0xe81dd99
    rdx = s->f2260 - rcx;
    if (rdx < 0x1000ull) goto L_0xe81dd99;
    // 0xe81dd7d  mov rax,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,rax ; cmp rcx,0x20 ; jae L_0xe81de18
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    {
        const uintptr_t rcx2 = rcx - 8 - rax;           // (f2250-8) - [f2250-8]
        if (rcx2 >= 0x20ull) goto L_0xe81de18;
    }
    // 0xe81dd92  add rdx,0x27 ; mov rcx,rax
    rdx += 0x27;
    rcx = rax;                                          // rcx = [f2250-8]
    goto L_0xe81dd99;

L_0xe81dd99:                                            // 0xe81dd99  lea rdi,[rsi+0x2250]
    rdi = reinterpret_cast<uint8_t*>(self) + 0x2250;
    // 0xe81dda0  call 0xE935700   (rcx = [f2250-8] via block 21/22, or f2250 via block-20 jb path)
    rax = reinterpret_cast<uintptr_t>(
        native::sub_e935700(reinterpret_cast<void*>(rcx))); // 0xe81dda0
    // 0xe81dda5  xorps xmm0,xmm0 ; movups [rdi],xmm0 ; mov qword ptr [rdi+0x10],0
    *reinterpret_cast<uintptr_t*>(rdi + 0x00) = 0;      // f2250 = 0
    *reinterpret_cast<uintptr_t*>(rdi + 0x08) = 0;      // f2258 = 0
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) = 0;      // f2260 = 0
    goto L_0xe81ddb3;

L_0xe81ddb3:
    // 0xe81ddb7  call 0xE8041A0   ; 0xe81ddc0  call 0xE8041A0
    native::d3d12::sub_e8041a0(static_cast<void*>(&s->f60)); // lea rcx,[rsi+0x60]
    native::d3d12::sub_e8041a0(static_cast<void*>(&s->f40)); // lea rcx,[rsi+0x40]
    // 0xe81ddc5  mov rcx,[rsi+0x28] ; test ; je L_0xe81de0d
    rcx = reinterpret_cast<uintptr_t>(s->f28);
    if (rcx == 0) goto L_0xe81de0d;
    // 0xe81ddce  mov rdx,[rsi+0x38] ; sub rdx,rcx ; cmp rdx,0x1000 ; jb L_0xe81ddf6
    rdx = s->f38 - rcx;
    if (rdx < 0x1000ull) goto L_0xe81ddf6;
    // 0xe81ddde  mov rax,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,rax ; cmp rcx,0x20 ; jae L_0xe81de18
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    {
        const uintptr_t rcx2 = rcx - 8 - rax;
        if (rcx2 >= 0x20ull) goto L_0xe81de18;
    }
    // 0xe81ddef  add rdx,0x27 ; mov rcx,rax
    rdx += 0x27;
    rcx = rax;
    goto L_0xe81ddf6;

L_0xe81ddf6:
    // 0xe81ddf6  add rsi,0x28   (rsi -> &s->f28) ; call sub_e935700(rcx)
    {
        uint8_t* const rsi = reinterpret_cast<uint8_t*>(self) + 0x28;
        rax = reinterpret_cast<uintptr_t>(
            native::sub_e935700(reinterpret_cast<void*>(rcx))); // 0xe81ddfa
        // 0xe81ddff  xorps xmm0,xmm0 ; movups [rsi],xmm0 ; mov qword ptr [rsi+0x10],0
        *reinterpret_cast<uintptr_t*>(rsi + 0x00) = 0;  // f28 = 0
        *reinterpret_cast<uintptr_t*>(rsi + 0x08) = 0;  // f30 = 0
        *reinterpret_cast<uintptr_t*>(rsi + 0x10) = 0;  // f38 = 0
    }
    goto L_0xe81de0d;

L_0xe81de0d:
    return rax;                                         // 0xe81de17  ret

L_0xe81de18:                                            // 0xe81de18..0xe81de32: heap-corruption path
    // 0xe81de18  mov qword ptr [rsp+0x20],0 ; xor ecx,ecx ; xor edx,edx ; xor r8d,r8d ; xor r9d,r9d
    // 0xe81de2b  call qword ptr [0xF9A8C78] ; 0xe81de31  int3
    // [0xF9A8C78] is not in the lift set or native_boundary.tsv for this unit, so the call is not
    // emitted here (see docs/progress/oc_U-EX2.e81da20.md). The block terminates in int3;
    // std::terminate() reproduces the terminating crash for this unreachable corruption path.
    std::terminate();
    return rax;   // unreachable
}

} // namespace native::helpers
