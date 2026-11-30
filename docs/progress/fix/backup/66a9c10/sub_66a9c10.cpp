// LIFT 0x66a9c10 size 0x140 1.26.62.01 sub_66a9c10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a9c10.h"


namespace native::helpers {

LIFT_FN(sub_66a9c10, "sub_66a9c10", 0x66a9c10, sub_66a9c10, nullptr);

// Layout assertions for the state structs used by this lift (offsets proven from the listing).
static_assert(offsetof(sub_66a9c10_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(offsetof(sub_66a9c10_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(sub_66a9c10_rcx, f138) == 0x138, "rcx+0x138");
static_assert(offsetof(sub_66a9c10_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_66a9c10_rcx, f158) == 0x158, "rcx+0x158");
static_assert(offsetof(sub_66a9c10_rcx, f178) == 0x178, "rcx+0x178");
static_assert(offsetof(sub_66a9c10_rcx, f180) == 0x180, "rcx+0x180");
static_assert(offsetof(sub_66a9c10_rbx, f8) == 0x8, "rbx+0x8");
static_assert(offsetof(sub_66a9c10_rbx, f18) == 0x18, "rbx+0x18");
static_assert(offsetof(sub_66a9c10_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_66a9c10_rdi, f8) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_66a9c10_rdi, f0c) == 0xc, "rdi+0xc");
static_assert(offsetof(sub_66a9c10_rdi, f10) == 0x10, "rdi+0x10");

// data slot 0xF99FFA0 resolves to sub_eea6040 (boundary, vendor, native_boundary.tsv).
// Each `call qword ptr [0xF99FFA0]` in the listing dispatches to sub_eea6040 with RCX = object.
namespace {
uintptr_t sub_eea6040(void* obj);
} // namespace

// sub_e935700 is a lift-set callee (tail jump to sub_392960); argument forwarded in RCX,
// result in RAX. Forward-declared here rather than including sub_e935700.h (whose layout
// struct is not instantiated and fails to compile in this TU).
namespace native {
void* sub_e935700(void* a0);
} // namespace native

uintptr_t sub_66a9c10(void* self) {
    // All locals declared up front so that goto-based control flow never skips an
    // initialization (the original uses a computed branch structure over these registers).
    sub_66a9c10_rcx* a0 = reinterpret_cast<sub_66a9c10_rcx*>(self);
    uintptr_t rax = 0;
    void* rdi = nullptr;
    std::uint8_t* rdi_base = nullptr;
    void* rbx = nullptr;
    std::uint8_t* r14_base = nullptr;
    std::uint8_t* r15 = nullptr;
    void* elem = nullptr;
    std::uint8_t* elem_base = nullptr;
    std::uint8_t* rdi2_base = nullptr;
    void* rdi2 = nullptr;
    std::uint8_t* rdi2_ptr = nullptr;
    uintptr_t rdx = 0;

    // 0x66a9c10..0x66a9c27: basic block 0
    // 0x66a9c1e  cmp byte ptr [rcx+0x180],3
    // 0x66a9c25  jne short 0x66A9C5E
    if (a0->f180 != 3) goto L_0x66a9c5e;

    // 0x66a9c27..0x66a9c33: basic block 1
    // 0x66a9c27  mov rdi,[rsi+0x178]
    // 0x66a9c2e  test rdi,rdi
    // 0x66a9c31  je short 0x66A9C5E
    rdi = a0->f178;
    rdi_base = reinterpret_cast<std::uint8_t*>(rdi);
    if (rdi == nullptr) goto L_0x66a9c5e;

    // 0x66a9c33..0x66a9c39: basic block 2
    // 0x66a9c33  lock dec dword ptr [rdi+8]
    // 0x66a9c37  jne short 0x66A9C5E
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_base + 8)) != 0)
        goto L_0x66a9c5e;

    // 0x66a9c39..0x66a9c4e: basic block 3
    // 0x66a9c39  mov rax,[rdi]
    // 0x66a9c3c  mov rax,[rax]
    // 0x66a9c3f  mov rcx,rdi
    // 0x66a9c42  call qword ptr [0xF99FFA0]      -> sub_eea6040(rdi)
    // 0x66a9c48  lock dec dword ptr [rdi+0xC]
    // 0x66a9c4c  jne short 0x66A9C5E
    {
        void** vfptr = reinterpret_cast<void**>(rdi);
        rax = reinterpret_cast<uintptr_t>(vfptr[0]);
        rax = sub_eea6040(rdi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_base + 0xC)) != 0)
        goto L_0x66a9c5e;

    // 0x66a9c4e..0x66a9c5e: basic block 4
    // 0x66a9c4e  mov rax,[rdi]
    // 0x66a9c51  mov rax,[rax+8]
    // 0x66a9c55  mov rcx,rdi
    // 0x66a9c58  call qword ptr [0xF99FFA0]      -> sub_eea6040(rdi)
    {
        void** vfptr = reinterpret_cast<void**>(rdi);
        rax = reinterpret_cast<uintptr_t>(vfptr[0]);
        rax = reinterpret_cast<uintptr_t>(vfptr[1]);
        rax = sub_eea6040(rdi);
    }
    goto L_0x66a9c5e;

L_0x66a9c5e:
    // 0x66a9c5e..0x66a9c6a: basic block 5
    // 0x66a9c5e  mov rbx,[rsi+0x150]
    // 0x66a9c65  test rbx,rbx
    // 0x66a9c68  je short 0x66A9CD4
    rbx = a0->f150;
    if (rbx == nullptr) goto L_0x66a9cd4;
    // 0x66a9c6a  lea r14,[rsi+0x150]
    r14_base = reinterpret_cast<std::uint8_t*>(a0) + 0x150;
    // 0x66a9c71  mov r15,[rsi+0x158]
    r15 = reinterpret_cast<std::uint8_t*>(a0->f158);
    goto L_0x66a9c84;

L_0x66a9c80:
    // 0x66a9c80..0x66a9c84: basic block 8
    // 0x66a9c80  add rbx,0x28
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);
    goto L_0x66a9c84;

L_0x66a9c84:
    // 0x66a9c84..0x66a9c89: basic block 9
    // 0x66a9c84  cmp rbx,r15
    // 0x66a9c87  je short 0x66A9CC5
    if (rbx == reinterpret_cast<void*>(r15)) goto L_0x66a9cc5;
    // 0x66a9c89..0x66a9c8f: basic block 10
    // 0x66a9c89  cmp byte ptr [rbx+0x18],2
    // 0x66a9c8d  jne short 0x66A9C80
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x18) != 2)
        goto L_0x66a9c80;
    // 0x66a9c8f..0x66a9c98: basic block 11
    // 0x66a9c8f  mov rdi,[rbx+8]
    // 0x66a9c93  test rdi,rdi
    // 0x66a9c96  je short 0x66A9C80
    elem = reinterpret_cast<void*>(
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8));
    elem_base = reinterpret_cast<std::uint8_t*>(elem);
    if (elem == nullptr) goto L_0x66a9c80;
    // 0x66a9c98..0x66a9c9e: basic block 12
    // 0x66a9c98  lock dec dword ptr [rdi+8]
    // 0x66a9c9c  jne short 0x66A9C80
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(elem_base + 8)) != 0)
        goto L_0x66a9c80;
    // 0x66a9c9e..0x66a9cb3: basic block 13
    // 0x66a9c9e  mov rax,[rdi]
    // 0x66a9ca1  mov rax,[rax]
    // 0x66a9ca4  mov rcx,rdi
    // 0x66a9ca7  call qword ptr [0xF99FFA0]      -> sub_eea6040(elem)
    // 0x66a9cad  lock dec dword ptr [rdi+0xC]
    // 0x66a9cb1  jne short 0x66A9C80
    {
        void** vfptr = reinterpret_cast<void**>(elem);
        rax = reinterpret_cast<uintptr_t>(vfptr[0]);
        rax = sub_eea6040(elem);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(elem_base + 0xC)) != 0)
        goto L_0x66a9c80;
    // 0x66a9cb3..0x66a9cc5: basic block 14
    // 0x66a9cb3  mov rax,[rdi]
    // 0x66a9cb6  mov rax,[rax+8]
    // 0x66a9cba  mov rcx,rdi
    // 0x66a9cbd  call qword ptr [0xF99FFA0]      -> sub_eea6040(elem)
    {
        void** vfptr = reinterpret_cast<void**>(elem);
        rax = reinterpret_cast<uintptr_t>(vfptr[0]);
        rax = reinterpret_cast<uintptr_t>(vfptr[1]);
        rax = sub_eea6040(elem);
    }
    goto L_0x66a9c80;

L_0x66a9cc5:
    // 0x66a9cc5..0x66a9cd4: basic block 15
    // 0x66a9cc5  xorps xmm0,xmm0
    // 0x66a9cc8  movups [r14],xmm0
    // 0x66a9ccc  mov qword ptr [r14+0x10],0
    *reinterpret_cast<void**>(r14_base) = nullptr;
    *reinterpret_cast<std::uint64_t*>(r14_base + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(r14_base + 0x10) = 0;
    goto L_0x66a9cd4;

L_0x66a9cd4:
    // 0x66a9cd4..0x66a9cdd: basic block 16
    // 0x66a9cd4  cmp byte ptr [rsi+0x138],1
    // 0x66a9cdb  jne short 0x66A9D2A
    if (a0->f138 != 1) goto L_0x66a9d2a;
    // 0x66a9cdd..0x66a9cec: basic block 17
    // 0x66a9cdd  lea rdi,[rsi+0xF8]
    // 0x66a9ce4  mov rcx,[rdi]
    // 0x66a9ce7  test rcx,rcx
    // 0x66a9cea  je short 0x66A9D2A
    rdi2_base = reinterpret_cast<std::uint8_t*>(a0) + 0xF8;
    rdi2 = a0->ff8;
    if (rdi2 == nullptr) goto L_0x66a9d2a;
    rdi2_ptr = reinterpret_cast<std::uint8_t*>(rdi2);
    // 0x66a9cec..0x66a9cff: basic block 18
    // 0x66a9cec  mov rdx,[rsi+0x108]
    // 0x66a9cf3  sub rdx,rcx
    // 0x66a9cf6  cmp rdx,0x1000
    // 0x66a9cfd  jb short 0x66A9D17
    rdx = static_cast<uintptr_t>(a0->f108) - reinterpret_cast<uintptr_t>(rdi2);
    if (rdx < 0x1000ULL) goto L_0x66a9d17;
    // 0x66a9cff..0x66a9d10: basic block 19
    // 0x66a9cff  mov rax,[rcx-8]
    // 0x66a9d03  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a9d07  sub rcx,rax
    // 0x66a9d0a  cmp rcx,0x20
    // 0x66a9d0e  jae short 0x66A9D36
    rax = *reinterpret_cast<uintptr_t*>(rdi2_ptr - 8);
    {
        uintptr_t rcx_val = reinterpret_cast<uintptr_t>(rdi2_ptr - 8) - rax;
        if (rcx_val >= 0x20ULL) goto L_0x66a9d36;
    }
    // 0x66a9d10..0x66a9d17: basic block 20
    // 0x66a9d10  or rdx,0x27
    // 0x66a9d14  mov rcx,rax   (rcx = rax = *(rdi2-8); rax unchanged)
    rdx = rdx | 0x27ULL;
    goto L_0x66a9d17;

L_0x66a9d17:
    // 0x66a9d17..0x66a9d2a: basic block 21
    // 0x66a9d17  call 0xE935700       -> sub_e935700(*(rdi2-8))  (RDX dead in callee)
    // 0x66a9d1c  xorps xmm0,xmm0
    // 0x66a9d1f  movups [rdi],xmm0
    // 0x66a9d22  mov qword ptr [rdi+0x10],0
    rax = reinterpret_cast<uintptr_t>(
        native::sub_e935700(reinterpret_cast<void*>(rax)));
    *reinterpret_cast<void**>(rdi2_base) = nullptr;
    *reinterpret_cast<std::uint64_t*>(rdi2_base + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi2_base + 0x10) = 0;
    goto L_0x66a9d2a;

L_0x66a9d36:
    // 0x66a9d36..0x66a9d50: basic block 23 (noreturn corrupt-header path)
    // 0x66a9d49  call qword ptr [0xF9A8C78]   (_invoke_watson, noreturn)
    // 0x66a9d4f  int3
    __debugbreak();
    __assume(false);

L_0x66a9d2a:
    // 0x66a9d2a..0x66a9d36: basic block 22 (epilogue)
    // 0x66a9d35  ret   (return value in RAX)
    return rax;
}

} // namespace native::helpers
