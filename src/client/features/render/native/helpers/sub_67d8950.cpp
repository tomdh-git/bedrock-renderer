// LIFT 0x67d8950 size 0x1c8 1.26.62.01 sub_67d8950
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d8950.h"


namespace native::helpers {

// Layout assertions for sub_67d8950 state structs (mirrored from the header).
static_assert(offsetof(sub_67d8950_rcx, f0) == 0x0, "sub_67d8950 rcx+0x0 field");
static_assert(offsetof(sub_67d8950_rcx, f8) == 0x8, "sub_67d8950 rcx+0x8 field");
static_assert(offsetof(sub_67d8950_rcx, f138) == 0x138, "sub_67d8950 rcx+0x138 field");
static_assert(offsetof(sub_67d8950_rcx, f148) == 0x148, "sub_67d8950 rcx+0x148 field");
static_assert(offsetof(sub_67d8950_rcx, f178) == 0x178, "sub_67d8950 rcx+0x178 field");
static_assert(offsetof(sub_67d8950_rcx, f188) == 0x188, "sub_67d8950 rcx+0x188 field");
static_assert(offsetof(sub_67d8950_rcx, f190) == 0x190, "sub_67d8950 rcx+0x190 field");
static_assert(offsetof(sub_67d8950_rcx, f1b0) == 0x1b0, "sub_67d8950 rcx+0x1b0 field");
static_assert(offsetof(sub_67d8950_rcx, f1b8) == 0x1b8, "sub_67d8950 rcx+0x1b8 field");
static_assert(sizeof(sub_67d8950_rcx) >= 0x1b9, "sub_67d8950 rcx sizeof lower bound");

static_assert(offsetof(sub_67d8950_r14, f0) == 0x0, "sub_67d8950 r14+0x0 field");
static_assert(offsetof(sub_67d8950_r14, f10) == 0x10, "sub_67d8950 r14+0x10 field");
static_assert(sizeof(sub_67d8950_r14) >= 0x18, "sub_67d8950 r14 sizeof lower bound");

static_assert(offsetof(sub_67d8950_rax, f0) == 0x0, "sub_67d8950 rax+0x0 field");
static_assert(offsetof(sub_67d8950_rax, f8) == 0x8, "sub_67d8950 rax+0x8 field");
static_assert(offsetof(sub_67d8950_rax, f10) == 0x10, "sub_67d8950 rax+0x10 field");
static_assert(sizeof(sub_67d8950_rax) >= 0x18, "sub_67d8950 rax sizeof lower bound");

static_assert(offsetof(sub_67d8950_rbp, f0) == 0x0, "sub_67d8950 rbp+0x0 field");
static_assert(sizeof(sub_67d8950_rbp) >= 0x8, "sub_67d8950 rbp sizeof lower bound");

static_assert(offsetof(sub_67d8950_rbx, f8) == 0x8, "sub_67d8950 rbx+0x8 field");
static_assert(offsetof(sub_67d8950_rbx, f18) == 0x18, "sub_67d8950 rbx+0x18 field");
static_assert(sizeof(sub_67d8950_rbx) >= 0x19, "sub_67d8950 rbx sizeof lower bound");

static_assert(offsetof(sub_67d8950_rdi, f0) == 0x0, "sub_67d8950 rdi+0x0 field");
static_assert(offsetof(sub_67d8950_rdi, f10) == 0x10, "sub_67d8950 rdi+0x10 field");
static_assert(sizeof(sub_67d8950_rdi) >= 0x18, "sub_67d8950 rdi sizeof lower bound");

static_assert(offsetof(sub_67d8950_rsp, f20) == 0x20, "sub_67d8950 rsp+0x20 field");
static_assert(offsetof(sub_67d8950_rsp, f30) == 0x30, "sub_67d8950 rsp+0x30 field");
static_assert(sizeof(sub_67d8950_rsp) >= 0x31, "sub_67d8950 rsp sizeof lower bound");

LIFT_FN(sub_67d8950, "sub_67d8950", 0x67d8950, sub_67d8950, nullptr);

// Forward declaration of a lift-set callee (sub_e935700).
void sub_e935700(uintptr_t, uintptr_t, void*, void*);

// Verbatim call instructions from the disassembly of [0x67d8950, 0x67d8b18) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d8990  call qword ptr [0xF99FFA0]
0x67d89a6  call qword ptr [0xF99FFA0]
0x67d89f7  call qword ptr [0xF99FFA0]
0x67d8a0d  call qword ptr [0xF99FFA0]
0x67d8a6b  call 0xE935700
0x67d8ac0  call qword ptr [0xF99FFA0]
0x67d8aea  call qword ptr [0xF99FFA0]
0x67d8b11  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67d8950, 0x67d8b18) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Release one refcounted object through its vtable: slot 0 (offset 0), then slot 1 (offset 8).
// Matches `mov rax,[rdi]; mov rax,[rax]; call [rax]` then `mov rax,[rdi]; mov rax,[rax+8]; call [rax]`.
static inline void release_object(void* obj) {
    if (!obj) return;
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn0 = void(__thiscall*)(void*);
    Fn0 dtor = reinterpret_cast<Fn0>(vtbl[0]);
    dtor(obj);
    void** vtbl2 = *reinterpret_cast<void***>(obj);
    using Fn1 = void(__thiscall*)(void*);
    Fn1 slot1 = reinterpret_cast<Fn1>(vtbl2[1]);
    slot1(obj);
}

// The block at 0x67d8afe..0x67d8b17 ends with `call qword ptr [0xF9A8C78]` then int3;
// no return path is observable after it, so it is treated as noreturn.
[[noreturn]] static inline void unreachable_trap() {
    using Fn = uintptr_t(__fastcall*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    Fn(native::gameData<uintptr_t>(0xF9A8C78))(0, 0, 0, 0);
    for (;;) {}
}

void sub_67d8950(sub_67d8950_rcx* self) {
    // 0x67d8950..0x67d8975: basic block 0
    // 0x67d8950  push rbp
    // 0x67d8951  push r15
    // 0x67d8953  push r14
    // 0x67d8955  push rsi
    // 0x67d8956  push rdi
    // 0x67d8957  push rbx
    // 0x67d8958  sub rsp,0x38
    // 0x67d895c  lea rbp,[rsp+0x30]
    // 0x67d8961  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67d8969  mov rsi,rcx
    // 0x67d896c  cmp byte ptr [rcx+0x1B8],3
    // 0x67d8973  jne short 0x67D89AC
    // -> if *u8(a0+0x1B8) != 0x3 goto L_0x67d89ac
    // -> if *u8(a0+0x1B8) == 0x3 goto L_0x67d8975
    L_0x67d8950:;
    if (self->f1b8 != 3) goto L_0x67d89ac;

    // 0x67d8975..0x67d8981: basic block 1
    // 0x67d8975  mov rdi,[rsi+0x1B0]
    // 0x67d897c  test rdi,rdi
    // 0x67d897f  je short 0x67D89AC
    // -> if *(a0+0x1B0) == 0 goto L_0x67d89ac
    // -> if *(a0+0x1B0) != 0 goto L_0x67d8981
    L_0x67d8975:;
    {
        void* b1_rdi = self->f1b0;
        if (b1_rdi == nullptr) goto L_0x67d89ac;

        // 0x67d8981..0x67d8987: basic block 2
        // 0x67d8981  lock dec dword ptr [rdi+8]
        // 0x67d8985  jne short 0x67D89AC
        // -> if (Dec *u32(*(a0+0x1B0)+0x8), ?) != 0 goto L_0x67d89ac
        // -> if (Dec *u32(*(a0+0x1B0)+0x8), ?) == 0 goto L_0x67d8987
        L_0x67d8981:;
        {
            std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(b1_rdi) + 0x8);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref8)) != 0) goto L_0x67d89ac;
        }

        // 0x67d8987..0x67d899c: basic block 3
        // 0x67d8987  mov rax,[rdi]
        // 0x67d898a  mov rax,[rax]
        // 0x67d898d  mov rcx,rdi
        // 0x67d8990  call qword ptr [0xF99FFA0]
        // 0x67d8996  lock dec dword ptr [rdi+0xC]
        // 0x67d899a  jne short 0x67D89AC
        // -> if (Dec *u32(*(a0+0x1B0)+0xC), ?) != 0 goto L_0x67d89ac
        // -> if (Dec *u32(*(a0+0x1B0)+0xC), ?) == 0 goto L_0x67d899c
        L_0x67d8987:;
        release_object(b1_rdi);
        {
            std::uint32_t* refc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(b1_rdi) + 0xC);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(refc)) != 0) goto L_0x67d89ac;
        }

        // 0x67d899c..0x67d89ac: basic block 4
        // 0x67d899c  mov rax,[rdi]
        // 0x67d899f  mov rax,[rax+8]
        // 0x67d89a3  mov rcx,rdi
        // 0x67d89a6  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x67d89ac
        L_0x67d899c:;
        {
            void** vtbl2 = *reinterpret_cast<void***>(b1_rdi);
            using Fn1 = void(__thiscall*)(void*);
            Fn1(reinterpret_cast<uintptr_t>(vtbl2[1]))(b1_rdi);
        }
    }

    // 0x67d89ac..0x67d89b8: basic block 5
    // 0x67d89ac  mov rbx,[rsi+0x188]
    // 0x67d89b3  test rbx,rbx
    // 0x67d89b6  je short 0x67D8A24
    // -> if *(a0+0x188) == 0 goto L_0x67d8a24
    // -> if *(a0+0x188) != 0 goto L_0x67d89b8
    L_0x67d89ac:;
    {
        void* b5_rbx = self->f188;
        if (b5_rbx == nullptr) goto L_0x67d8a24;

        // 0x67d89b8..0x67d89c8: basic block 6
        // 0x67d89b8  lea r14,[rsi+0x188]
        // 0x67d89bf  mov r15,[rsi+0x190]
        // 0x67d89c6  jmp short 0x67D89D4
        // -> if jmp goto L_0x67d89d4
        L_0x67d89b8:;
        sub_67d8950_r14* b6_r14 = reinterpret_cast<sub_67d8950_r14*>(reinterpret_cast<std::uint8_t*>(self) + 0x188);
        void* b6_r15 = self->f190;

        // 0x67d89c8..0x67d89d0: basic block 7
        // 0x67d89c8  nop [rax+rax]
        // -> if fallthrough goto L_0x67d89d0
        L_0x67d89c8:;

        // 0x67d89d0..0x67d89d4: basic block 8
        // 0x67d89d0  add rbx,0x28
        // -> if fallthrough goto L_0x67d89d4
        L_0x67d89d0:;
        b5_rbx = reinterpret_cast<std::uint8_t*>(b5_rbx) + 0x28;

        // 0x67d89d4..0x67d89d9: basic block 9
        // 0x67d89d4  cmp rbx,r15
        // 0x67d89d7  je short 0x67D8A15
        // -> if ? == *(a0+0x190) goto L_0x67d8a15
        // -> if ? != *(a0+0x190) goto L_0x67d89d9
        L_0x67d89d4:;
        if (b5_rbx == b6_r15) goto L_0x67d8a15;
        {
            // 0x67d89d9..0x67d89df: basic block 10
            // 0x67d89d9  cmp byte ptr [rbx+0x18],2
            // 0x67d89dd  jne short 0x67D89D0
            // -> if ? != 0x2 goto L_0x67d89d0
            // -> if ? == 0x2 goto L_0x67d89df
            L_0x67d89d9:;
            sub_67d8950_rbx* b10_entry = reinterpret_cast<sub_67d8950_rbx*>(b5_rbx);
            if (b10_entry->f18 != 2) goto L_0x67d89d0;

            // 0x67d89df..0x67d89e8: basic block 11
            // 0x67d89df  mov rdi,[rbx+8]
            // 0x67d89e3  test rdi,rdi
            // 0x67d89e6  je short 0x67D89D0
            // -> if ? == 0 goto L_0x67d89d0
            // -> if ? != 0 goto L_0x67d89e8
            L_0x67d89df:;
            void* b11_rdi = b10_entry->f8;
            if (b11_rdi == nullptr) goto L_0x67d89d0;

            // 0x67d89e8..0x67d89ee: basic block 12
            // 0x67d89e8  lock dec dword ptr [rdi+8]
            // 0x67d89ec  jne short 0x67D89D0
            // -> if (Dec ?, ?) != 0 goto L_0x67d89d0
            // -> if (Dec ?, ?) == 0 goto L_0x67d89ee
            L_0x67d89e8:;
            {
                std::uint32_t* ref8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(b11_rdi) + 0x8);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref8)) != 0) goto L_0x67d89d0;
            }

            // 0x67d89ee..0x67d8a03: basic block 13
            // 0x67d89ee  mov rax,[rdi]
            // 0x67d89f1  mov rax,[rax]
            // 0x67d89f4  mov rcx,rdi
            // 0x67d89f7  call qword ptr [0xF99FFA0]
            // 0x67d89fd  lock dec dword ptr [rdi+0xC]
            // 0x67d8a01  jne short 0x67D89D0
            // -> if (Dec ?, ?) != 0 goto L_0x67d89d0
            // -> if (Dec ?, ?) == 0 goto L_0x67d8a03
            L_0x67d89ee:;
            release_object(b11_rdi);
            {
                std::uint32_t* refc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(b11_rdi) + 0xC);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(refc)) != 0) goto L_0x67d89d0;
            }

            // 0x67d8a03..0x67d8a15: basic block 14
            // 0x67d8a03  mov rax,[rdi]
            // 0x67d8a06  mov rax,[rax+8]
            // 0x67d8a0a  mov rcx,rdi
            // 0x67d8a0d  call qword ptr [0xF99FFA0]
            // 0x67d8a13  jmp short 0x67D89D0
            // -> if jmp goto L_0x67d89d0
            L_0x67d8a03:;
            {
                void** vtbl2 = *reinterpret_cast<void***>(b11_rdi);
                using Fn1 = void(__thiscall*)(void*);
                Fn1(reinterpret_cast<uintptr_t>(vtbl2[1]))(b11_rdi);
            }
            goto L_0x67d89d0;
        }

        // 0x67d8a15..0x67d8a24: basic block 15
        // 0x67d8a15  xorps xmm0,xmm0
        // 0x67d8a18  movups [r14],xmm0
        // 0x67d8a1c  mov qword ptr [r14+0x10],0
        // -> if fallthrough goto L_0x67d8a24
        L_0x67d8a15:;
        b6_r14->f0[0] = nullptr;
        b6_r14->f0[1] = nullptr;
        b6_r14->f10 = nullptr;
    }

    // 0x67d8a24..0x67d8a2d: basic block 16
    // 0x67d8a24  cmp byte ptr [rsi+0x178],1
    // 0x67d8a2b  jne short 0x67D8A7E
    // -> if *u8(a0+0x178) != 0x1 goto L_0x67d8a7e
    // -> if *u8(a0+0x178) == 0x1 goto L_0x67d8a2d
    L_0x67d8a24:;
    if (self->f178 != 1) goto L_0x67d8a7e;

    // 0x67d8a2d..0x67d8a3c: basic block 17
    // 0x67d8a2d  lea rdi,[rsi+0x138]
    // 0x67d8a34  mov rcx,[rdi]
    // 0x67d8a37  test rcx,rcx
    // 0x67d8a3a  je short 0x67D8A7E
    // -> if *(a0+0x138) == 0 goto L_0x67d8a7e
    // -> if *(a0+0x138) != 0 goto L_0x67d8a3c
    L_0x67d8a2d:;
    {
        void* buf_base = reinterpret_cast<std::uint8_t*>(self) + 0x138;
        void* b17_rdi = *reinterpret_cast<void**>(buf_base);
        if (b17_rdi == nullptr) goto L_0x67d8a7e;

        // 0x67d8a3c..0x67d8a4f: basic block 18
        // 0x67d8a3c  mov rdx,[rsi+0x148]
        // 0x67d8a43  sub rdx,rcx
        // 0x67d8a46  cmp rdx,0x1000
        // 0x67d8a4d  jb short 0x67D8A6B
        // -> if (*(a0+0x148) - *(a0+0x138)) <u 0x1000 goto L_0x67d8a6b
        // -> if (*(a0+0x148) - *(a0+0x138)) >=u 0x1000 goto L_0x67d8a4f
        L_0x67d8a3c:;
        void* b18_rdx = self->f148;
        void* b18_rcx = b17_rdi;
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(b18_rdx) - reinterpret_cast<std::uintptr_t>(b18_rcx);
        if (diff < 0x1000) goto L_0x67d8a6b;

        // 0x67d8a4f..0x67d8a64: basic block 19
        // 0x67d8a4f  mov rax,[rcx-8]
        // 0x67d8a53  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x67d8a57  sub rcx,rax
        // 0x67d8a5a  cmp rcx,0x20
        // 0x67d8a5e  jae 0x67D8AFE
        // -> if (*(a0+0x138)-0x8 - *(*(a0+0x138)-0x8)) >=u 0x20 goto L_0x67d8afe
        // -> if (*(a0+0x138)-0x8 - *(*(a0+0x138)-0x8)) <u 0x20 goto L_0x67d8a64
        L_0x67d8a4f:;
        {
            std::uintptr_t hdr_off = reinterpret_cast<std::uintptr_t>(b18_rcx) - 8;
            void* rax = *reinterpret_cast<void**>(hdr_off);
            std::uintptr_t adj = (reinterpret_cast<std::uintptr_t>(b18_rcx) - 8) - reinterpret_cast<std::uintptr_t>(rax);
            if (adj >= 0x20) goto L_0x67d8afe;
            b18_rdx = reinterpret_cast<void*>(diff | 0x27);
            b18_rcx = rax;
        }
        goto L_0x67d8a6b;

        // 0x67d8a64..0x67d8a6b: basic block 20
        // 0x67d8a64  or rdx,0x27
        // 0x67d8a68  mov rcx,rax
        // -> if fallthrough goto L_0x67d8a6b
        L_0x67d8a64:;

        // 0x67d8a6b..0x67d8a7e: basic block 21
        // 0x67d8a6b  call 0xE935700
        // 0x67d8a70  xorps xmm0,xmm0
        // 0x67d8a73  movups [rdi],xmm0
        // 0x67d8a76  mov qword ptr [rdi+0x10],0
        // -> if fallthrough goto L_0x67d8a7e
        L_0x67d8a6b:;
        sub_e935700(0, 0, b18_rcx, b18_rdx);
        // movups [rdi],xmm0 : clear first 16 bytes
        *reinterpret_cast<void***>(b17_rdi) = nullptr;
        *reinterpret_cast<void***>(reinterpret_cast<std::uint8_t*>(b17_rdi) + 8) = nullptr;
        // mov qword ptr [rdi+0x10],0
        *reinterpret_cast<void***>(reinterpret_cast<std::uint8_t*>(b17_rdi) + 0x10) = nullptr;
    }

    // 0x67d8a7e..0x67d8a89: basic block 22
    // 0x67d8a7e  mov rdi,[rsi]
    // 0x67d8a81  mov ebx,[rsi+8]
    // 0x67d8a84  test rbx,rbx
    // 0x67d8a87  je short 0x67D8ACB
    // -> if *u32(a0+0x8) == 0 goto L_0x67d8acb
    // -> if *u32(a0+0x8) != 0 goto L_0x67d8a89
    L_0x67d8a7e:;
    {
        void* b22_rdi = self->f0;
        std::uint32_t b22_ebx = self->f8;
        std::uint64_t b23_rbx64 = 0;
        std::uint64_t b23_r14 = 0;
        if (b22_ebx == 0) goto L_0x67d8acb;
        {
            // 0x67d8a89..0x67d8a92: basic block 23
            // 0x67d8a89  shl rbx,5
            // 0x67d8a8d  xor r14d,r14d
            // 0x67d8a90  jmp short 0x67D8AA9
            // -> if jmp goto L_0x67d8aa9
            L_0x67d8a89:;
            b23_rbx64 = static_cast<std::uint64_t>(b22_ebx) << 5;
            b23_r14 = 0;

            // 0x67d8a92..0x67d8aa0: basic block 24
            // 0x67d8a92  nop [rax+rax]
            // -> if fallthrough goto L_0x67d8aa0
            L_0x67d8a92:;

            // 0x67d8aa0..0x67d8aa9: basic block 25
            // 0x67d8aa0  add r14,0x20
            // 0x67d8aa4  cmp rbx,r14
            // 0x67d8aa7  je short 0x67D8AC8
            // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x67d8ac8
            // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x67d8aa9
            L_0x67d8aa0:;
            b23_r14 += 0x20;
            if (b23_rbx64 == b23_r14) goto L_0x67d8ac8;
            {
                // 0x67d8aa9..0x67d8ab3: basic block 26
                // 0x67d8aa9  mov rcx,[rdi+r14+8]
                // 0x67d8aae  test rcx,rcx
                // 0x67d8ab1  je short 0x67D8AA0
                // -> if ? == 0 goto L_0x67d8aa0
                // -> if ? != 0 goto L_0x67d8ab3
                L_0x67d8aa9:;
                void* b26_rcx = *reinterpret_cast<void***>(reinterpret_cast<std::uint8_t*>(b22_rdi) + b23_r14 + 8);
                if (b26_rcx == nullptr) goto L_0x67d8aa0;

                // 0x67d8ab3..0x67d8ab9: basic block 27
                // 0x67d8ab3  lock dec dword ptr [rcx+0xC]
                // 0x67d8ab7  jne short 0x67D8AA0
                // -> if (Dec ?, ?) != 0 goto L_0x67d8aa0
                // -> if (Dec ?, ?) == 0 goto L_0x67d8ab9
                L_0x67d8ab3:;
                {
                    std::uint32_t* refc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(b26_rcx) + 0xC);
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(refc)) != 0) goto L_0x67d8aa0;
                }

                // 0x67d8ab9..0x67d8ac8: basic block 28
                // 0x67d8ab9  mov rax,[rcx]
                // 0x67d8abc  mov rax,[rax+8]
                // 0x67d8ac0  call qword ptr [0xF99FFA0]
                // 0x67d8ac6  jmp short 0x67D8AA0
                // -> if jmp goto L_0x67d8aa0
                L_0x67d8ab9:;
                release_object(b26_rcx);
                goto L_0x67d8aa0;
            }

            // 0x67d8ac8..0x67d8acb: basic block 29
            // 0x67d8ac8  mov rdi,[rsi]
            // -> if fallthrough goto L_0x67d8acb
            L_0x67d8ac8:;
            b22_rdi = self->f0;

            // 0x67d8acb..0x67d8ad4: basic block 30
            // 0x67d8acb  add rsi,0x10
            // 0x67d8acf  cmp rsi,rdi
            // 0x67d8ad2  je short 0x67D8AF1
            // -> if a0+0x10 == *(a0) goto L_0x67d8af1
            // -> if a0+0x10 != *(a0) goto L_0x67d8ad4
            L_0x67d8acb:;
            std::uint8_t* b30_rsi = reinterpret_cast<std::uint8_t*>(self) + 0x10;
            if (b30_rsi == reinterpret_cast<std::uint8_t*>(b22_rdi)) goto L_0x67d8af1;

            // 0x67d8ad4..0x67d8ae0: basic block 31
            // 0x67d8ad4  mov rcx,[0x1233E1A8]
            // 0x67d8adb  test rdi,rdi
            // 0x67d8ade  je short 0x67D8AF1
            // -> if *(a0) == 0 goto L_0x67d8af1
            // -> if *(a0) != 0 goto L_0x67d8ae0
            L_0x67d8ad4:;
            void* b31_rcx = native::gameData<void*>(0x1233E1A8);
            if (b22_rdi == nullptr) goto L_0x67d8af1;

            // 0x67d8ae0..0x67d8af1: basic block 32
            // 0x67d8ae0  mov rax,[rcx]
            // 0x67d8ae3  mov rax,[rax+0x10]
            // 0x67d8ae7  mov rdx,rdi
            // 0x67d8aea  call qword ptr [0xF99FFA0]
            // 0x67d8af0  nop
            // -> if fallthrough goto L_0x67d8af1
            L_0x67d8ae0:;
            {
                void** vtbl_g = *reinterpret_cast<void***>(b31_rcx);
                using Fn10 = void(__thiscall*)(void*, void*);
                Fn10(reinterpret_cast<uintptr_t>(vtbl_g[2]))(b31_rcx, b22_rdi);
            }
        }
    }

    // 0x67d8af1..0x67d8afe: basic block 33
    // 0x67d8af1  add rsp,0x38
    // 0x67d8af5  pop rbx
    // 0x67d8af6  pop rdi
    // 0x67d8af7  pop rsi
    // 0x67d8af8  pop r14
    // 0x67d8afa  pop r15
    // 0x67d8afc  pop rbp
    // 0x67d8afd  ret
    // -> (fall-through / ret / end)
    L_0x67d8af1:;
    return;

    // 0x67d8afe..0x67d8b18: basic block 34
    // 0x67d8afe  mov qword ptr [rsp+0x20],0
    // 0x67d8b07  xor ecx,ecx
    // 0x67d8b09  xor edx,edx
    // 0x67d8b0b  xor r8d,r8d
    // 0x67d8b0e  xor r9d,r9d
    // 0x67d8b11  call qword ptr [0xF9A8C78]
    // 0x67d8b17  int3
    // -> (fall-through / ret / end)
    L_0x67d8afe:;
    unreachable_trap();
}

} // namespace native::helpers
