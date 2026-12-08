// LIFT 0xe818050 size 0x438 1.26.62.01 sub_e818050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e818050.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Callee declarations matching the argument setup observed at each call site.
// Lift-set callees are called through their native symbols; sub_ebd18f0 has no
// function declaration in its header, only the fn type alias, so it is declared
// here. sub_45eb90 and sub_eec6de0 are outside the lift set and are declared
// extern "C" as sub_<rva>.
extern "C" bool sub_e818490(void* manager, std::uint64_t targetFence, std::uint32_t timeoutMs);
extern "C" void sub_e80ecb0(void* manager, std::uint32_t timeout);
extern "C" std::uint8_t* sub_e81ac80(void* manager);
extern "C" int sub_e92a800(void* a0, void* arg2);
extern "C" void sub_ebd18f0(void* dest, int dest_stride, std::uint32_t inner_count,
                            std::uint32_t outer_count, void* unused_arg5,
                            const void* src, int src_stride);
uintptr_t sub_e815590(void* self, void* out, const char* name, void* a4,
                      std::uint32_t a5);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::size_t n);
extern "C" void sub_45eb90(void* a1, void* out);
extern "C" void sub_e951550(std::uintptr_t cookie);  // boundary crt (security failure)

// Guarded indirect call contract: `call qword ptr [0xF99FFA0]` invokes the
// function pointer that was loaded into RAX immediately before it.
using GuardedFn = uintptr_t (*)(void*, ...);

// Anchor the word static_assert in this translation unit (required alongside the
// offsetof checks in the header).
static_assert(offsetof(sub_e818050_rcx, f0) == 0x0, "sub_e818050 layout anchor");

LIFT_FN(sub_e818050, "sub_e818050", 0xe818050, sub_e818050, nullptr);

uintptr_t sub_e818050(void* self) {
    auto a0 = static_cast<sub_e818050_rcx*>(self);

    // Stack frame (rsp-relative, 0x160 bytes). Fields mirror the stack slots
    // accessed by the listing at their documented offsets.
    sub_e818050_rsp stk{};

    // Persistent registers across blocks.
    void* r15 = nullptr;
    void* r12 = nullptr;
    void* rdi = nullptr;
    void* r14 = nullptr;
    std::uint32_t ebx = 0;
    std::uint32_t ebp = 0;

    // Temporaries (hoisted so gotos never skip initialization).
    void* rax = nullptr;
    void* obj = nullptr;
    void* vtable = nullptr;
    void* fn = nullptr;
    void* obj1 = nullptr;
    void* ret = nullptr;
    const char* name = nullptr;

    // Cookie (security guard) - mirror of [0x1230A0C0] xor rsp.
    std::uintptr_t cookie =
        native::gameData<std::uintptr_t>(0x1230A0C0) ^
        reinterpret_cast<std::uintptr_t>(&stk);
    stk.f158 = cookie;  // [rsp+0x158]

L_0xe818050:;  // 0xe818050..0xe8180a9 block 0
    // mov eax,[rcx+0xC9C6D0]; dec eax; xor edx,edx; div [rcx+0x19FAC]; mov ebx,edx
    {
        std::uint32_t idx = static_cast<std::uint32_t>(a0->fc9c6d0) - 1u;
        std::uint32_t divisor = a0->f19fac;
        ebx = idx % divisor;                      // edx = remainder (index)
        (void)idx;                                // eax = quotient (unused)
    }
    rdi = rdi;                                    // mov rdi,r8 (r8 is the caller's 4th arg)
    r14 = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(a0) + 0xCC9268);  // lea r14,[rcx+0xCC9268]
    void* rdx0 = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a0) + 0x30 + static_cast<std::size_t>(ebx) * 8);  // [rcx+rbx*8+0x30] inline array
    // call 0xE818490(r14, rdx0, 0xFFFFFFFF)
    if (sub_e818490(r14, reinterpret_cast<std::uint64_t>(rdx0), 0xFFFFFFFFu) != 0) {
        goto L_0xe8180bb;
    }
L_0xe8180a9:;  // 0xe8180a9..0xe8180bb block 1
    // mov rax,[rsi+0x3C563B0]; cmp [rax+0x30],-1; je -> block 12
    rax = a0->f3c563b0;
    if (*reinterpret_cast<std::int64_t*>(
            reinterpret_cast<std::uint8_t*>(rax) + 0x30) == -1) {
        goto L_0xe81845b;
    }
    // fallthrough -> block 2
L_0xe8180bb:;  // 0xe8180bb..0xe8180c5 block 2
    // mov r12,[rsi+rbx*8+0x18]; test r12,r12; je -> block 4
    r12 = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a0) + 0x18 + static_cast<std::size_t>(ebx) * 8);  // [rcx+rbx*8+0x18] inline array
    if (r12 == nullptr) {
        goto L_0xe8180e5;
    }
    // fallthrough -> block 3
L_0xe8180c5:;  // 0xe8180c5..0xe8180e5 block 3
    // lea rdx,[rsp+0x100]; mov rcx,r12; call 0x45EB90; mov ebp,[rsp+0x110]; mov ebx,[rsp+0x118]
    sub_45eb90(r12, &stk.f100);
    ebp = stk.f110;
    ebx = stk.f118;
    goto L_0xe818110;
L_0xe8180e5:;  // 0xe8180e5..0xe818110 block 4
    // xorps xmm0,xmm0; zero [rsp+0x100..0x130]; mov qword [rsp+0x130],0; ebx=0; ebp=0
    stk.f120 = 0;
    stk.f130 = 0;
    ebx = 0;
    ebp = 0;
    // fallthrough -> block 5
L_0xe818110:;  // 0xe818110..0xe8181c3 block 5
    // mov rcx,[rsi+0x400]; mov rax,[rcx]; mov rax,[rax+0x130]  (vtable method)
    // call guarded fn(obj=self->f400, rdx=&rsp+0x100, r8=0, r9=1,
    //   stack:[rsp+0x20]=0,[rsp+0x28]=&rsp+0xE0,[rsp+0x30]=&rsp+0xDC,[rsp+0x38]=&rsp+0xC8,[rsp+0x40]=&rsp+0xD0)
    {
        obj = a0->f400;
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x130);
        stk.f40 = 0;
        stk.f38 = 0;
        stk.f30 = 0;
        stk.f28 = 0;
        stk.f20 = 0;
        reinterpret_cast<GuardedFn>(fn)(
            obj, &stk.f100, 0, 1, 0, &stk.fe0, &stk.fdc, &stk.fdc, &stk.f130);
    }
    // mov eax,[rsp+0x130]; mov rcx,[rsp+0xD0]; [rsp+0x30]=eax; [rsp+0x20]=rcx; [rsp+0x28]=0x400
    stk.f30 = static_cast<std::uint8_t>(stk.f130);
    stk.f20 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(stk.fd0));
    stk.f28 = 0x400u;
    // lea r8,[0xF847B60] "LScreenshot"; lea rdx,[rsp+0x80]; mov rcx,rsi; mov r9d,3; call 0xE815590
    name = reinterpret_cast<const char*>(
        native::imageBase() + 0xF847B60);
    r15 = reinterpret_cast<void*>(sub_e815590(self, &stk.f80, name,
                                              reinterpret_cast<void*>(native::imageBase() + 0xF847B60), 3u));
    // mov r15,[rsp+0x80]; test r15,r15; je -> block 10
    r15 = stk.f80;
    if (r15 == nullptr) {
        goto L_0xe818432;
    }
    // fallthrough -> block 6
L_0xe8181c3:;  // 0xe8181c3..0xe81841a block 6
    // mov [rsp+0xB0],0; [rsp+0xBC]=ebp; [rsp+0xC0]=ebx; [rsp+0xB8]=0; [rsp+0xC4]=1
    stk.fb0 = 0;
    stk.fbc = static_cast<std::uint8_t>(ebp);
    stk.fc0 = static_cast<std::uint8_t>(ebx);
    stk.fb8 = 0;
    stk.fc4 = 1;
    // mov rax,[rsi+0x19F58]; mov qword [rsp+0x80],0; [rsp+0x88]=r12; ecx=-1; [rsp+0x90]=rcx; [rsp+0x98]=0x800
    obj1 = a0->f19f58;
    stk.f80 = nullptr;
    stk.f88 = 0;
    stk.f90[0] = reinterpret_cast<std::uintptr_t>(r12);
    stk.f90[1] = 0xFFFFFFFFu;
    stk.fa0[0] = 0x800u;
    // mov rcx,[rax+0x30]; mov rax,[rcx]; mov rax,[rax+0xD0]  (vtable method)
    // lea r8,[rsp+0x80]; mov edx,1; call guarded fn(obj=[obj1+0x30], rdx=1, r8=&rsp+0x80)
    {
        obj = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(obj1) + 0x30);
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0xD0);
        stk.f80 = nullptr;
        stk.f88 = 1;
        reinterpret_cast<GuardedFn>(fn)(obj, 1, &stk.f80);
    }
    // mov [rsp+0x80],r15; [rsp+0x88]=1; movups [rsp+0x90]=[rsp+0xE0]; [rsp+0xA0]=[rsp+0xF0]
    stk.f80 = r15;
    stk.f88 = 1;
    stk.f90[0] = stk.fe0[0];
    stk.f90[1] = stk.fe0[1];
    stk.fa0[0] = stk.ff0[0];
    stk.fa0[1] = stk.ff0[1];
    // xorps; [rsp+0x68]=0; [rsp+0x58]=0; [rsp+0x78]=0; [rsp+0x50]=r12
    stk.f68[0] = 0;
    stk.f68[1] = 0;
    stk.f58[0] = 0;
    stk.f58[1] = 0;
    stk.f78 = 0;
    stk.f50 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r12));
    // mov rax,[rsi+0x19F58]; rcx=[rax+0x30]; rax=[rcx]; rax=[rax+0x80]  (vtable method)
    // lea rdx,[rsp+0xB0]; [rsp+0x30]=rdx; lea rdx,[rsp+0x50]; [rsp+0x28]=rdx; [rsp+0x20]=0
    // lea rdx,[rsp+0x80]; r8=0; r9=0; call guarded fn(obj=[obj1+0x30], rdx=&rsp+0xB0, r8=0, r9=0,
    //   stack:[rsp+0x20]=0,[rsp+0x28]=&rsp+0x50,[rsp+0x30]=&rsp+0xB0)
    {
        obj = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(obj1) + 0x30);
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x80);
        stk.fb0 = 0;
        stk.fb8 = 0;
        stk.fbc = 0;
        stk.fc0 = 0;
        stk.fc4 = 1;
        stk.f50 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r12));
        stk.f58[0] = 0;
        stk.f58[1] = 0;
        stk.f68[0] = 0;
        stk.f68[1] = 0;
        stk.f78 = 0;
        reinterpret_cast<GuardedFn>(fn)(obj, &stk.fb0, 0, 0, 0, &stk.f50, &stk.fb0);
    }
    // mov rax,[rsi+0x19F58]; [rsp+0x138]=0; [rsp+0x140]=r12; rcx=0x800FFFFFFFF; [rsp+0x148]=rcx; [rsp+0x150]=0
    obj1 = a0->f19f58;
    stk.f138 = nullptr;
    stk.f140 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r12));
    stk.f148 = 0;
    stk.f150 = 0;
    // mov rcx,[rax+0x30]; rax=[rcx]; rax=[rax+0xD0]  (vtable method)
    // lea r8,[rsp+0x138]; mov edx,1; call guarded fn(obj=[obj1+0x30], rdx=1, r8=&rsp+0x138)
    {
        obj = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(obj1) + 0x30);
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0xD0);
        reinterpret_cast<GuardedFn>(fn)(obj, 1, &stk.f138);
    }
    // mov rax,[rsi]; rax=[rax+0x1E8]; rcx=rsi; edx=0; call guarded fn(obj=self, rdx=0)
    {
        vtable = *reinterpret_cast<void**>(a0);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x1E8);
        reinterpret_cast<GuardedFn>(fn)(a0, 0);
    }
    // mov rcx,r14; edx=0xFFFFFFFF; call 0xE80ECB0(r14, -1)
    sub_e80ecb0(r14, 0xFFFFFFFFu);
    // mov rcx,r14; call 0xE81AC80; [rsi+0x19F58]=rax
    ret = sub_e81ac80(r14);
    a0->f19f58 = ret;
    // mov rax,[r15]; rax=[rax+0x40]; lea r9,[rsp+0x138]; rcx=r15; edx=0; r8=0; call guarded fn(obj=r15, rdx=0, r8=0, r9=&rsp+0x138)
    {
        obj = r15;
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x40);
        reinterpret_cast<GuardedFn>(fn)(obj, 0, 0, &stk.f138);
    }
    // edx=[rsp+0xF8]; rcx=[rsp+0x138]; [rsp+0x28]=edx; [rsp+0x20]=rcx; r8d=ebp; r9d=ebx; call 0xEBD18F0
    {
        std::uint32_t edx = static_cast<std::uint32_t>(stk.ff0[1] & 0xFFFFFFFFu);  // [rsp+0xF8]
        sub_ebd18f0(stk.f80, static_cast<int>(edx), ebp, ebx, nullptr,
                    stk.f138, static_cast<int>(edx));
    }
    // mov rcx,[0x12ADF808]; edx=[rsp+0xD0]; r8=[rsp+0x138]; r9d=[rsp+0xF8]
    // rax=[rcx]; rax=[rax+0x90]; [rsp+0x30]=edx; [rsp+0x28]=r8; [rsp+0x20]=r9d; [rsp+0x38]=0
    // rdx=rdi; r8d=ebp; r9d=ebx; call guarded fn(obj=[data_12adf808], rdx=rdi, r8=ebp, r9=ebx,
    //   stack:[rsp+0x20]=ebx,[rsp+0x28]=&rsp+0x138,[rsp+0x30]=[rsp+0xD0],[rsp+0x38]=0)
    {
        void* globalObj = native::gameData<void*>(0x12ADF808);
        vtable = *reinterpret_cast<void**>(globalObj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x90);
        std::uint32_t edx = stk.fdc;                    // [rsp+0xD0]
        std::uintptr_t r9d = reinterpret_cast<std::uintptr_t>(stk.ff0) & 0xFFFFFFFFu;  // [rsp+0xF8]
        stk.f30 = static_cast<std::uint8_t>(edx);
        stk.f28 = reinterpret_cast<std::uintptr_t>(stk.f138);
        stk.f20 = static_cast<std::uint32_t>(r9d);
        stk.f38 = 0;
        reinterpret_cast<GuardedFn>(fn)(
            globalObj, rdi, ebp, ebx, static_cast<std::uint32_t>(r9d), stk.f138,
            reinterpret_cast<void*>(edx), nullptr);
    }
    // mov rax,[r15]; rax=[rax+0x48]; rcx=r15; edx=0; r8=0; call guarded fn(obj=r15, rdx=0, r8=0)
    {
        obj = r15;
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x48);
        reinterpret_cast<GuardedFn>(fn)(obj, 0, 0);
    }
    // rcx=[rsi+0x19F20]; test rcx,rcx; setne al; and al,[rsi+0x55]; cmp al,1; jne -> block 8
    {
        std::uint8_t al = (a0->f19f20 != 0) ? 1u : 0u;
        al = static_cast<std::uint8_t>(al & a0->f55);
        if (al == 1) {
            goto L_0xe81841a;
        }
    }
    // fallthrough -> block 8
L_0xe81841a:;  // 0xe81841a..0xe818422 block 7
    // mov rdx,r15; call 0xE92A800(r15, r15)
    sub_e92a800(r15, r15);
    // fallthrough -> block 8
L_0xe818422:;  // 0xe818422..0xe818432 block 8
    // mov rax,[r15]; rax=[rax+0x10]; rcx=r15; call guarded fn(obj=r15, rdx=[r15+0x10])
    {
        obj = r15;
        vtable = *reinterpret_cast<void**>(obj);
        fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 0x10);
        std::uintptr_t rdx = *reinterpret_cast<std::uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(obj) + 0x10);
        reinterpret_cast<GuardedFn>(fn)(obj, reinterpret_cast<void*>(rdx));
    }
    // fallthrough -> block 9
L_0xe818432:;  // 0xe818432..0xe818449 block 9
    // mov rax,[rsp+0x158]; xor rax,rsp; mov rcx,[0x1230A0C0]; cmp rcx,rax; jne -> block 13
    {
        std::uintptr_t stored = stk.f158;
        std::uintptr_t check = stored ^ reinterpret_cast<std::uintptr_t>(&stk);
        if (check != native::gameData<std::uintptr_t>(0x1230A0C0)) {
            goto L_0xe818477;
        }
    }
    // fallthrough -> block 10 (epilogue)
L_0xe818449:;
    return 0;
L_0xe81845b:;  // 0xe81845b..0xe818464 block 11
    // cmp [rsi+0x19F88],5; jl -> block 10; fallthrough block 12
    if (static_cast<std::int32_t>(a0->f19f88) < 5) {
        goto L_0xe818432;
    }
    // fallthrough -> block 12
L_0xe818464:;  // 0xe818464..0xe818477 block 12
    // mov rax,0x887A000500000004; [rsi+0x19F88]=rax; jmp block 10
    {
        static volatile std::uint32_t packedLo = 0x4u;
        static volatile std::uint32_t packedHi = 0x887A0005u;
        *reinterpret_cast<std::uint64_t*>(&a0->f19f88) =
            (static_cast<std::uint64_t>(packedHi) << 32) | packedLo;
    }
    goto L_0xe818432;
L_0xe818477:;  // 0xe818477..0xe818488 block 13
    // mov rcx,[rsp+0x158]; xor rcx,rsp; call 0xE951550
    sub_e951550(stk.f158 ^ reinterpret_cast<std::uintptr_t>(&stk));
    // int3 (unreachable)
    return 0;
}

} // namespace native::helpers
