// LIFT 0x66cc660 size 0x140 1.26.62.01 sub_66cc660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cc660.h"
#include "client/features/render/rewrite/RewriteRegistry.h"


namespace native::helpers {

// sub_66cc660 (0x66cc660, size 0x140, 1.26.62.01).
//
// Full reversal of [0x66cc660, 0x66cc7a0):
//   Block 0: prologue; if (*u8(self+0x1B0) != 3) goto block 5
//   Block 1: rdi = self->f1a8; if (rdi == 0) goto block 5
//   Block 2: lock dec [rdi+8]; if != 0 goto block 5
//   Block 3: vtable[0](rdi); lock dec [rdi+0xC]; if != 0 goto block 5
//   Block 4: vtable[1](rdi); fallthrough to block 5
//   Block 5: rbx = self->f180; if (rbx == 0) goto block 16
//   Block 6: r14 = &self->f180; r15 = self->f188; goto block 9
//   Block 8: rbx += 0x28; goto block 9
//   Block 9: if (rbx == r15) goto block 15
//   Block 10: if (*u8(rbx+0x18) != 2) goto block 8
//   Block 11: rdi = *(rbx+8); if (rdi == 0) goto block 8
//   Block 12: lock dec [rdi+8]; if != 0 goto block 8
//   Block 13: vtable[0](rdi); lock dec [rdi+0xC]; if != 0 goto block 8
//   Block 14: vtable[1](rdi); goto block 8
//   Block 15: clear 16 bytes at &self->f180; self->f190 = 0; fallthrough to block 16
//   Block 16: if (*u8(self+0x170) != 1) goto block 22
//   Block 17: f130_ptr = &self->f130; if (*f130_ptr == 0) goto block 22
//   Block 18: rdx = self->f140 - (u64)f130; if (rdx <u 0x1000) goto block 21
//   Block 19: rax = *(f130-8); rcx = (f130-8) - rax; if (rcx >=u 0x20) goto block 23
//   Block 20: rdx |= 0x27; rcx = rax; fallthrough to block 21
//   Block 21: sub_e935700(rcx); clear f130/f138/f140; goto block 22
//   Block 22: epilogue; ret
//   Block 23: fail path: [0xF9A8C78](0,0,0,0); int3 (noreturn)

// Verbatim call instructions from the disassembly of [0x66cc660, 0x66cc7a0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66cc692  call qword ptr [0xF99FFA0]
0x66cc6a8  call qword ptr [0xF99FFA0]
0x66cc6f7  call qword ptr [0xF99FFA0]
0x66cc70d  call qword ptr [0xF99FFA0]
0x66cc767  call 0xE935700
0x66cc799  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66cc660(void* self) {
    uint8_t* const thisObj = reinterpret_cast<uint8_t*>(self);

    // Block-local state (set before read on all reaching paths)
    void* rdi = nullptr;
    void** vtable = nullptr;
    void* rbx = nullptr;
    void** r14 = nullptr;
    std::uint64_t r15 = 0;
    void** f130_ptr = nullptr;
    std::uint64_t rax_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t f140_val = 0;
    uintptr_t result = 0;

    // 0x66cc660..0x66cc677: basic block 0
    // 0x66cc660  push r15
    // 0x66cc662  push r14
    // 0x66cc664  push rsi
    // 0x66cc665  push rdi
    // 0x66cc666  push rbx
    // 0x66cc667  sub rsp,0x30
    // 0x66cc66b  mov rsi,rcx
    // 0x66cc66e  cmp byte ptr [rcx+0x1B0],3
    // 0x66cc675  jne short 0x66CC6AE
    L_0x66cc660:;
    if (*reinterpret_cast<std::uint8_t*>(thisObj + 0x1B0) != 3) goto L_0x66cc6ae;

    // 0x66cc677..0x66cc683: basic block 1
    // 0x66cc677  mov rdi,[rsi+0x1A8]
    // 0x66cc67e  test rdi,rdi
    // 0x66cc681  je short 0x66CC6AE
    L_0x66cc677:;
    rdi = *reinterpret_cast<void**>(thisObj + 0x1A8);
    if (rdi == nullptr) goto L_0x66cc6ae;

    // 0x66cc683..0x66cc689: basic block 2
    // 0x66cc683  lock dec dword ptr [rdi+8]
    // 0x66cc687  jne short 0x66CC6AE
    L_0x66cc683:;
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 8)) != 0)
        goto L_0x66cc6ae;

    // 0x66cc689..0x66cc69e: basic block 3
    // 0x66cc689  mov rax,[rdi]
    // 0x66cc68c  mov rax,[rax]
    // 0x66cc68f  mov rcx,rdi
    // 0x66cc692  call qword ptr [0xF99FFA0]
    // 0x66cc698  lock dec dword ptr [rdi+0xC]
    // 0x66cc69c  jne short 0x66CC6AE
    L_0x66cc689:;
    vtable = *reinterpret_cast<void***>(rdi);
    ((void(*)(void*))vtable[0])(rdi);
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) != 0)
        goto L_0x66cc6ae;

    // 0x66cc69e..0x66cc6ae: basic block 4
    // 0x66cc69e  mov rax,[rdi]
    // 0x66cc6a1  mov rax,[rax+8]
    // 0x66cc6a5  mov rcx,rdi
    // 0x66cc6a8  call qword ptr [0xF99FFA0]
    L_0x66cc69e:;
    vtable = *reinterpret_cast<void***>(rdi);
    ((void(*)(void*))vtable[1])(rdi);
    goto L_0x66cc6ae;

    // 0x66cc6ae..0x66cc6ba: basic block 5
    // 0x66cc6ae  mov rbx,[rsi+0x180]
    // 0x66cc6b5  test rbx,rbx
    // 0x66cc6b8  je short 0x66CC724
    L_0x66cc6ae:;
    rbx = *reinterpret_cast<void**>(thisObj + 0x180);
    if (rbx == nullptr) goto L_0x66cc724;

    // 0x66cc6ba..0x66cc6ca: basic block 6
    // 0x66cc6ba  lea r14,[rsi+0x180]
    // 0x66cc6c1  mov r15,[rsi+0x188]
    // 0x66cc6c8  jmp short 0x66CC6D4
    L_0x66cc6ba:;
    r14 = reinterpret_cast<void**>(thisObj + 0x180);
    r15 = *reinterpret_cast<std::uint64_t*>(thisObj + 0x188);
    goto L_0x66cc6d4;

    // 0x66cc6ca..0x66cc6d0: basic block 7
    // 0x66cc6ca  nop [rax+rax]
    L_0x66cc6ca:;
    goto L_0x66cc6d0;

    // 0x66cc6d0..0x66cc6d4: basic block 8
    // 0x66cc6d0  add rbx,0x28
    L_0x66cc6d0:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 0x28);
    goto L_0x66cc6d4;

    // 0x66cc6d4..0x66cc6d9: basic block 9
    // 0x66cc6d4  cmp rbx,r15
    // 0x66cc6d7  je short 0x66CC715
    L_0x66cc6d4:;
    if (rbx == reinterpret_cast<void*>(r15)) goto L_0x66cc715;

    // 0x66cc6d9..0x66cc6df: basic block 10
    // 0x66cc6d9  cmp byte ptr [rbx+0x18],2
    // 0x66cc6dd  jne short 0x66CC6D0
    L_0x66cc6d9:;
    if (*reinterpret_cast<std::uint8_t*>(
            reinterpret_cast<uint8_t*>(rbx) + 0x18) != 2)
        goto L_0x66cc6d0;

    // 0x66cc6df..0x66cc6e8: basic block 11
    // 0x66cc6df  mov rdi,[rbx+8]
    // 0x66cc6e3  test rdi,rdi
    // 0x66cc6e6  je short 0x66CC6D0
    L_0x66cc6df:;
    rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 8);
    if (rdi == nullptr) goto L_0x66cc6d0;

    // 0x66cc6e8..0x66cc6ee: basic block 12
    // 0x66cc6e8  lock dec dword ptr [rdi+8]
    // 0x66cc6ec  jne short 0x66CC6D0
    L_0x66cc6e8:;
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 8)) != 0)
        goto L_0x66cc6d0;

    // 0x66cc6ee..0x66cc703: basic block 13
    // 0x66cc6ee  mov rax,[rdi]
    // 0x66cc6f1  mov rax,[rax]
    // 0x66cc6f4  mov rcx,rdi
    // 0x66cc6f7  call qword ptr [0xF99FFA0]
    // 0x66cc6fd  lock dec dword ptr [rdi+0xC]
    // 0x66cc701  jne short 0x66CC6D0
    L_0x66cc6ee:;
    vtable = *reinterpret_cast<void***>(rdi);
    ((void(*)(void*))vtable[0])(rdi);
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) != 0)
        goto L_0x66cc6d0;

    // 0x66cc703..0x66cc715: basic block 14
    // 0x66cc703  mov rax,[rdi]
    // 0x66cc706  mov rax,[rax+8]
    // 0x66cc70a  mov rcx,rdi
    // 0x66cc70d  call qword ptr [0xF99FFA0]
    // 0x66cc713  jmp short 0x66CC6D0
    L_0x66cc703:;
    vtable = *reinterpret_cast<void***>(rdi);
    ((void(*)(void*))vtable[1])(rdi);
    goto L_0x66cc6d0;

    // 0x66cc715..0x66cc724: basic block 15
    // 0x66cc715  xorps xmm0,xmm0
    // 0x66cc718  movups [r14],xmm0
    // 0x66cc71c  mov qword ptr [r14+0x10],0
    L_0x66cc715:;
    r14[0] = nullptr;
    r14[1] = nullptr;
    r14[2] = nullptr;
    goto L_0x66cc724;

    // 0x66cc724..0x66cc72d: basic block 16
    // 0x66cc724  cmp byte ptr [rsi+0x170],1
    // 0x66cc72b  jne short 0x66CC77A
    L_0x66cc724:;
    if (*reinterpret_cast<std::uint8_t*>(thisObj + 0x170) != 1) goto L_0x66cc77a;

    // 0x66cc72d..0x66cc73c: basic block 17
    // 0x66cc72d  lea rdi,[rsi+0x130]
    // 0x66cc734  mov rcx,[rdi]
    // 0x66cc737  test rcx,rcx
    // 0x66cc73a  je short 0x66CC77A
    L_0x66cc72d:;
    f130_ptr = reinterpret_cast<void**>(thisObj + 0x130);
    if (*f130_ptr == nullptr) goto L_0x66cc77a;

    // 0x66cc73c..0x66cc74f: basic block 18
    // 0x66cc73c  mov rdx,[rsi+0x140]
    // 0x66cc743  sub rdx,rcx
    // 0x66cc746  cmp rdx,0x1000
    // 0x66cc74d  jb short 0x66CC767
    L_0x66cc73c:;
    f140_val = *reinterpret_cast<std::uint64_t*>(thisObj + 0x140);
    rdx_val = f140_val - reinterpret_cast<std::uint64_t>(*f130_ptr);
    if (rdx_val < 0x1000) goto L_0x66cc767;

    // 0x66cc74f..0x66cc760: basic block 19
    // 0x66cc74f  mov rax,[rcx-8]
    // 0x66cc753  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66cc757  sub rcx,rax
    // 0x66cc75a  cmp rcx,0x20
    // 0x66cc75e  jae short 0x66CC786
    L_0x66cc74f:;
    rax_val = *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<uint8_t*>(*f130_ptr) - 8);
    rcx_val = reinterpret_cast<std::uint64_t>(*f130_ptr) - 8 - rax_val;
    if (rcx_val >= 0x20) goto L_0x66cc786;

    // 0x66cc760..0x66cc767: basic block 20
    // 0x66cc760  or rdx,0x27
    // 0x66cc764  mov rcx,rax
    L_0x66cc760:;
    rdx_val |= 0x27;
    rcx_val = rax_val;
    goto L_0x66cc767;

    // 0x66cc767..0x66cc77a: basic block 21
    // 0x66cc767  call 0xE935700
    // 0x66cc76c  xorps xmm0,xmm0
    // 0x66cc76f  movups [rdi],xmm0
    // 0x66cc772  mov qword ptr [rdi+0x10],0
    L_0x66cc767:;
    result = reinterpret_cast<uintptr_t>(
        native::sub_e935700(reinterpret_cast<void*>(rcx_val)));
    f130_ptr[0] = nullptr;
    f130_ptr[1] = nullptr;
    f130_ptr[2] = nullptr;
    goto L_0x66cc77a;

    // 0x66cc77a..0x66cc786: basic block 22
    // 0x66cc77a  add rsp,0x30
    // 0x66cc77e  pop rbx
    // 0x66cc77f  pop rdi
    // 0x66cc780  pop rsi
    // 0x66cc781  pop r14
    // 0x66cc783  pop r15
    // 0x66cc785  ret
    L_0x66cc77a:;
    return result;

    // 0x66cc786..0x66cc7a0: basic block 23
    // 0x66cc786  mov qword ptr [rsp+0x20],0   (dead store, never read)
    // 0x66cc78f  xor ecx,ecx
    // 0x66cc791  xor edx,edx
    // 0x66cc793  xor r8d,r8d
    // 0x66cc796  xor r9d,r9d
    // 0x66cc799  call qword ptr [0xF9A8C78]
    // 0x66cc79f  int3
    L_0x66cc786:;
    auto failFn = reinterpret_cast<FailFn>(
        *reinterpret_cast<const std::uintptr_t*>(
            RewriteRegistry::imageBase() + kRvaFailSlot));
    failFn(nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
    __assume(false);
}

} // namespace native::helpers

// Registry entry: name, Sigs.json symbol, knownRva, lifted function, footprint.
LIFT_FN(sub_66cc660, "sub_66cc660", 0x66cc660, ::native::helpers::sub_66cc660, nullptr);

// Layout assertions in source (liftcheck checks source or dossier).
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f130) == 0x130, "sub_66cc660 rcx+0x130 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f140) == 0x140, "sub_66cc660 rcx+0x140 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f170) == 0x170, "sub_66cc660 rcx+0x170 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f180) == 0x180, "sub_66cc660 rcx+0x180 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f188) == 0x188, "sub_66cc660 rcx+0x188 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f1a8) == 0x1a8, "sub_66cc660 rcx+0x1a8 field");
static_assert(offsetof(native::helpers::sub_66cc660_rcx, f1b0) == 0x1b0, "sub_66cc660 rcx+0x1b0 field");
static_assert(offsetof(native::helpers::sub_66cc660_elem, f8) == 0x8, "sub_66cc660 elem+0x8 field");
static_assert(offsetof(native::helpers::sub_66cc660_elem, f18) == 0x18, "sub_66cc660 elem+0x18 field");
static_assert(offsetof(native::helpers::sub_66cc660_refobj, f0) == 0x0, "sub_66cc660 refobj+0x0 field");
