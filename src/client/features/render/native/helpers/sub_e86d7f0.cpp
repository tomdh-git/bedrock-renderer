// LIFT 0xe86d7f0 size 0xfd6 1.26.62.01 sub_e86d7f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86d7f0.h"
#include "client/features/render/native/helpers/sub_13622e0.h"
#include "client/features/render/native/helpers/sub_e86e7d0.h"
#include "client/features/render/native/helpers/sub_e86eef0.h"
#include "client/features/render/native/helpers/sub_e86fd80.h"
#include "client/features/render/native/helpers/sub_e86fb90.h"
// Forward declarations to avoid conflicts in sub_e86f700.h and sub_bc5e120.h
namespace native::helpers {
    uintptr_t sub_e86f700(void* self, std::uint8_t key, const void* value);
    void sub_568db90(std::uint8_t index, void* unused, void* elem);
}
namespace native::bgfx {
    struct View;
    struct LookupResult;
    struct LookupKey;
    LookupResult* sub_bc5e120(const View* view, LookupResult* out, const LookupKey* key);
}
namespace native {
    struct sub_13622e0Out {
        void* begin;
        void* end;
        void* cap_end;
    };
    sub_13622e0Out* sub_13622e0(sub_13622e0Out* out, void* request);
}

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include <cstdio>
static volatile unsigned g_lift_sink;
__declspec(noinline) static void trace_lift(const char* tag) {
    g_lift_sink = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(tag));
    std::FILE* f = std::fopen("C:/Users/Atomi/AppData/Local/Temp/opencode/lift_trace.txt", "a");
    if (f != nullptr) {
        std::fprintf(f, "%s\n", tag);
        std::fclose(f);
    }
}

namespace native::helpers {

// Boundary callees (not in lift set; declared with ABI matching register setup)
extern "C" void sub_78ed0();                               // 0x78ED0 - CRT boundary
extern "C" void sub_1166e0();                              // 0x1166E0 - CRT boundary
extern "C" void sub_1195a0(void*, void*);                  // 0x1195A0 - STL vector growth
extern "C" void sub_b432e0();                              // 0xB432E0 - CRT boundary
extern "C" uintptr_t sub_c985870(void*);                   // 0xC985870 - boundary
extern "C" void sub_e951550(uintptr_t);                    // 0xE951550 - __security_check_cookie

// Helper for 128-bit multiply (replacement for __int128 which is not supported on x64 MSVC)
static inline std::uint64_t mul128_high(std::uint64_t a, std::uint64_t b) {
    // Compute (a * b) >> 64 using 64x64->128 multiply
    std::uint64_t a_lo = a & 0xFFFFFFFF;
    std::uint64_t a_hi = a >> 32;
    std::uint64_t b_lo = b & 0xFFFFFFFF;
    std::uint64_t b_hi = b >> 32;
    
    std::uint64_t p0 = a_lo * b_lo;
    std::uint64_t p1 = a_lo * b_hi;
    std::uint64_t p2 = a_hi * b_lo;
    std::uint64_t p3 = a_hi * b_hi;
    
    std::uint64_t mid = (p0 >> 32) + (p1 & 0xFFFFFFFF) + (p2 & 0xFFFFFFFF);
    std::uint64_t hi = (p1 >> 32) + (p2 >> 32) + p3 + (mid >> 32);
    return hi;
}

static inline std::uint64_t mul128_low(std::uint64_t a, std::uint64_t b) {
    return a * b;
}

LIFT_FN(sub_e86d7f0, "sub_e86d7f0", 0xe86d7f0, sub_e86d7f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe86d7f0, 0xe86e7c6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86d89c  call 0x13622E0
0xe86d8f7  call 0x1195A0
0xe86d98b  call 0xBC5E120
0xe86d9b3  call 0xBC5E120
0xe86dac1  call 0x13622E0
0xe86daf2  call 0x1195A0
0xe86dbdb  call 0xE86E7D0
0xe86dc5d  call 0xE86E7D0
0xe86dd4f  call 0xE86E7D0
0xe86dd81  call 0x1166E0
0xe86de0c  call 0xC985870
0xe86de64  call 0xE86EEF0
0xe86de89  call 0x568DB90
0xe86deef  call 0xE86FD80
0xe86e007  call 0xE86FB90
0xe86e141  call 0xE86F700
0xe86e25a  call 0xC985870
0xe86e2b0  call 0xE86EEF0
0xe86e2d5  call 0x568DB90
0xe86e371  call 0xE86FD80
0xe86e466  call 0xE86F700
0xe86e55f  call 0xE86EEF0
0xe86e585  call 0x568DB90
0xe86e649  call 0xE86FB90
0xe86e725  call 0xE86F700
0xe86e7ab  call 0x78ED0
0xe86e7b0  call 0xB432E0
0xe86e7c0  call 0xE951550
#endif

// Ranges: every instruction of [0xe86d7f0, 0xe86e7c6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86d7f0(std::uint32_t arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6) {
    // Stack frame layout (after prologue, rsp-relative). The local aligned byte
    // array st emulates the callee's rsp-relative frame; the two incoming stack
    // arguments are copied into st+0x130 (arg5) and st+0x138 (arg6).
    // [rsp+0x20] = byte (call param)
    // [rsp+0x28] = byte (call param)
    // [rsp+0x34] = uint32_t (result accumulator)
    // [rsp+0x38] = void* (arg4 / r9)
    // [rsp+0x40] = void** (pointer to arg4+8)
    // [rsp+0x48] = void* (arg2)
    // [rsp+0x50] = void* (arg3)
    // [rsp+0x70] = void* (loop temp)
    // [rsp+0x78] = uint8_t (loop flag)
    // [rsp+0x84] = uint16_t
    // [rsp+0x88] = uint32_t
    // [rsp+0x8c] = uint8_t
    // [rsp+0x90] = 16 bytes (xmm/struct save area)
    // [rsp+0xa0] = void*
    // [rsp+0xb0] = uint8_t
    // [rsp+0xc0] = void* (stack cookie)
    // [rsp+0x130] = void* (arg5)
    // [rsp+0x138] = void* (arg6 / rsi)

    // 0xe86d7f0..0xe86d83b: basic block 0
    // 0xe86d7f0  push r15
    // 0xe86d7f2  push r14
    // 0xe86d7f4  push r13
    // 0xe86d7f6  push r12
    // 0xe86d7f8  push rsi
    // 0xe86d7f9  push rdi
    // 0xe86d7fa  push rbp
    // 0xe86d7fb  push rbx
    // 0xe86d7fc  sub rsp,0xC8
    // 0xe86d803  mov rbp,r9
    // 0xe86d806  mov [rsp+0x50],r8
    // 0xe86d80b  mov [rsp+0x48],rdx
    // 0xe86d810  mov r15d,ecx
    // 0xe86d813  mov rsi,[rsp+0x138]
    // 0xe86d81b  mov rax,[0x1230A0C0]
    // 0xe86d822  xor rax,rsp
    // 0xe86d825  mov [rsp+0xC0],rax
    // 0xe86d82d  test rsi,rsi
    // 0xe86d830  mov [rsp+0x38],r9
    // 0xe86d835  je 0xE86DA7B
    // -> if arg6 == 0 goto L_0xe86da7b
    // -> if arg6 != 0 goto L_0xe86d83b
    L_0xe86d7f0:;
    trace_lift("L_0xe86d7f0");
    alignas(16) std::uint8_t st[0x400] = {};
    void* rbp = arg4;
    // Shared variables for L_0xe86e787 epilogue
    std::uint16_t shared_ax = 0;
    std::uint32_t shared_ecx = 0;
    std::uint32_t shared_edx = 0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x50) = arg3; // [rsp+0x50] = arg3
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x48) = arg2; // [rsp+0x48] = arg2
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130) = arg5; // [rsp+0x130] = arg5
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138) = arg6; // [rsp+0x138] = arg6
    std::uint32_t r15d = arg1;
    void* rsi = arg6;
    // ESI mirrors the low 32 bits of RSI (mov rsi,[rsp+0x138]).
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210) =
        static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi));
    void* stack_cookie = native::gameData<void*>(0x1230A0C0);
    stack_cookie = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(stack_cookie) ^ reinterpret_cast<uintptr_t>(st));
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0xC0) = stack_cookie;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38) = arg4;
    if (rsi == nullptr) {
        goto L_0xe86da7b;
    }

    // 0xe86d83b..0xe86d850: basic block 1
    // 0xe86d83b  mov rax,[rsi+8]
    // 0xe86d83f  mov rbx,[rax+8]
    // 0xe86d843  mov r14,[rax+0x10]
    // 0xe86d847  cmp rbx,r14
    // 0xe86d84a  je 0xE86DA7B
    // -> if rbx == r14 goto L_0xe86da7b
    // -> if rbx != r14 goto L_0xe86d850
    L_0xe86d83b:;
    {
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        void* rax = rsi_struct->f8;
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        void* rbx = rax_struct->f8;
        void* r14 = rax_struct->f10;
        if (rbx == r14) {
            goto L_0xe86da7b;
        }
        // rbx and r14 are live across blocks - save to stack frame
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x140) = rbx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x148) = r14;
    }

    // 0xe86d850..0xe86d88f: basic block 2
    // 0xe86d850  lea rax,[rbp+8]
    // 0xe86d854  mov [rsp+0x40],rax
    // 0xe86d859  mov rax,[rsp+0x130]
    // 0xe86d861  movzx eax,word ptr [rax+0x42]
    // 0xe86d865  movzx edi,ax
    // 0xe86d868  mov [rsp+0x90],rdi
    // 0xe86d870  mov rcx,[rbp+0x18]
    // 0xe86d874  sub rcx,[rbp+8]
    // 0xe86d878  sar rcx,3
    // 0xe86d87c  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xe86d886  imul rdx,rcx
    // 0xe86d88a  cmp rdx,rdi
    // 0xe86d88d  jae short 0xE86D8B0
    // -> if (count * 0xAAAAAAAAAAAAAAAB) >=u rdi goto L_0xe86d8b0
    // -> if (count * 0xAAAAAAAAAAAAAAAB) <u rdi goto L_0xe86d88f
    L_0xe86d850:;
    {
        void** rbp_plus_8 = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x8);
        *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x40) = rbp_plus_8;
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint32_t edi = rax_struct->f42;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = edi;
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp);
        std::uint64_t rcx = reinterpret_cast<uintptr_t>(rbp_struct->f18) - static_cast<uintptr_t>(rbp_struct->f0[1]);
        rcx = rcx >> 3;
        std::uint64_t rdx_hi = mul128_high(rcx, 0xAAAAAAAAAAAAAAAB);
        std::uint64_t rdx_lo = mul128_low(rcx, 0xAAAAAAAAAAAAAAAB);
        if (rdx_hi > 0 || rdx_lo >= static_cast<std::uint64_t>(edi)) {
            goto L_0xe86d8b0;
        }
    }

    // 0xe86d88f..0xe86d8b0: basic block 3
    // 0xe86d88f  lea rdx,[rsp+0x90]
    // 0xe86d897  mov rcx,[rsp+0x40]
    // 0xe86d89c  call 0x13622E0
    // 0xe86d8a1  mov rax,[rsp+0x130]
    // 0xe86d8a9  movzx eax,word ptr [rax+0x42]
    // 0xe86d8ad  movzx edi,ax
    // -> if fallthrough goto L_0xe86d8b0
    L_0xe86d88f:;
    {
        void** rcx = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x40);
        std::uint32_t* rdx = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        auto* out_ptr = reinterpret_cast<sub_13622e0Out*>(rcx);
        auto* request_ptr = reinterpret_cast<void*>(rdx);
        sub_13622e0(out_ptr, request_ptr);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint32_t edi = rax_struct->f42;
        // edi is live, fallthrough to L_0xe86d8b0
        (void)edi; // suppress unused warning, edi used in next block
        goto L_0xe86d8b0;
    }

    // 0xe86d8b0..0xe86d8b9: basic block 4
    // 0xe86d8b0  test ax,ax
    // 0xe86d8b3  je 0xE86DC06
    // -> if ax == 0 goto L_0xe86dc06
    // -> if ax != 0 goto L_0xe86d8b9
    L_0xe86d8b0:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f42;
        if (ax == 0) {
            goto L_0xe86dc06;
        }
        // fallthrough to L_0xe86d8b9
    }

    // 0xe86d8b9..0xe86d8ef: basic block 5
    // 0xe86d8b9  sub r14,rbx
    // 0xe86d8bc  sar r14,3
    // 0xe86d8c0  mov rbx,0x8E38E38E38E38E39
    // 0xe86d8ca  imul rbx,r14
    // 0xe86d8ce  mov rax,[rsp+0x130]
    // 0xe86d8d6  mov r14,[rax+0x38]
    // 0xe86d8da  shl edi,4
    // 0xe86d8dd  add rdi,r14
    // 0xe86d8e0  lea r13,[rsp+0x90]
    // 0xe86d8e8  lea rbp,[rsp+0x70]
    // 0xe86d8ed  jmp short 0xE86D90D
    // -> if jmp goto L_0xe86d90d
    L_0xe86d8b9:;
    {
        void* rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x140);
        void* r14_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x148);
        std::uint64_t r14_diff = reinterpret_cast<uintptr_t>(r14_val) - reinterpret_cast<uintptr_t>(rbx_val);
        r14_diff = r14_diff >> 3;
        std::uint64_t rbx_mul = r14_diff * 0x8E38E38E38E38E39;
        void* rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct2 = reinterpret_cast<sub_e86d7f0_rax*>(rax_ptr);
        void* r14_new = rax_struct2->f38;
        std::uint32_t edi = rax_struct2->f42;
        edi = edi << 4;
        std::uintptr_t rdi_val = reinterpret_cast<uintptr_t>(r14_new) + edi;
        std::uint32_t* r13 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        void** rbp_loop = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70);
        // r14, rbx, rdi, r13, rbp are live for loop
        // Store loop variables in stack frame for persistence
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x140) = reinterpret_cast<uintptr_t>(rbx_val); // save rbx
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x148) = rbx_mul; // save rbx_mul (loop counter)
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x150) = rdi_val; // save rdi (end pointer)
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x158) = r13; // save r13
        *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x160) = rbp_loop; // save rbp_loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168) = r14_new; // save r14 (current element)
        goto L_0xe86d90d;
    }

    // 0xe86d8ef..0xe86d900: basic block 6
    // 0xe86d8ef  mov rcx,[rsp+0x40]
    // 0xe86d8f4  mov r8,r13
    // 0xe86d8f7  call 0x1195A0
    // 0xe86d8fc  nop [rax]
    // -> if fallthrough goto L_0xe86d900
    L_0xe86d8ef:;
    {
        void** rcx = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x40);
        std::uint32_t* r8 = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x158);
        sub_1195a0(rcx, r8);
        goto L_0xe86d900;
    }

    // 0xe86d900..0xe86d90d: basic block 7
    // 0xe86d900  add r14,0x10
    // 0xe86d904  cmp r14,rdi
    // 0xe86d907  je 0xE86DC06
    // -> if r14 == rdi goto L_0xe86dc06
    // -> if r14 != rdi goto L_0xe86d90d
    L_0xe86d900:;
    {
        void** r14_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168);
        *r14_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*r14_ptr) + 0x10);
        std::uintptr_t rdi_val = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x150);
        if (reinterpret_cast<uintptr_t>(*r14_ptr) == rdi_val) {
            goto L_0xe86dc06;
        }
        goto L_0xe86d90d;
    }

    // 0xe86d90d..0xe86d916: basic block 8
    // 0xe86d90d  mov rax,[r14]
    // 0xe86d910  cmp byte ptr [rax+0x34],1
    // 0xe86d914  jne short 0xE86D900
    // -> if [rax+0x34] != 1 goto L_0xe86d900
    // -> if [rax+0x34] == 1 goto L_0xe86d916
    L_0xe86d90d:;
    {
        void* r14_current = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168);
        auto* r14_struct = reinterpret_cast<sub_e86d7f0_rax*>(r14_current);
        void* rax = r14_struct->f0;
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        if (rax_struct->f34 != 1) {
            goto L_0xe86d900;
        }
        // rax is live for next blocks - save it
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x170) = rax;
        goto L_0xe86d916;
    }

    // 0xe86d916..0xe86d91f: basic block 9
    // 0xe86d916  test rbx,rbx
    // 0xe86d919  je 0xE86D9F0
    // -> if rbx == 0 goto L_0xe86d9f0
    // -> if rbx != 0 goto L_0xe86d91f
    L_0xe86d916:;
    {
        void* rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x140);
        if (rbx_val == nullptr) {
            goto L_0xe86d9f0;
        }
        goto L_0xe86d91f;
    }

    // 0xe86d91f..0xe86d954: basic block 10
    // 0xe86d91f  mov r12,[rax+0x28]
    // 0xe86d923  mov rax,[rsp+0x130]
    // 0xe86d92b  mov rcx,[rax]
    // 0xe86d92e  mov rdx,[rcx+0x398]
    // 0xe86d935  and rdx,r12
    // 0xe86d938  mov rax,[rcx+0x370]
    // 0xe86d93f  mov r8,[rcx+0x380]
    // 0xe86d946  shl rdx,4
    // 0xe86d94a  mov rcx,[r8+rdx+8]
    // 0xe86d94f  cmp rcx,rax
    // 0xe86d952  je short 0xE86D9A0
    // -> if rcx == rax goto L_0xe86d9a0
    // -> if rcx != rax goto L_0xe86d954
    L_0xe86d91f:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x170);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        void* r12 = rax_struct->f28;
        void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax2_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax2);
        void* rcx = rax2_struct->f0;
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rcx*>(rcx);
        std::uint64_t rdx = rcx_struct->f398;
        rdx = rdx & reinterpret_cast<uintptr_t>(r12);
        void* rax3 = rcx_struct->f370;
        std::uint64_t r8 = rcx_struct->f380;
        rdx = rdx << 4;
        void** r8_ptr = reinterpret_cast<void**>(r8 + rdx + 8);
        void* rcx2 = *r8_ptr;
        if (rcx2 == rax3) {
            goto L_0xe86d9a0;
        }
        // Save live values: r12, rax3, r8, rdx, rcx2
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x178) = r12;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x180) = rax3;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x188) = r8;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x190) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198) = rcx2;
        goto L_0xe86d954;
    }

    // 0xe86d954..0xe86d95a: basic block 11
    // 0xe86d954  cmp r12,[rcx+0x10]
    // 0xe86d958  je short 0xE86D96F
    // -> if r12 == [rcx+0x10] goto L_0xe86d96f
    // -> if r12 != [rcx+0x10] goto L_0xe86d95a
    L_0xe86d954:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x178);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rcx*>(rcx);
        if (r12 == rcx_struct->f18) {
            goto L_0xe86d96f;
        }
        goto L_0xe86d95a;
    }

    // 0xe86d95a..0xe86d960: basic block 12
    // 0xe86d95a  mov rdx,[r8+rdx]
    // 0xe86d95e  xchg ax,ax
    // -> if fallthrough goto L_0xe86d960
    L_0xe86d95a:;
    {
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x188);
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x190);
        void** r8_rdx_ptr = reinterpret_cast<void**>(r8 + rdx);
        void* rdx_new = *r8_rdx_ptr;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1A0) = rdx_new; // save new rdx
        goto L_0xe86d960;
    }

    // 0xe86d960..0xe86d965: basic block 13
    // 0xe86d960  cmp rcx,rdx
    // 0xe86d963  je short 0xE86D9A0
    // -> if rcx == rdx goto L_0xe86d9a0
    // -> if rcx != rdx goto L_0xe86d965
    L_0xe86d960:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1A0);
        if (rcx == rdx) {
            goto L_0xe86d9a0;
        }
        goto L_0xe86d965;
    }

    // 0xe86d965..0xe86d96f: basic block 14
    // 0xe86d965  mov rcx,[rcx+8]
    // 0xe86d969  cmp r12,[rcx+0x10]
    // 0xe86d96d  jne short 0xE86D960
    // -> if r12 != [rcx+0x10] goto L_0xe86d960
    // -> if r12 == [rcx+0x10] goto L_0xe86d96f
    L_0xe86d965:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rcx*>(rcx);
        void* rcx_next = rcx_struct->f8;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198) = rcx_next; // update rcx
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x178);
        auto* rcx_next_struct = reinterpret_cast<sub_e86d7f0_rcx*>(rcx_next);
        if (r12 != rcx_next_struct->f18) {
            goto L_0xe86d960;
        }
        goto L_0xe86d96f;
    }

    // 0xe86d96f..0xe86d974: basic block 15
    // 0xe86d96f  cmp rcx,rax
    // 0xe86d972  je short 0xE86D9A0
    // -> if rcx == rax goto L_0xe86d9a0
    // -> if rcx != rax goto L_0xe86d974
    L_0xe86d96f:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x180);
        if (rcx == rax) {
            goto L_0xe86d9a0;
        }
        goto L_0xe86d974;
    }

    // 0xe86d974..0xe86d99a: basic block 16
    // 0xe86d974  mov rax,[rcx+0x18]
    // 0xe86d978  mov [rsp+0x70],rax
    // 0xe86d97d  mov byte ptr [rsp+0x78],1
    // 0xe86d982  mov rcx,rsi
    // 0xe86d985  mov rdx,r13
    // 0xe86d988  mov r8,rbp
    // 0xe86d98b  call 0xBC5E120
    // 0xe86d990  test byte ptr [rsp+0xA0],1
    // 0xe86d998  jne short 0xE86D9C2
    // -> if ([rsp+0xA0] & 1) != 0 goto L_0xe86d9c2
    // -> if ([rsp+0xA0] & 1) == 0 goto L_0xe86d99a
    L_0xe86d974:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x198);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rcx*>(rcx);
        void* rax = rcx_struct->f18;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70) = rax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x78) = 1;
        void* rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        std::uint32_t* r13 = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x158);
        void** rbp_loop = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x160);
        native::bgfx::sub_bc5e120(reinterpret_cast<const native::bgfx::View*>(rsi_val),
                                           reinterpret_cast<native::bgfx::LookupResult*>(r13),
                                           reinterpret_cast<const native::bgfx::LookupKey*>(rbp_loop));
        std::uint8_t a0_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        if ((a0_val & 1) != 0) {
            goto L_0xe86d9c2;
        }
        goto L_0xe86d99a;
    }

    // 0xe86d99a..0xe86d9a0: basic block 17
    // 0xe86d99a  nop [rax+rax]
    // -> if fallthrough goto L_0xe86d9a0
    L_0xe86d99a:;
    {
        goto L_0xe86d9a0;
    }

    // 0xe86d9a0..0xe86d9c2: basic block 18
    // 0xe86d9a0  mov [rsp+0x70],r12
    // 0xe86d9a5  mov byte ptr [rsp+0x78],0
    // 0xe86d9aa  mov rcx,rsi
    // 0xe86d9ad  mov rdx,r13
    // 0xe86d9b0  mov r8,rbp
    // 0xe86d9b3  call 0xBC5E120
    // 0xe86d9b8  cmp byte ptr [rsp+0xA0],1
    // 0xe86d9c0  jne short 0xE86D9F0
    // -> if [rsp+0xA0] != 1 goto L_0xe86d9f0
    // -> if [rsp+0xA0] == 1 goto L_0xe86d9c2
    L_0xe86d9a0:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x178);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70) = r12;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x78) = 0;
        void* rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        std::uint32_t* r13 = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x158);
        void** rbp_loop = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x160);
        native::bgfx::sub_bc5e120(reinterpret_cast<const native::bgfx::View*>(rsi_val),
                                           reinterpret_cast<native::bgfx::LookupResult*>(r13),
                                           reinterpret_cast<const native::bgfx::LookupKey*>(rbp_loop));
        std::uint8_t a0_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        if (a0_val != 1) {
            goto L_0xe86d9f0;
        }
        goto L_0xe86d9c2;
    }

    // 0xe86d9c2..0xe86d9ea: basic block 19
    // 0xe86d9c2  mov rax,[rsp+0x98]
    // 0xe86d9ca  dec rbx
    // 0xe86d9cd  mov rcx,[r14]
    // 0xe86d9d0  movzx edx,word ptr [rcx+0x32]
    // 0xe86d9d4  mov [rsp+0x90],dx
    // 0xe86d9dc  mov [rsp+0x98],rax
    // 0xe86d9e4  movzx eax,word ptr [rcx+0x30]
    // 0xe86d9e8  jmp short 0xE86DA3F
    // -> if jmp goto L_0xe86da3f
    L_0xe86d9c2:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::uint64_t* rbx_ptr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(st) + 0x140);
        (*rbx_ptr)--;
        void* r14_current = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168);
        auto* r14_struct = reinterpret_cast<sub_e86d7f0_rax*>(r14_current);
        void* rcx = r14_struct->f0;
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rax*>(rcx);
        std::uint16_t dx = rcx_struct->f32;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98) = rax;
        std::uint16_t ax = rcx_struct->f30;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0) = ax;
        goto L_0xe86da3f;
    }

    // 0xe86d9ea..0xe86d9f0: basic block 20
    // 0xe86d9ea  nop [rax+rax]
    // -> if fallthrough goto L_0xe86d9f0
    L_0xe86d9ea:;
    {
        goto L_0xe86d9f0;
    }

    // 0xe86d9f0..0xe86d9f7: basic block 21
    // 0xe86d9f0  cmp byte ptr [r14+0xC],0
    // 0xe86d9f5  jne short 0xE86DA09
    // -> if [r14+0xC] != 0 goto L_0xe86da09
    // -> if [r14+0xC] == 0 goto L_0xe86d9f7
    L_0xe86d9f0:;
    {
        void* r14_current = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168);
        // r14+0xC is a byte access within the f0[2] array (void*[2] at offset 0)
        std::uint8_t* byte_ptr = reinterpret_cast<std::uint8_t*>(r14_current) + 0xC;
        if (*byte_ptr != 0) {
            goto L_0xe86da09;
        }
        goto L_0xe86d9f7;
    }

    // 0xe86d9f7..0xe86da02: basic block 22
    // 0xe86d9f7  mov eax,[0x12BD9CC4]
    // 0xe86d9fd  cmp eax,0x63
    // 0xe86da00  ja short 0xE86DA09
    // -> if *u32(&data_12bd9cc4) >u 0x63 goto L_0xe86da09
    // -> if *u32(&data_12bd9cc4) <=u 0x63 goto L_0xe86da02
    L_0xe86d9f7:;
    {
        std::uint32_t* data_ptr = &native::gameData<std::uint32_t>(0x12BD9CC4);
        std::uint32_t eax = *data_ptr;
        if (eax > 0x63) {
            goto L_0xe86da09;
        }
        goto L_0xe86da02;
    }

    // 0xe86da02..0xe86da09: basic block 23
    // 0xe86da02  lock inc dword ptr [0x12BD9CC4]
    // -> if fallthrough goto L_0xe86da09
    L_0xe86da02:;
    {
        std::uint32_t* data_ptr = &native::gameData<std::uint32_t>(0x12BD9CC4);
        _InterlockedIncrement(data_ptr);
        goto L_0xe86da09;
    }

    // 0xe86da09..0xe86da2f: basic block 24
    // 0xe86da09  mov rax,[r14]
    // 0xe86da0c  movzx ecx,word ptr [rax+0x32]
    // 0xe86da10  mov [rsp+0x90],cx
    // 0xe86da18  movzx ecx,word ptr [r14+8]
    // 0xe86da1d  mov rdx,[rsp+0x130]
    // 0xe86da25  cmp [rdx+0x28],rcx
    // 0xe86da29  jbe 0xE86E7AB
    // -> if [rdx+0x28] <=u rcx goto L_0xe86e7ab
    // -> if [rdx+0x28] >u rcx goto L_0xe86da2f
    L_0xe86da09:;
    {
        void* r14_current = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x168);
        auto* r14_struct = reinterpret_cast<sub_e86d7f0_rax*>(r14_current);
        void* rax = r14_struct->f0;
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t cx = rax_struct->f32;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = cx;
        // r14+8 is within r14_struct->f0[2] - at offset 8 from r14 base
        std::uint16_t* r14_plus_8 = reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(r14_current) + 8);
        std::uint16_t cx2 = *r14_plus_8;
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rdx_struct = reinterpret_cast<sub_e86d7f0_rax*>(rdx);
        void* rdx_28 = rdx_struct->f28;
        if (reinterpret_cast<uintptr_t>(rdx_28) <= static_cast<uintptr_t>(cx2)) {
            goto L_0xe86e7ab;
        }
        // Save cx2 for next block
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x1A2) = cx2;
        goto L_0xe86da2f;
    }

    // 0xe86da2f..0xe86da3f: basic block 25
    // 0xe86da2f  add rcx,[rdx+0x30]
    // 0xe86da33  mov [rsp+0x98],rcx
    // 0xe86da3b  movzx eax,word ptr [rax+0x30]
    // -> if fallthrough goto L_0xe86da3f
    L_0xe86da2f:;
    {
        std::uint16_t cx2 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x1A2);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rdx_struct = reinterpret_cast<sub_e86d7f0_rax*>(rdx);
        std::uintptr_t rdx_30 = static_cast<std::uintptr_t>(rdx_struct->f30);
        std::uintptr_t rcx_new = static_cast<std::uintptr_t>(cx2) + rdx_30;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98) = reinterpret_cast<void*>(rcx_new);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x170)); // rax from block 24
        std::uint16_t ax = rax_struct->f30;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0) = ax;
        goto L_0xe86da3f;
    }

    // 0xe86da3f..0xe86da5a: basic block 26
    // 0xe86da3f  mov [rsp+0xA0],ax
    // 0xe86da47  mov rcx,[rsp+0x38]
    // 0xe86da4c  mov rdx,[rcx+0x10]
    // 0xe86da50  cmp rdx,[rcx+0x18]
    // 0xe86da54  je 0xE86D8EF
    // -> if [rcx+0x10] == [rcx+0x18] goto L_0xe86d8ef
    // -> if [rcx+0x10] != [rcx+0x18] goto L_0xe86da5a
    L_0xe86da3f:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0) = ax; // redundant but matches asm
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_r9*>(rcx);
        void* rdx = reinterpret_cast<void*>(rcx_struct->f10);
        void* rcx_18 = rcx_struct->f18;
        if (rdx == rcx_18) {
            goto L_0xe86d8ef;
        }
        // Save rdx, rcx for next block
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1A8) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1B0) = rcx;
        goto L_0xe86da5a;
    }

    // 0xe86da5a..0xe86da7b: basic block 27
    // 0xe86da5a  mov rax,[rsp+0xA0]
    // 0xe86da62  mov [rdx+0x10],rax
    // 0xe86da66  movups xmm0,[rsp+0x90]
    // 0xe86da6e  movups [rdx],xmm0
    // 0xe86da71  add qword ptr [rcx+0x10],0x18
    // 0xe86da76  jmp 0xE86D900
    // -> if jmp goto L_0xe86d900
    L_0xe86da5a:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1A8);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1B0);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x10) = ax;
        // movups xmm0,[rsp+0x90] / movups [rdx],xmm0 - copy 16 bytes from rsp+0x90 to rdx
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rdx);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        // add qword ptr [rcx+0x10],0x18
        std::uint64_t* rcx_10 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x10);
        *rcx_10 += 0x18;
        goto L_0xe86d900;
    }

    // 0xe86da7b..0xe86dab6: basic block 28
    // 0xe86da7b  lea rdi,[rbp+8]
    // 0xe86da7f  mov rsi,[rsp+0x130]
    // 0xe86da87  movzx eax,word ptr [rsi+0x42]
    // 0xe86da8b  movzx r14d,ax
    // 0xe86da8f  mov [rsp+0x90],r14
    // 0xe86da97  mov rcx,[rbp+0x18]
    // 0xe86da9b  sub rcx,[rbp+8]
    // 0xe86da9f  sar rcx,3
    // 0xe86daa3  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xe86daad  imul rdx,rcx
    // 0xe86dab1  cmp rdx,r14
    // 0xe86dab4  jae short 0xE86DACE
    // -> if (count * 0xAAAAAAAAAAAAAAAB) >=u r14 goto L_0xe86dace
    // -> if (count * 0xAAAAAAAAAAAAAAAB) <u r14 goto L_0xe86dab6
    L_0xe86da7b:;
    trace_lift("L_0xe86da7b");
    {
        void** rdi = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbp) + 0x8);
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        // mov rsi,[rsp+0x130]: ESI mirrors the low 32 bits of RSI.
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210) =
            static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi));
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rax*>(rsi);
        std::uint32_t r14d = rsi_struct->f42;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r14d;
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp);
        std::uint64_t rcx = reinterpret_cast<uintptr_t>(rbp_struct->f18) - static_cast<uintptr_t>(rbp_struct->f0[1]);
        rcx = rcx >> 3;
        std::uint64_t rdx_hi = mul128_high(rcx, 0xAAAAAAAAAAAAAAAB);
        std::uint64_t rdx_lo = mul128_low(rcx, 0xAAAAAAAAAAAAAAAB);
        if (rdx_hi > 0 || rdx_lo >= r14d) {
            goto L_0xe86dace;
        }
        // Save rdi, rsi, r14d for next block
        *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x1B8) = rdi;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0) = rsi;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8) = r14d;
        goto L_0xe86dab6;
    }

    // 0xe86dab6..0xe86dace: basic block 29
    // 0xe86dab6  lea rdx,[rsp+0x90]
    // 0xe86dabe  mov rcx,rdi
    // 0xe86dac1  call 0x13622E0
    // 0xe86dac6  movzx eax,word ptr [rsi+0x42]
    // 0xe86daca  movzx r14d,ax
    // -> if fallthrough goto L_0xe86dace
    L_0xe86dab6:;
    {
        void** rcx = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x1B8);
        std::uint32_t* rdx = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        auto* out_ptr = reinterpret_cast<sub_13622e0Out*>(rcx);
        auto* request_ptr = reinterpret_cast<void*>(rdx);
        sub_13622e0(out_ptr, request_ptr);
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rax*>(rsi);
        std::uint32_t r14d = rsi_struct->f42;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8) = r14d;
        goto L_0xe86dace;
    }

    // 0xe86dace..0xe86dad7: basic block 30
    // 0xe86dace  test ax,ax
    // 0xe86dad1  je 0xE86DB98
    // -> if ax == 0 goto L_0xe86db98
    // -> if ax != 0 goto L_0xe86dad7
    L_0xe86dace:;
    {
        std::uint32_t r14d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8);
        if (static_cast<std::uint16_t>(r14d) == 0) {
            goto L_0xe86db98;
        }
        goto L_0xe86dad7;
    }

    // 0xe86dad7..0xe86daec: basic block 31
    // 0xe86dad7  mov r12,[rsi+0x38]
    // 0xe86dadb  shl r14d,4
    // 0xe86dadf  xor r13d,r13d
    // 0xe86dae2  lea rbx,[rsp+0x90]
    // 0xe86daea  jmp short 0xE86DB0D
    // -> if jmp goto L_0xe86db0d
    L_0xe86dad7:;
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rax*>(rsi);
        void* r12 = rsi_struct->f38;
        std::uint32_t r14d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8);
        r14d = r14d << 4;
        std::uint32_t r13d = 0;
        std::uint32_t* rbx = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        // Save r12, r14d, r13d, rbx for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1D0) = r12;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1D8) = r14d;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1DC) = r13d;
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x1E0) = rbx;
        goto L_0xe86db0d;
    }

    // 0xe86daec..0xe86db00: basic block 32
    // 0xe86daec  mov rcx,rdi
    // 0xe86daef  mov r8,rbx
    // 0xe86daf2  call 0x1195A0
    // 0xe86daf7  nop [rax+rax]
    // -> if fallthrough goto L_0xe86db00
    L_0xe86daec:;
    {
        void** rdi = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(st) + 0x1B8);
        std::uint32_t* rbx = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x1E0);
        sub_1195a0(rdi, rbx);
        goto L_0xe86db00;
    }

    // 0xe86db00..0xe86db0d: basic block 33
    // 0xe86db00  add r13,0x10
    // 0xe86db04  cmp r14,r13
    // 0xe86db07  je 0xE86DB98
    // -> if r14 == r13 goto L_0xe86db98
    // -> if r14 != r13 goto L_0xe86db0d
    L_0xe86db00:;
    {
        std::uint32_t* r13d_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1DC);
        *r13d_ptr += 0x10;
        std::uint32_t r14d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1D8);
        std::uint32_t r13d = *r13d_ptr;
        if (r14d == r13d) {
            goto L_0xe86db98;
        }
        goto L_0xe86db0d;
    }

    // 0xe86db0d..0xe86db17: basic block 34
    // 0xe86db0d  mov rax,[r12+r13]
    // 0xe86db11  cmp byte ptr [rax+0x34],1
    // 0xe86db15  jne short 0xE86DB00
    // -> if [rax+0x34] != 1 goto L_0xe86db00
    // -> if [rax+0x34] == 1 goto L_0xe86db17
    L_0xe86db0d:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1D0);
        std::uint32_t r13d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1DC);
        std::uint8_t* r12_r13 = reinterpret_cast<std::uint8_t*>(r12) + r13d;
        void* rax = *reinterpret_cast<void**>(r12_r13);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        if (rax_struct->f34 != 1) {
            goto L_0xe86db00;
        }
        // Save rax, r12, r13d for next blocks
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1E8) = rax;
        goto L_0xe86db17;
    }

    // 0xe86db17..0xe86db1f: basic block 35
    // 0xe86db17  cmp byte ptr [r12+r13+0xC],0
    // 0xe86db1d  jne short 0xE86DB31
    // -> if [r12+r13+0xC] != 0 goto L_0xe86db31
    // -> if [r12+r13+0xC] == 0 goto L_0xe86db1f
    L_0xe86db17:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1D0);
        std::uint32_t r13d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1DC);
        std::uint8_t* byte_ptr = reinterpret_cast<std::uint8_t*>(r12) + r13d + 0xC;
        if (*byte_ptr != 0) {
            goto L_0xe86db31;
        }
        goto L_0xe86db1f;
    }

    // 0xe86db1f..0xe86db2a: basic block 36
    // 0xe86db1f  mov eax,[0x12BD9CC0]
    // 0xe86db25  cmp eax,0x63
    // 0xe86db28  ja short 0xE86DB31
    // -> if *u32(&data_12bd9cc0) >u 0x63 goto L_0xe86db31
    // -> if *u32(&data_12bd9cc0) <=u 0x63 goto L_0xe86db2a
    L_0xe86db1f:;
    {
        std::uint32_t* data_ptr = &native::gameData<std::uint32_t>(0x12BD9CC0);
        std::uint32_t eax = *data_ptr;
        if (eax > 0x63) {
            goto L_0xe86db31;
        }
        goto L_0xe86db2a;
    }

    // 0xe86db2a..0xe86db31: basic block 37
    // 0xe86db2a  lock inc dword ptr [0x12BD9CC0]
    // -> if fallthrough goto L_0xe86db31
    L_0xe86db2a:;
    {
        std::uint32_t* data_ptr = &native::gameData<std::uint32_t>(0x12BD9CC0);
        _InterlockedIncrement(data_ptr);
        goto L_0xe86db31;
    }

    // 0xe86db31..0xe86db51: basic block 38
    // 0xe86db31  mov rax,[r12+r13]
    // 0xe86db35  movzx ecx,word ptr [rax+0x32]
    // 0xe86db39  mov [rsp+0x90],cx
    // 0xe86db41  movzx ecx,word ptr [r12+r13+8]
    // 0xe86db47  cmp [rsi+0x28],rcx
    // 0xe86db4b  jbe 0xE86E7AB
    // -> if [rsi+0x28] <=u rcx goto L_0xe86e7ab
    // -> if [rsi+0x28] >u rcx goto L_0xe86db51
    L_0xe86db31:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1D0);
        std::uint32_t r13d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1DC);
        std::uint8_t* r12_r13 = reinterpret_cast<std::uint8_t*>(r12) + r13d;
        void* rax = *reinterpret_cast<void**>(r12_r13);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t cx = rax_struct->f32;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = cx;
        // r12+r13+8
        std::uint16_t* r12_r13_8 = reinterpret_cast<std::uint16_t*>(r12_r13 + 8);
        std::uint16_t cx2 = *r12_r13_8;
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rax*>(rsi);
        void* rsi_28 = rsi_struct->f28;
        if (reinterpret_cast<uintptr_t>(rsi_28) <= static_cast<uintptr_t>(cx2)) {
            goto L_0xe86e7ab;
        }
        // Save cx2, rax for next block
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x1A2) = cx2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1F0) = rax;
        goto L_0xe86db51;
    }

    // 0xe86db51..0xe86db77: basic block 39
    // 0xe86db51  add rcx,[rsi+0x30]
    // 0xe86db55  mov [rsp+0x98],rcx
    // 0xe86db5d  movzx eax,word ptr [rax+0x30]
    // 0xe86db61  mov [rsp+0xA0],ax
    // 0xe86db69  mov rdx,[rbp+0x10]
    // 0xe86db6d  cmp rdx,[rbp+0x18]
    // 0xe86db71  je 0xE86DAEC
    // -> if [rbp+0x10] == [rbp+0x18] goto L_0xe86daec
    // -> if [rbp+0x10] != [rbp+0x18] goto L_0xe86db77
    L_0xe86db51:;
    {
        std::uint16_t cx2 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x1A2);
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rax*>(rsi);
        std::uintptr_t rsi_30 = static_cast<std::uintptr_t>(rsi_struct->f30);
        std::uintptr_t rcx_new = static_cast<std::uintptr_t>(cx2) + rsi_30;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98) = reinterpret_cast<void*>(rcx_new);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1F0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f30;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0) = ax;
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp);
        void* rdx = reinterpret_cast<void*>(rbp_struct->f10);
        void* rbp_18 = rbp_struct->f18;
        if (rdx == rbp_18) {
            goto L_0xe86daec;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1F8) = rdx;
        goto L_0xe86db77;
    }

    // 0xe86db77..0xe86db98: basic block 40
    // 0xe86db77  mov rax,[rsp+0xA0]
    // 0xe86db7f  mov [rdx+0x10],rax
    // 0xe86db83  movups xmm0,[rsp+0x90]
    // 0xe86db8b  movups [rdx],xmm0
    // 0xe86db8e  add qword ptr [rbp+0x10],0x18
    // 0xe86db93  jmp 0xE86DB00
    // -> if jmp goto L_0xe86db00
    L_0xe86db77:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1F8);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x10) = ax;
        // movups xmm0,[rsp+0x90] / movups [rdx],xmm0 - copy 16 bytes
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rdx);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        // add qword ptr [rbp+0x10],0x18
        std::uint64_t* rbp_10 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbp) + 0x10);
        *rbp_10 += 0x18;
        goto L_0xe86db00;
    }

    // 0xe86db98..0xe86dba5: basic block 41
    // 0xe86db98  movzx eax,word ptr [rsi+0x52]
    // 0xe86db9c  test rax,rax
    // 0xe86db9f  je 0xE86DD86
    // -> if [rsi+0x52] == 0 goto L_0xe86dd86
    // -> if [rsi+0x52] != 0 goto L_0xe86dba5
    L_0xe86db98:;
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        std::uint16_t ax = rsi_struct->f52;
        if (ax == 0) {
            goto L_0xe86dd86;
        }
        // Save rax (which is ax extended), rsi for next block
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1FC) = ax;
        goto L_0xe86dba5;
    }

    // 0xe86dba5..0xe86dbb5: basic block 42
    // 0xe86dba5  mov rdi,[rsi+0x48]
    // 0xe86dba9  shl eax,4
    // 0xe86dbac  lea rbx,[rax+rax*2]
    // 0xe86dbb0  mov sil,1
    // 0xe86dbb3  jmp short 0xE86DBF1
    // -> if jmp goto L_0xe86dbf1
    L_0xe86dba5:;
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x1C0);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        void* rdi = rsi_struct->f48;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1FC);
        eax = eax << 4;
        std::uintptr_t rbx = eax + eax * 2; // rax + rax*2 = rax*3
        // mov sil,1: only the low byte of ESI changes; keep its upper 24 bits
        std::uint32_t* esi_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210);
        *esi_ptr = (*esi_ptr & 0xFFFFFF00u) | 1u;
        // Save rdi, rbx, esi for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x200) = rdi;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x208) = rbx;
        goto L_0xe86dbf1;
    }

    // 0xe86dbb5..0xe86dbc0: basic block 43
    // 0xe86dbb5  nop [rax+rax]
    // -> if fallthrough goto L_0xe86dbc0
    L_0xe86dbb5:;
    {
        goto L_0xe86dbc0;
    }

    // 0xe86dbc0..0xe86dbe3: basic block 44
    // 0xe86dbc0  mov r9,[rdi+8]
    // 0xe86dbc4  lea rax,[rdi+0x20]
    // 0xe86dbc8  mov [rsp+0x20],rax
    // 0xe86dbcd  mov byte ptr [rsp+0x28],0
    // 0xe86dbd2  mov ecx,r15d
    // 0xe86dbd5  mov rdx,rbp
    // 0xe86dbd8  mov r8,rdi
    // 0xe86dbdb  call 0xE86E7D0
    // 0xe86dbe0  and sil,al
    // -> if fallthrough goto L_0xe86dbe3
    L_0xe86dbc0:;
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x200);
        auto* rdi_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rdi);
        void* r9 = rdi_struct->f8;
        void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x28) = 0;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8); // r15d
        void* rdx = rbp;
        void* r8 = rdi;
        std::uint8_t al = native::helpers::sub_e86e7d0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(ecx)), // self = r15d
            rdx, // a2 = rbp
            r8,  // a3 = rdi/r12
            r9,  // a4 = [rdi+8]/[r12+8]
            rax, // a5 = rdi+0x20/r12+0x20
            0    // a6 = byte [rsp+0x28] = 0
        );
        // and sil,al: only the low byte of ESI changes; keep its upper 24 bits
        std::uint32_t* esi_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210);
        std::uint32_t esi = *esi_ptr;
        esi = (esi & 0xFFFFFF00u) | ((esi & 0xFFu) & al);
        *esi_ptr = esi;
        goto L_0xe86dbe3;
    }

    // 0xe86dbe3..0xe86dbf1: basic block 45
    // 0xe86dbe3  add rdi,0x30
    // 0xe86dbe7  add rbx,0xFFFFFFFFFFFFFFD0
    // 0xe86dbeb  je 0xE86DD89
    // -> if (rbx - 0x30) == 0 goto L_0xe86dd89
    // -> if (rbx - 0x30) != 0 goto L_0xe86dbf1
    L_0xe86dbe3:;
    {
        void** rdi_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x200);
        *rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*rdi_ptr) + 0x30);
        std::uintptr_t* rbx_ptr = reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x208);
        *rbx_ptr += 0xFFFFFFFFFFFFFFD0; // -0x30
        if (*rbx_ptr == 0) {
            goto L_0xe86dd89;
        }
        goto L_0xe86dbf1;
    }

    // 0xe86dbf1..0xe86dbfa: basic block 46
    // 0xe86dbf1  movzx eax,byte ptr [rdi+0x10]
    // 0xe86dbf5  cmp eax,1
    // 0xe86dbf8  je short 0xE86DBE3
    // -> if [rdi+0x10] == 1 goto L_0xe86dbe3
    // -> if [rdi+0x10] != 1 goto L_0xe86dbfa
    L_0xe86dbf1:;
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x200);
        auto* rdi_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rdi);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
        if (al == 1) {
            goto L_0xe86dbe3;
        }
        goto L_0xe86dbfa;
    }

    // 0xe86dbfa..0xe86dc01: basic block 47
    // 0xe86dbfa  cmp eax,0xFF
    // 0xe86dbff  jne short 0xE86DBC0
    // -> if al != 0xFF goto L_0xe86dbc0
    // -> if al == 0xFF goto L_0xe86dc01
    L_0xe86dbfa:;
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x200);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
        if (al != 0xFF) {
            goto L_0xe86dbc0;
        }
        goto L_0xe86dc01;
    }

    // 0xe86dc01..0xe86dc06: basic block 48
    // 0xe86dc01  jmp 0xE86DD81
    // -> if jmp goto L_0xe86dd81
    L_0xe86dc01:;
    {
        goto L_0xe86dd81;
    }

    // 0xe86dc06..0xe86dc1b: basic block 49
    // 0xe86dc06  mov rcx,[rsp+0x130]
    // 0xe86dc0e  movzx eax,word ptr [rcx+0x52]
    // 0xe86dc12  test rax,rax
    // 0xe86dc15  je 0xE86E14B
    // -> if [rcx+0x52] == 0 goto L_0xe86e14b
    // -> if [rcx+0x52] != 0 goto L_0xe86dc1b
    L_0xe86dc06:;
    trace_lift("L_0xe86dc06");
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rcx);
        std::uint16_t ax = rcx_struct->f52;
        if (ax == 0) {
            goto L_0xe86e14b;
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1FC) = ax;
        goto L_0xe86dc1b;
    }

    // 0xe86dc1b..0xe86dc3e: basic block 50
    // 0xe86dc1b  mov r12,[rcx+0x48]
    // 0xe86dc1f  lea rdi,[rax+rax*2]
    // 0xe86dc23  shl edi,4
    // 0xe86dc26  add rdi,r12
    // 0xe86dc29  mov al,1
    // 0xe86dc2b  mov [rsp+0x34],eax
    // 0xe86dc2f  lea rbx,[rsp+0x98]
    // 0xe86dc37  mov rbp,[rsp+0x38]
    // 0xe86dc3c  jmp short 0xE86DC79
    // -> if jmp goto L_0xe86dc79
    L_0xe86dc1b:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rcx);
        void* r12 = rcx_struct->f48;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1FC);
        std::uintptr_t rdi = (eax + eax * 2) << 4; // (rax + rax*2) * 16
        rdi += reinterpret_cast<uintptr_t>(r12);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x34) = 1;
        std::uint32_t* rbx = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x98);
        void* rbp_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        // Save r12, rdi, rbx, rbp for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218) = r12;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x220) = rdi;
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x228) = rbx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x230) = rbp_val;
        goto L_0xe86dc79;
    }

    // 0xe86dc3e..0xe86dc40: basic block 51
    // 0xe86dc3e  xchg ax,ax
    // -> if fallthrough goto L_0xe86dc40
    L_0xe86dc3e:;
    {
        goto L_0xe86dc40;
    }

    // 0xe86dc40..0xe86dc6c: basic block 52
    // 0xe86dc40  mov r9,[r12+8]
    // 0xe86dc45  lea rax,[r12+0x20]
    // 0xe86dc4a  mov [rsp+0x20],rax
    // 0xe86dc4f  mov byte ptr [rsp+0x28],0
    // 0xe86dc54  mov ecx,r15d
    // 0xe86dc57  mov rdx,rbp
    // 0xe86dc5a  mov r8,r12
    // 0xe86dc5d  call 0xE86E7D0
    // 0xe86dc62  mov ecx,[rsp+0x34]
    // 0xe86dc66  and cl,al
    // 0xe86dc68  mov [rsp+0x34],ecx
    // -> if fallthrough goto L_0xe86dc6c
    L_0xe86dc40:;
    trace_lift("L_0xe86dc40");
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        auto* r12_struct = reinterpret_cast<sub_e86d7f0_rdi*>(r12);
        void* r9 = r12_struct->f8;
        void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x28) = 0;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8); // r15d
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x230);
        void* r8 = r12;
        std::uint8_t al = native::helpers::sub_e86e7d0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(ecx)), // self = r15d
            rdx, // a2 = rbp
            r8,  // a3 = rdi/r12
            r9,  // a4 = [rdi+8]/[r12+8]
            rax, // a5 = rdi+0x20/r12+0x20
            0    // a6 = byte [rsp+0x28] = 0
        );
        std::uint32_t ecx_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34);
        ecx_val = (ecx_val & 0xFFFFFF00) | (al & 0xFF);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34) = ecx_val;
        goto L_0xe86dc6c;
    }

    // 0xe86dc6c..0xe86dc79: basic block 53
    // 0xe86dc6c  add r12,0x30
    // 0xe86dc70  cmp r12,rdi
    // 0xe86dc73  je 0xE86E160
    // -> if r12 == rdi goto L_0xe86e160
    // -> if r12 != rdi goto L_0xe86dc79
    L_0xe86dc6c:;
    trace_lift("L_0xe86dc6c");
    {
        void** r12_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        *r12_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*r12_ptr) + 0x30);
        std::uintptr_t rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x220);
        if (reinterpret_cast<uintptr_t>(*r12_ptr) == rdi) {
            goto L_0xe86e160;
        }
        goto L_0xe86dc79;
    }

    // 0xe86dc79..0xe86dc83: basic block 54
    // 0xe86dc79  movzx eax,byte ptr [r12+0x10]
    // 0xe86dc7f  test eax,eax
    // 0xe86dc81  je short 0xE86DCA0
    // -> if [r12+0x10] == 0 goto L_0xe86dca0
    // -> if [r12+0x10] != 0 goto L_0xe86dc83
    L_0xe86dc79:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x10);
        // eax holds this type through the linked-list walk; L_0xe86dd70 tests it.
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C8) = al;
        if (al == 0) {
            goto L_0xe86dca0;
        }
        goto L_0xe86dc83;
    }

    // 0xe86dc83..0xe86dc8c: basic block 55
    // 0xe86dc83  cmp eax,1
    // 0xe86dc86  jne 0xE86DD81
    // -> if al != 1 goto L_0xe86dd81
    // -> if al == 1 goto L_0xe86dc8c
    L_0xe86dc83:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x10);
        if (al != 1) {
            goto L_0xe86dd81;
        }
        goto L_0xe86dc8c;
    }

    // 0xe86dc8c..0xe86dc93: basic block 56
    // 0xe86dc8c  lea r8,[r12+8]
    // 0xe86dc91  jmp short 0xE86DCA8
    // -> if jmp goto L_0xe86dca8
    L_0xe86dc8c:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        void* r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x238) = r8;
        goto L_0xe86dca8;
    }

    // 0xe86dc93..0xe86dca0: basic block 57
    // 0xe86dc93  nop [rax+rax]
    // -> if fallthrough goto L_0xe86dca0
    L_0xe86dc93:;
    {
        goto L_0xe86dca0;
    }

    // 0xe86dca0..0xe86dca8: basic block 58
    // 0xe86dca0  mov r8,[r12]
    // 0xe86dca4  add r8,0x28
    // -> if fallthrough goto L_0xe86dca8
    L_0xe86dca0:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        void* r8 = *reinterpret_cast<void**>(r12); // [r12] - first qword
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 0x28);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x238) = r8;
        goto L_0xe86dca8;
    }

    // 0xe86dca8..0xe86dcb9: basic block 59
    // 0xe86dca8  mov rdx,[rsi+8]
    // 0xe86dcac  mov rcx,[rdx+8]
    // 0xe86dcb0  mov rdx,[rdx+0x10]
    // 0xe86dcb4  cmp rcx,rdx
    // 0xe86dcb7  je short 0xE86DD02
    // -> if rcx == rdx goto L_0xe86dd02
    // -> if rcx != rdx goto L_0xe86dcb9
    L_0xe86dca8:;
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        void* rdx = rsi_struct->f8;
        auto* rdx_struct = reinterpret_cast<sub_e86d7f0_r9*>(rdx);
        void* rcx = reinterpret_cast<void*>(rdx_struct->f0[1]);
        void* rdx2 = reinterpret_cast<void*>(rdx_struct->f10);
        if (rcx == rdx2) {
            goto L_0xe86dd02;
        }
        // Save rcx, rdx2, r8 for next blocks
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x248) = rdx2;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x238);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x250) = r8;
        goto L_0xe86dcb9;
    }

    // 0xe86dcb9..0xe86dcc4: basic block 60
    // 0xe86dcb9  mov r8,[r8]
    // 0xe86dcbc  movzx r9d,byte ptr [r12+0x18]
    // 0xe86dcc2  jmp short 0xE86DCE7
    // -> if jmp goto L_0xe86dce7
    L_0xe86dcb9:;
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x250);
        void* r8_deref = *reinterpret_cast<void**>(r8); // [r8] - vtable pointer
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        auto* r12_struct = reinterpret_cast<sub_e86d7f0_r12*>(r12);
        std::uint8_t r9b = static_cast<std::uint8_t>(r12_struct->f18);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x250) = r8_deref;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x258) = r9b;
        goto L_0xe86dce7;
    }

    // 0xe86dcc4..0xe86dcd0: basic block 61
    // 0xe86dcc4  nop [rax+rax]
    // -> if fallthrough goto L_0xe86dcd0
    L_0xe86dcc4:;
    {
        goto L_0xe86dcd0;
    }

    // 0xe86dcd0..0xe86dcda: basic block 62
    // 0xe86dcd0  cmp r10d,1
    // 0xe86dcd4  jne 0xE86E7B0
    // -> if r10d != 1 goto L_0xe86e7b0
    // -> if r10d == 1 goto L_0xe86dcda
    L_0xe86dcd0:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        if (r10b != 1) {
            goto L_0xe86e7b0;
        }
        goto L_0xe86dcda;
    }

    // 0xe86dcda..0xe86dce7: basic block 63
    // 0xe86dcda  add rcx,0x48
    // 0xe86dcde  cmp rcx,rdx
    // 0xe86dce1  je 0xE86DD70
    // -> if rcx == rdx goto L_0xe86dd70
    // -> if rcx != rdx goto L_0xe86dce7
    L_0xe86dcda:;
    {
        void** rcx_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        *rcx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*rcx_ptr) + 0x48);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x248);
        if (*rcx_ptr == rdx) {
            goto L_0xe86dd70;
        }
        goto L_0xe86dce7;
    }

    // 0xe86dce7..0xe86dcf1: basic block 64
    // 0xe86dce7  movzx r10d,byte ptr [rcx+8]
    // 0xe86dcec  test r10d,r10d
    // 0xe86dcef  jne short 0xE86DCD0
    // -> if [rcx+8] != 0 goto L_0xe86dcd0
    // -> if [rcx+8] == 0 goto L_0xe86dcf1
    L_0xe86dce7:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        if (r10b != 0) {
            goto L_0xe86dcd0;
        }
        goto L_0xe86dcf1;
    }

    // 0xe86dcf1..0xe86dcf6: basic block 65
    // 0xe86dcf1  cmp [rcx],r8
    // 0xe86dcf4  jne short 0xE86DCDA
    // -> if [rcx] != r8 goto L_0xe86dcda
    // -> if [rcx] == r8 goto L_0xe86dcf6
    L_0xe86dcf1:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x250);
        if (*reinterpret_cast<void**>(rcx) != r8) {
            goto L_0xe86dcda;
        }
        goto L_0xe86dcf6;
    }

    // 0xe86dcf6..0xe86dcfc: basic block 66
    // 0xe86dcf6  cmp [rcx+0x40],r9b
    // 0xe86dcfa  jne short 0xE86DCDA
    // -> if [rcx+0x40] != r9b goto L_0xe86dcda
    // -> if [rcx+0x40] == r9b goto L_0xe86dcfc
    L_0xe86dcf6:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x258);
        std::uint8_t rcx_40 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x40);
        if (rcx_40 != r9b) {
            goto L_0xe86dcda;
        }
        goto L_0xe86dcfc;
    }

    // 0xe86dcfc..0xe86dd02: basic block 67
    // 0xe86dcfc  cmp byte ptr [rcx+0x30],3
    // 0xe86dd00  jne short 0xE86DCDA
    // -> if [rcx+0x30] != 3 goto L_0xe86dcda
    // -> if [rcx+0x30] == 3 goto L_0xe86dd02
    L_0xe86dcfc:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        std::uint8_t rcx_30 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x30);
        if (rcx_30 != 3) {
            goto L_0xe86dcda;
        }
        goto L_0xe86dd02;
    }

    // 0xe86dd02..0xe86dd07: basic block 68
    // 0xe86dd02  cmp rcx,rdx
    // 0xe86dd05  je short 0xE86DD70
    // -> if rcx == rdx goto L_0xe86dd70
    // -> if rcx != rdx goto L_0xe86dd07
    L_0xe86dd02:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x248);
        if (rcx == rdx) {
            goto L_0xe86dd70;
        }
        goto L_0xe86dd07;
    }

    // 0xe86dd07..0xe86dd0d: basic block 69
    // 0xe86dd07  cmp byte ptr [rcx+0x30],3
    // 0xe86dd0b  jne short 0xE86DD81
    // -> if [rcx+0x30] != 3 goto L_0xe86dd81
    // -> if [rcx+0x30] == 3 goto L_0xe86dd0d
    L_0xe86dd07:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        std::uint8_t rcx_30 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x30);
        if (rcx_30 != 3) {
            goto L_0xe86dd81;
        }
        goto L_0xe86dd0d;
    }

    // 0xe86dd0d..0xe86dd5c: basic block 70
    // 0xe86dd0d  movups xmm0,[rcx+0x10]
    // 0xe86dd11  movups xmm1,[rcx+0x20]
    // 0xe86dd15  movaps [rsp+0xA0],xmm1
    // 0xe86dd1d  movaps [rsp+0x90],xmm0
    // 0xe86dd25  mov byte ptr [rsp+0xB0],1
    // 0xe86dd2d  movzx eax,byte ptr [rsp+0xA4]
    // 0xe86dd35  mov r9,[rsp+0x90]
    // 0xe86dd3d  mov [rsp+0x28],al
    // 0xe86dd41  mov [rsp+0x20],rbx
    // 0xe86dd46  mov ecx,r15d
    // 0xe86dd49  mov rdx,rbp
    // 0xe86dd4c  mov r8,r12
    // 0xe86dd4f  call 0xE86E7D0
    // 0xe86dd54  test al,al
    // 0xe86dd56  jne 0xE86DC6C
    // -> if u8(ret@e86dd4f) != 0 goto L_0xe86dc6c
    // -> if u8(ret@e86dd4f) == 0 goto L_0xe86dd5c
    L_0xe86dd0d:;
    trace_lift("L_0xe86dd0d");
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x240);
        // movups xmm0,[rcx+0x10] / movups xmm1,[rcx+0x20]
        // movaps [rsp+0xA0],xmm1 / movaps [rsp+0x90],xmm0 - copy 32 bytes
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x10);
        std::uint8_t* dst90 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        std::uint8_t* dstA0 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0xA0);
        for (int idx = 0; idx < 16; idx++) {
            dst90[idx] = src[idx];
            dstA0[idx] = src[idx + 16];
        }
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0xB0) = 1;
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0xA4);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x28) = al;
        void* rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x140); // saved rbx from earlier
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rbx_val;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8); // r15d
        void* rdx = rbp;
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x218);
        std::uint8_t ret_al = native::helpers::sub_e86e7d0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(ecx)), // self = r15d
            rdx, // a2 = rbp
            r12, // a3 = r12
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 8), // a4 = [r12+8]
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 0x20), // a5 = r12+0x20
            al // a6 = byte [rsp+0x28]
        );
        if (ret_al != 0) {
            goto L_0xe86dc6c;
        }
        goto L_0xe86dd5c;
    }

    // 0xe86dd5c..0xe86dd61: basic block 71
    // 0xe86dd5c  jmp 0xE86E158
    // -> if jmp goto L_0xe86e158
    L_0xe86dd5c:;
    {
        goto L_0xe86e158;
    }

    // 0xe86dd61..0xe86dd70: basic block 72
    // 0xe86dd61  nop [rax+rax]
    // -> if fallthrough goto L_0xe86dd70
    L_0xe86dd61:;
    {
        goto L_0xe86dd70;
    }

    // 0xe86dd70..0xe86dd78: basic block 73
    // 0xe86dd70  test eax,eax
    // 0xe86dd72  je 0xE86DC40
    // -> if eax == 0 goto L_0xe86dc40
    // -> if eax != 0 goto L_0xe86dd78
    L_0xe86dd70:;
    {
        // eax still holds the entry type byte loaded at L_0xe86dc79.
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C8);
        if (eax == 0) {
            goto L_0xe86dc40;
        }
        goto L_0xe86dd78;
    }

    // 0xe86dd78..0xe86dd81: basic block 74
    // 0xe86dd78  cmp eax,1
    // 0xe86dd7b  je 0xE86DC6C
    // -> if eax == 1 goto L_0xe86dc6c
    // -> if eax != 1 goto L_0xe86dd81
    L_0xe86dd78:;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C8);
        if (eax == 1) {
            goto L_0xe86dc6c;
        }
        goto L_0xe86dd81;
    }

    // 0xe86dd81..0xe86dd86: basic block 75
    // 0xe86dd81  call 0x1166E0
    // -> if fallthrough goto L_0xe86dd86
    L_0xe86dd81:;
    {
        native::helpers::sub_1166e0();
        goto L_0xe86dd86;
    }

    // 0xe86dd86..0xe86dd89: basic block 76
    // 0xe86dd86  mov sil,1
    // -> if fallthrough goto L_0xe86dd89
    L_0xe86dd86:;
    {
        // mov sil,1: only the low byte of ESI changes; keep its upper 24 bits
        std::uint32_t* esi_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210);
        *esi_ptr = (*esi_ptr & 0xFFFFFF00u) | 1u;
        goto L_0xe86dd89;
    }

    // 0xe86dd89..0xe86dda1: basic block 77
    // 0xe86dd89  mov [rsp+0x34],esi
    // 0xe86dd8d  mov rax,[rsp+0x130]
    // 0xe86dd95  movzx edi,word ptr [rax+0x72]
    // 0xe86dd99  test edi,edi
    // 0xe86dd9b  je 0xE86DE97
    // -> if [rax+0x72] == 0 goto L_0xe86de97
    // -> if [rax+0x72] != 0 goto L_0xe86dda1
    L_0xe86dd89:;
    {
        std::uint32_t esi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x210);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34) = esi;
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t di = rax_struct->f72;
        if (di == 0) {
            goto L_0xe86de97;
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x260) = di; // edi
        goto L_0xe86dda1;
    }

    // 0xe86dda1..0xe86ddbe: basic block 78
    // 0xe86dda1  mov rbx,[rax+0x68]
    // 0xe86dda5  shl edi,5
    // 0xe86dda8  lea rax,[rbp+0x20]
    // 0xe86ddac  mov [rsp+0x40],rax
    // 0xe86ddb1  xor r15d,r15d
    // 0xe86ddb4  lea r14,[rsp+0x90]
    // 0xe86ddbc  jmp short 0xE86DDDD
    // -> if jmp goto L_0xe86dddd
    L_0xe86dda1:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        void* rbx = rax_struct->f68;
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x260);
        edi = edi << 5;
        void* rax2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x40) = rax2;
        std::uint32_t r15d = 0;
        std::uint32_t* r14 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        // Save rbx, edi, r15d, r14 for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x268) = rbx;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x270) = edi;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x274) = r15d;
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x278) = r14;
        goto L_0xe86dddd;
    }

    // 0xe86ddbe..0xe86ddc0: basic block 79
    // 0xe86ddbe  xchg ax,ax
    // -> if fallthrough goto L_0xe86ddc0
    L_0xe86ddbe:;
    {
        goto L_0xe86ddc0;
    }

    // 0xe86ddc0..0xe86dddd: basic block 80
    // 0xe86ddc0  mov [rbp],r13d
    // 0xe86ddc4  mov [rbp+4],r12b
    // 0xe86ddc8  mov [rbp+8],esi
    // 0xe86ddcb  add r15,0x20
    // 0xe86ddcf  cmp rdi,r15
    // 0xe86ddd2  mov rbp,[rsp+0x38]
    // 0xe86ddd7  je 0xE86DE97
    // -> if rdi == r15 goto L_0xe86de97
    // -> if rdi != r15 goto L_0xe86dddd
    L_0xe86ddc0:;
    {
        std::uint32_t r13d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x280); // saved from block 81
        std::uint8_t r12b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x284); // saved from block 81
        std::uint32_t esi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x288); // saved from block 81
        *reinterpret_cast<std::uint32_t*>(rbp) = r13d;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbp) + 4) = r12b;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rbp) + 8) = esi;
        std::uint32_t* r15d_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x274);
        *r15d_ptr += 0x20;
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x270);
        void* rbp_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        if (edi == *r15d_ptr) {
            goto L_0xe86de97;
        }
        goto L_0xe86dddd;
    }

    // 0xe86dddd..0xe86de80: basic block 81
    // 0xe86dddd  movzx eax,word ptr [rbx+r15+8]
    // 0xe86dde3  mov ecx,[rbx+r15+0xC]
    // 0xe86dde8  movzx edx,byte ptr [rbx+r15+0x10]
    // 0xe86ddee  mov [rsp+0x84],ax
    // 0xe86ddf6  mov [rsp+0x88],ecx
    // 0xe86ddfd  mov [rsp+0x8C],dl
    // 0xe86de04  lea rcx,[rsp+0x84]
    // 0xe86de0c  call 0xC985870
    // 0xe86de11  mov r13d,eax
    // 0xe86de14  movzx r12d,byte ptr [rbx+r15+0x15]
    // 0xe86de1a  mov esi,[rbx+r15+0x18]
    // 0xe86de1f  mov [rsp+0x5F],r12b
    // 0xe86de24  mov rax,[rbp+0x28]
    // 0xe86de28  mov rcx,[rbp+0x40]
    // 0xe86de2c  mov [rsp+0x70],rax
    // 0xe86de31  mov [rsp+0x78],rcx
    // 0xe86de36  mov rax,[rbp+0x20]
    // 0xe86de3a  mov rcx,[rbp+0x38]
    // 0xe86de3e  mov [rsp+0x60],rax
    // 0xe86de43  mov [rsp+0x68],rcx
    // 0xe86de48  lea rax,[rsp+0x5F]
    // 0xe86de4d  mov [rsp+0x20],rax
    // 0xe86de52  mov rcx,[rsp+0x40]
    // 0xe86de57  mov rdx,r14
    // 0xe86de5a  lea r8,[rsp+0x60]
    // 0xe86de5f  lea r9,[rsp+0x70]
    // 0xe86de64  call 0xE86EEF0
    // 0xe86de69  mov rbp,[rsp+0x98]
    // 0xe86de71  movsx rcx,byte ptr [rbp+0x18]
    // 0xe86de76  cmp rcx,3
    // 0xe86de7a  je 0xE86DDC0
    // -> if [rbp+0x18] == 3 goto L_0xe86ddc0
    // -> if [rbp+0x18] != 3 goto L_0xe86de80
    L_0xe86dddd:;
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x268);
        std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x274);
        std::uint8_t* rbx_r15 = reinterpret_cast<std::uint8_t*>(rbx) + r15d;
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(rbx_r15 + 8);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(rbx_r15 + 0xC);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(rbx_r15 + 0x10);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x84) = ax;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x88) = ecx;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x8C) = dl;
        void* rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x84);
        std::uint32_t eax = native::helpers::sub_c985870(rcx);
        std::uint32_t r13d = eax;
        std::uint8_t r12b = *reinterpret_cast<std::uint8_t*>(rbx_r15 + 0x15);
        std::uint32_t esi = *reinterpret_cast<std::uint32_t*>(rbx_r15 + 0x18);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x5F) = r12b;
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp);
        void* rax1 = rbp_struct->f28;
        void* rcx1 = reinterpret_cast<void*>(rbp_struct->f40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70) = rax1;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x78) = rcx1;
        void* rax2 = rbp_struct->f20;
        void* rcx2 = reinterpret_cast<void*>(rbp_struct->f38);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x60) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x68) = rcx2;
        void* rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x5F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rax3;
        void* rcx3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x40);
        std::uint32_t* rdx = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x278);
        void* r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x60);
        void* r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x70);
        native::helpers::sub_e86eef0(rcx3, rdx, r8, r9, rax3);
        void* rbp2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::int8_t rcx_val = *reinterpret_cast<std::int8_t*>(reinterpret_cast<uintptr_t>(rbp2) + 0x18);
        if (rcx_val == 3) {
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x280) = r13d;
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x284) = r12b;
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x288) = esi;
            goto L_0xe86ddc0;
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x280) = r13d;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x284) = r12b;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x288) = esi;
        goto L_0xe86de80;
    }

    // 0xe86de80..0xe86de97: basic block 82
    // 0xe86de80  inc rcx
    // 0xe86de83  mov rdx,r14
    // 0xe86de86  mov r8,rbp
    // 0xe86de89  call 0x568DB90
    // 0xe86de8e  mov byte ptr [rbp+0x18],3
    // 0xe86de92  jmp 0xE86DDC0
    // -> if jmp goto L_0xe86ddc0
    L_0xe86de80:;
    {
        void* rbp2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::int8_t rcx_val = *reinterpret_cast<std::int8_t*>(reinterpret_cast<uintptr_t>(rbp2) + 0x18);
        rcx_val++;
        void* r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x278);
        native::helpers::sub_568db90(static_cast<std::uint8_t>(rcx_val), r14, rbp2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbp2) + 0x18) = 3;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x280) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x280);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x284) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x284);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x288) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x288);
        goto L_0xe86ddc0;
    }

    // 0xe86de97..0xe86deac: basic block 83
    // 0xe86de97  mov rcx,[rsp+0x130]
    // 0xe86de9f  movzx eax,word ptr [rcx+0x62]
    // 0xe86dea3  test rax,rax
    // 0xe86dea6  je 0xE86E311
    // -> if [rcx+0x62] == 0 goto L_0xe86e311
    // -> if [rcx+0x62] != 0 goto L_0xe86deac
    L_0xe86de97:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rcx);
        std::uint16_t ax = rcx_struct->f62;
        if (ax == 0) {
            goto L_0xe86e311;
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x290) = ax; // eax
        goto L_0xe86deac;
    }

    // 0xe86deac..0xe86decf: basic block 84
    // 0xe86deac  mov rdi,[rcx+0x58]
    // 0xe86deb0  shl eax,3
    // 0xe86deb3  lea rbx,[rax+rax*4]
    // 0xe86deb7  add rdi,0x25
    // 0xe86debb  xor r15d,r15d
    // 0xe86debe  lea r12,[0xF4F01EC]
    // 0xe86dec5  lea r14,[rsp+0x90]
    // 0xe86decd  jmp short 0xE86DF0D
    // -> if jmp goto L_0xe86df0d
    L_0xe86deac:;
    trace_lift("L_0xe86deac");
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rcx);
        void* rdi = reinterpret_cast<void*>(rcx_struct->f58);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x290);
        eax = eax << 3;
        std::uintptr_t rbx = eax + eax * 4; // rax + rax*4 = rax*5
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x25);
        std::uint32_t r15d = 0;
        void* r12 = reinterpret_cast<void*>(native::imageBase() + 0xF4F01EC);
        std::uint32_t* r14 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        // Save rdi, rbx, r15d, r12, r14 for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x298) = rdi;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A0) = rbx;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A8) = r15d;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2B0) = r12;
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x2B8) = r14;
        goto L_0xe86df0d;
    }

    // 0xe86decf..0xe86df00: basic block 85
    // 0xe86decf  movups xmm0,[r8]
    // 0xe86ded3  movaps [rsp+0x90],xmm0
    // 0xe86dedb  mov [rsp+0x28],rax
    // 0xe86dee0  mov [rsp+0x20],cl
    // 0xe86dee4  mov rcx,rbp
    // 0xe86dee7  mov rdx,[rsp+0x50]
    // 0xe86deec  mov r8,r14
    // 0xe86deef  call 0xE86FD80
    // 0xe86def4  nop [rax+rax]
    // -> if fallthrough goto L_0xe86df00
    L_0xe86decf:;
    trace_lift("L_0xe86decf");
    {
        // 0xe86decf  movups xmm0,[r8]
        // 0xe86ded3  movaps [rsp+0x90],xmm0
        // 0xe86dedb  mov [rsp+0x28],rax
        // 0xe86dee0  mov [rsp+0x20],cl
        // 0xe86dee4  mov rcx,rbp
        // 0xe86dee7  mov rdx,[rsp+0x50]
        // 0xe86deec  mov r8,r14
        // 0xe86deef  call 0xE86FD80
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(r8);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x28) = rax;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x20) = cl;
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x50);
        native::helpers::sub_e86fd80(rbp, rdx, dst,
                                     reinterpret_cast<void*>(static_cast<uintptr_t>(dl)),
                                     reinterpret_cast<void*>(static_cast<uintptr_t>(cl)), rax);
        goto L_0xe86df00;
    }

    // 0xe86df00..0xe86df0d: basic block 86
    // 0xe86df00  add r15,0x28
    // 0xe86df04  cmp rbx,r15
    // 0xe86df07  je 0xE86E311
    // -> if rbx == r15 goto L_0xe86e311
    // -> if rbx != r15 goto L_0xe86df0d
    L_0xe86df00:;
    {
        std::uint32_t* r15d_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A8);
        *r15d_ptr += 0x28;
        std::uintptr_t rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A0);
        if (rbx == *r15d_ptr) {
            goto L_0xe86e311;
        }
        goto L_0xe86df0d;
    }

    // 0xe86df0d..0xe86df18: basic block 87
    // 0xe86df0d  mov rax,[rdi+r15-0x25]
    // 0xe86df12  cmp byte ptr [rax+0x34],1
    // 0xe86df16  jne short 0xE86DF00
    // -> if [rax+0x34] != 1 goto L_0xe86df00
    // -> if [rax+0x34] == 1 goto L_0xe86df18
    L_0xe86df0d:;
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x298);
        std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A8);
        std::uint8_t* rdi_r15 = reinterpret_cast<std::uint8_t*>(rdi) + r15d - 0x25;
        void* rax = *reinterpret_cast<void**>(rdi_r15);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        if (rax_struct->f34 != 1) {
            goto L_0xe86df00;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0) = rax;
        goto L_0xe86df18;
    }

    // 0xe86df18..0xe86df28: basic block 88
    // 0xe86df18  movzx r10d,byte ptr [rdi+r15-0xD]
    // 0xe86df1e  cmp r10,4
    // 0xe86df22  ja 0xE86DD81
    // -> if r10 >u 4 goto L_0xe86dd81
    // -> if r10 <=u 4 goto L_0xe86df28
    L_0xe86df18:;
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x298);
        std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A8);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + r15d - 0xD);
        if (r10b > 4) {
            goto L_0xe86dd81;
        }
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2C8) = r10b;
        goto L_0xe86df28;
    }

    // 0xe86df28..0xe86df49: basic block 89 (switch dispatch)
    // 0xe86df28  movzx ecx,byte ptr [rdi+r15-1]
    // 0xe86df2e  movzx edx,byte ptr [rdi+r15]
    // 0xe86df33  movzx r9d,dl
    // 0xe86df37  lea r8,[rdi+r15]
    // 0xe86df3b  add r8,0xFFFFFFFFFFFFFFE3
    // 0xe86df3f  movsxd r10,[r12+r10*4]
    // 0xe86df43  add r10,r12
    // 0xe86df46  jmp r10
    // -> switch on r10b (0-4): case 4->L_0xe86decf, case 0->L_0xe86df49, case 2->L_0xe86df78, case 3->L_0xe86dfe7, case 1->L_0xe86e011
    L_0xe86df28:;
    trace_lift("L_0xe86df28");
    {
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x298);
        std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x2A8);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + r15d - 1);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + r15d);
        std::uint8_t r9b = dl;
        void* r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + r15d - 0x1D); // rdi+r15-0x1D = rdi+r15+0xFFFFFFFFFFFFFFE3
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2B0);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2C8);
        std::int32_t* jump_table = reinterpret_cast<std::int32_t*>(r12);
        std::int32_t offset = jump_table[r10b];
        void* target = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + offset);
        // Save cl, dl, r9b, r8, r10b for cases
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC) = cl;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD) = dl;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CE) = r9b;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0) = r8;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2D8) = r10b;
        // Jump to target - we'll use a switch statement
        switch (r10b) {
            case 4: goto L_0xe86decf;
            case 0: goto L_0xe86df49;
            case 2: goto L_0xe86df78;
            case 3: goto L_0xe86dfe7;
            case 1: goto L_0xe86e011;
            default: goto L_0xe86dd81;
        }
    }

    // 0xe86df49..0xe86df59: basic block 90 (case 0)
    // 0xe86df49  mov r8d,[r8]
    // 0xe86df4c  test r8d,0x10000
    // 0xe86df53  jne 0xE86E084
    // -> if (r8d & 0x10000) != 0 goto L_0xe86e084
    // -> if (r8d & 0x10000) == 0 goto L_0xe86df59
    L_0xe86df49:;
    trace_lift("L_0xe86df49");
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(r8);
        if ((r8d & 0x10000) != 0) {
            goto L_0xe86e084;
        }
        goto L_0xe86df59;
    }

    // 0xe86df59..0xe86df78: basic block 91 (case 0 continued)
    // 0xe86df59  movzx eax,word ptr [rax+0x32]
    // 0xe86df5d  dec cl
    // 0xe86df5f  movzx ecx,cl
    // 0xe86df62  mov [rsp+0x90],dl
    // 0xe86df69  mov word ptr [rsp+0x92],0xFFFF
    // 0xe86df73  jmp 0xE86E0A8
    // -> if jmp goto L_0xe86e0a8
    L_0xe86df59:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        cl--;
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = 0xFFFF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC) = cl;
        goto L_0xe86e0a8;
    }

    // 0xe86df78..0xe86df80: basic block 92 (case 2)
    // 0xe86df78  mov r8,[r8]
    // 0xe86df7b  test r8,r8
    // 0xe86df7e  je short 0xE86DF00
    // -> if r8 == 0 goto L_0xe86df00
    // -> if r8 != 0 goto L_0xe86df80
    L_0xe86df78:;
    trace_lift("L_0xe86df78");
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        void* r8_deref = *reinterpret_cast<void**>(r8);
        if (r8_deref == nullptr) {
            goto L_0xe86df00;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0) = r8_deref;
        goto L_0xe86df80;
    }

    // 0xe86df80..0xe86df8d: basic block 93 (case 2 continued)
    // 0xe86df80  mov r8,[r8+0x18]
    // 0xe86df84  test r8,r8
    // 0xe86df87  je 0xE86DF00
    // -> if r8 == 0 goto L_0xe86df00
    // -> if r8 != 0 goto L_0xe86df8d
    L_0xe86df80:;
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        void* r8_18 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8) + 0x18);
        if (r8_18 == nullptr) {
            goto L_0xe86df00;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0) = r8_18;
        goto L_0xe86df8d;
    }

    // 0xe86df8d..0xe86df98: basic block 94 (case 2 continued)
    // 0xe86df8d  dec cl
    // 0xe86df8f  cmp cl,2
    // 0xe86df92  ja 0xE86DF00
    // -> if cl >u 2 goto L_0xe86df00
    // -> if cl <=u 2 goto L_0xe86df98
    L_0xe86df8d:;
    {
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        cl--;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC) = cl;
        if (cl > 2) {
            goto L_0xe86df00;
        }
        goto L_0xe86df98;
    }

    // 0xe86df98..0xe86dfad: basic block 95 (case 2 continued)
    // 0xe86df98  movzx ecx,cl
    // 0xe86df9b  movzx r9d,word ptr [r8]
    // 0xe86df9f  movzx r10d,byte ptr [r8+2]
    // 0xe86dfa4  test r10d,r10d
    // 0xe86dfa7  je 0xE86E0CC
    // -> if r10d == 0 goto L_0xe86e0cc
    // -> if r10d != 0 goto L_0xe86dfad
    L_0xe86df98:;
    {
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(r8);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r8) + 2);
        if (r10b == 0) {
            goto L_0xe86e0cc;
        }
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC) = cl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E2) = r10b;
        goto L_0xe86dfad;
    }

    // 0xe86dfad..0xe86dfb7: basic block 96 (case 2 continued)
    // 0xe86dfad  cmp r10d,1
    // 0xe86dfb1  jne 0xE86DD81
    // -> if r10d != 1 goto L_0xe86dd81
    // -> if r10d == 1 goto L_0xe86dfb7
    L_0xe86dfad:;
    {
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E2);
        if (r10b != 1) {
            goto L_0xe86dd81;
        }
        goto L_0xe86dfb7;
    }

    // 0xe86dfb7..0xe86dfc2: basic block 97 (case 2 continued)
    // 0xe86dfb7  cmp r9w,0xFFFF
    // 0xe86dfbc  je 0xE86DF00
    // -> if r9w == 0xFFFF goto L_0xe86df00
    // -> if r9w != 0xFFFF goto L_0xe86dfc2
    L_0xe86dfb7:;
    {
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        if (r9w == 0xFFFF) {
            goto L_0xe86df00;
        }
        goto L_0xe86dfc2;
    }

    // 0xe86dfc2..0xe86dfe7: basic block 98 (case 2 continued)
    // 0xe86dfc2  movzx eax,word ptr [rax+0x32]
    // 0xe86dfc6  mov r8d,[r8+4]
    // 0xe86dfca  mov [rsp+0x90],dl
    // 0xe86dfd1  mov [rsp+0x92],r9w
    // 0xe86dfda  mov byte ptr [rsp+0x94],2
    // 0xe86dfe2  jmp 0xE86E124
    // -> if jmp goto L_0xe86e124
    L_0xe86dfc2:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 2;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC); // load cl from where it was saved
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = cl;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = r8d;
        goto L_0xe86e124;
    }

    // 0xe86dfe7..0xe86e011: basic block 99 (case 3)
    // 0xe86dfe7  movups xmm0,[r8]
    // 0xe86dfeb  movaps [rsp+0x90],xmm0
    // 0xe86dff3  mov [rsp+0x28],rax
    // 0xe86dff8  mov [rsp+0x20],cl
    // 0xe86dffc  mov rcx,rbp
    // 0xe86dfff  mov rdx,[rsp+0x48]
    // 0xe86e004  mov r8,r14
    // 0xe86e007  call 0xE86FB90
    // 0xe86e00c  jmp 0xE86DF00
    // -> if jmp goto L_0xe86df00
    L_0xe86dfe7:;
    trace_lift("L_0xe86dfe7");
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        // movups xmm0,[r8] / movaps [rsp+0x90],xmm0 - copy 16 bytes
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(r8);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x28) = rax;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x20) = cl;
        void* rcx = rbp;
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x48);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        native::helpers::sub_e86fb90(rcx, rdx,
                                     reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x90), dl);
        goto L_0xe86df00;
    }

    // 0xe86e011..0xe86e01d: basic block 100 (case 1)
    // 0xe86e011  mov r8,[r8]
    // 0xe86e014  test r8,r8
    // 0xe86e017  je 0xE86DF00
    // -> if ? == 0 goto L_0xe86df00
    // -> if ? != 0 goto L_0xe86e01d
    L_0xe86e011:;
    trace_lift("L_0xe86e011");
    {
        void** r8_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        *r8_ptr = *reinterpret_cast<void**>(*r8_ptr);
        if (*r8_ptr == nullptr) {
            goto L_0xe86df00;
        }
        goto L_0xe86e01d;
    }

    // 0xe86e01d..0xe86e02a: basic block 101 (case 1 continued)
    // 0xe86e01d  mov r8,[r8+0x18]
    // 0xe86e021  test r8,r8
    // 0xe86e024  je 0xE86DF00
    // -> if ? == 0 goto L_0xe86df00
    // -> if ? != 0 goto L_0xe86e02a
    L_0xe86e01d:;
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        void* r8_18 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8) + 0x18);
        if (r8_18 == nullptr) {
            goto L_0xe86df00;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0) = r8_18;
        goto L_0xe86e02a;
    }

    // 0xe86e02a..0xe86e035: basic block 102 (case 1 continued)
    // 0xe86e02a  dec cl
    // 0xe86e02c  cmp cl,2
    // 0xe86e02f  ja 0xE86DF00
    // -> if ? >u 0x2 goto L_0xe86df00
    // -> if ? <=u 0x2 goto L_0xe86e035
    L_0xe86e02a:;
    {
        std::uint8_t* cl_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        (*cl_ptr)--;
        if (*cl_ptr > 2) {
            goto L_0xe86df00;
        }
        goto L_0xe86e035;
    }

    // 0xe86e035..0xe86e04a: basic block 103 (case 1 continued)
    // 0xe86e035  movzx ecx,cl
    // 0xe86e038  movzx r9d,word ptr [r8]
    // 0xe86e03c  movzx r10d,byte ptr [r8+2]
    // 0xe86e041  test r10d,r10d
    // 0xe86e044  je 0xE86E0F9
    // -> if ? == 0 goto L_0xe86e0f9
    // -> if ? != 0 goto L_0xe86e04a
    L_0xe86e035:;
    {
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(r8);
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r8) + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC) = cl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E2) = r10b;
        if (r10b == 0) {
            goto L_0xe86e0f9;
        }
        goto L_0xe86e04a;
    }

    // 0xe86e04a..0xe86e054: basic block 104 (case 1 continued)
    // 0xe86e04a  cmp r10d,1
    // 0xe86e04e  jne 0xE86DD81
    // -> if ? != 0x1 goto L_0xe86dd81
    // -> if ? == 0x1 goto L_0xe86e054
    L_0xe86e04a:;
    {
        std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E2);
        if (r10b != 1) {
            goto L_0xe86dd81;
        }
        goto L_0xe86e054;
    }

    // 0xe86e054..0xe86e05f: basic block 105 (case 1 continued)
    // 0xe86e054  cmp r9w,0xFFFF
    // 0xe86e059  je 0xE86DF00
    // -> if ? == -0x1 goto L_0xe86df00
    // -> if ? != -0x1 goto L_0xe86e05f
    L_0xe86e054:;
    {
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        if (r9w == 0xFFFF) {
            goto L_0xe86df00;
        }
        goto L_0xe86e05f;
    }

    // 0xe86e05f..0xe86e084: basic block 106 (case 1 continued)
    // 0xe86e05f  movzx eax,word ptr [rax+0x32]
    // 0xe86e063  mov r8d,[r8+4]
    // 0xe86e067  mov [rsp+0x90],dl
    // 0xe86e06e  mov [rsp+0x92],r9w
    // 0xe86e077  mov byte ptr [rsp+0x94],3
    // 0xe86e07f  jmp 0xE86E124
    // -> if jmp goto L_0xe86e124
    L_0xe86e05f:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 3;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC); // cl
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = r8d;
        goto L_0xe86e124;
    }

    // 0xe86e084..0xe86e08f: basic block 107 (case 0: r8w == 0xFFFF)
    // 0xe86e084  cmp r8w,0xFFFF
    // 0xe86e089  je 0xE86DF00
    // -> if ? == -0x1 goto L_0xe86df00
    // -> if ? != -0x1 goto L_0xe86e08f
    L_0xe86e084:;
    {
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(r8);
        if (r8w == 0xFFFF) {
            goto L_0xe86df00;
        }
        goto L_0xe86e08f;
    }

    // 0xe86e08f..0xe86e0a8: basic block 108 (case 0 continued)
    // 0xe86e08f  movzx eax,word ptr [rax+0x32]
    // 0xe86e093  dec cl
    // 0xe86e095  movzx ecx,cl
    // 0xe86e098  mov [rsp+0x90],dl
    // 0xe86e09f  mov [rsp+0x92],r8w
    // -> if fallthrough goto L_0xe86e0a8
    L_0xe86e08f:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        std::uint8_t* cl_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC);
        (*cl_ptr)--;
        std::uint8_t cl = *cl_ptr;
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(r8);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r8w;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = cl;
        goto L_0xe86e0a8;
    }

    // 0xe86e0a8..0xe86e0cc: basic block 109 (case 0: set type 5)
    // 0xe86e0a8  mov byte ptr [rsp+0x94],5
    // 0xe86e0b0  mov [rsp+0x96],ax
    // 0xe86e0b8  mov [rsp+0x98],ecx
    // 0xe86e0bf  mov dword ptr [rsp+0x9C],0
    // 0xe86e0ca  jmp short 0xE86E13B
    // -> if jmp goto L_0xe86e13b
    L_0xe86e0a8:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 5;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = cl;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = 0;
        goto L_0xe86e13b;
    }

    // 0xe86e0cc..0xe86e0d7: basic block 110 (case 2: r9w == 0xFFFF)
    // 0xe86e0cc  cmp r9w,0xFFFF
    // 0xe86e0d1  je 0xE86DF00
    // -> if ? == -0x1 goto L_0xe86df00
    // -> if ? != -0x1 goto L_0xe86e0d7
    L_0xe86e0cc:;
    {
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        if (r9w == 0xFFFF) {
            goto L_0xe86df00;
        }
        goto L_0xe86e0d7;
    }

    // 0xe86e0d7..0xe86e0f9: basic block 111 (case 2 continued)
    // 0xe86e0d7  movzx eax,word ptr [rax+0x32]
    // 0xe86e0db  mov r8d,[r8+4]
    // 0xe86e0df  mov [rsp+0x90],dl
    // 0xe86e0e6  mov [rsp+0x92],r9w
    // 0xe86e0ef  mov byte ptr [rsp+0x94],0
    // 0xe86e0f7  jmp short 0xE86E124
    // -> if jmp goto L_0xe86e124
    L_0xe86e0d7:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 0;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC); // cl
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = r8d;
        goto L_0xe86e124;
    }

    // 0xe86e0f9..0xe86e104: basic block 112 (case 1: r9w == 0xFFFF)
    // 0xe86e0f9  cmp r9w,0xFFFF
    // 0xe86e0fe  je 0xE86DF00
    // -> if ? == -0x1 goto L_0xe86df00
    // -> if ? != -0x1 goto L_0xe86e104
    L_0xe86e0f9:;
    {
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        if (r9w == 0xFFFF) {
            goto L_0xe86df00;
        }
        goto L_0xe86e104;
    }

    // 0xe86e104..0xe86e124: basic block 113 (case 1 continued)
    // 0xe86e104  movzx eax,word ptr [rax+0x32]
    // 0xe86e108  mov r8d,[r8+4]
    // 0xe86e10c  mov [rsp+0x90],dl
    // 0xe86e113  mov [rsp+0x92],r9w
    // 0xe86e11c  mov byte ptr [rsp+0x94],1
    // -> if fallthrough goto L_0xe86e124
    L_0xe86e104:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2C0);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2D0);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 4);
        std::uint8_t dl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CD);
        std::uint16_t r9w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E0);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = dl;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 1;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x2CC); // cl
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = r8d;
        goto L_0xe86e124;
    }

    // 0xe86e124..0xe86e13b: basic block 114 (common case epilogue)
    // 0xe86e124  mov [rsp+0x96],ax
    // 0xe86e12c  mov [rsp+0x98],ecx
    // 0xe86e133  mov [rsp+0x9C],r8d
    // -> if fallthrough goto L_0xe86e13b
    L_0xe86e124:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = cl;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = r8d;
        goto L_0xe86e13b;
    }

    // 0xe86e13b..0xe86e14b: basic block 115
    // 0xe86e13b  mov rcx,rbp
    // 0xe86e13e  mov r8,r14
    // 0xe86e141  call 0xE86F700
    // 0xe86e146  jmp 0xE86DF00
    // -> if jmp goto L_0xe86df00
    L_0xe86e13b:;
    {
        void* rcx = rbp;
        std::uint8_t key = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        std::uint32_t* r8 = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x278);
        native::helpers::sub_e86f700(rcx, key, r8);
        goto L_0xe86df00;
    }

    // 0xe86e14b..0xe86e158: basic block 116
    // 0xe86e14b  mov al,1
    // 0xe86e14d  mov [rsp+0x34],eax
    // 0xe86e151  mov rbp,[rsp+0x38]
    // 0xe86e156  jmp short 0xE86E160
    // -> if jmp goto L_0xe86e160
    L_0xe86e14b:;
    {
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34) = 1;
        void* rbp_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        goto L_0xe86e160;
    }

    // 0xe86e158..0xe86e160: basic block 117
    // 0xe86e158  mov dword ptr [rsp+0x34],0
    // -> if fallthrough goto L_0xe86e160
    L_0xe86e158:;
    {
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34) = 0;
        goto L_0xe86e160;
    }

    // 0xe86e160..0xe86e176: basic block 118
    // 0xe86e160  mov rax,[rsp+0x130]
    // 0xe86e168  movzx r15d,word ptr [rax+0x72]
    // 0xe86e16d  test r15d,r15d
    // 0xe86e170  je 0xE86E2E3
    // -> if ? == 0 goto L_0xe86e2e3
    // -> if ? != 0 goto L_0xe86e176
    L_0xe86e160:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint32_t r15d = rax_struct->f72;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8) = r15d;
        if (r15d == 0) {
            goto L_0xe86e2e3;
        }
        goto L_0xe86e176;
    }

    // 0xe86e176..0xe86e199: basic block 119
    // 0xe86e176  mov r12,[rax+0x68]
    // 0xe86e17a  shl r15d,5
    // 0xe86e17e  add r15,r12
    // 0xe86e181  lea rax,[rbp+0x20]
    // 0xe86e185  mov [rsp+0x40],rax
    // 0xe86e18a  lea r13,[rsp+0x90]
    // 0xe86e192  lea rbx,[rsp+0x70]
    // 0xe86e197  jmp short 0xE86E1C5
    // -> if jmp goto L_0xe86e1c5
    L_0xe86e176:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        void* r12 = rax_struct->f68;
        std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x1C8);
        r15d = r15d << 5;
        std::uintptr_t r15 = reinterpret_cast<uintptr_t>(r12) + r15d;
        void* rax2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x40) = rax2;
        std::uint32_t* r13 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        void* rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x70);
        // Save r15, r13, rbx for loop
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E8) = r15;
        *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x2F0) = r13;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2F8) = rbx;
        goto L_0xe86e1c5;
    }

    // 0xe86e1c5..0xe86e1dc: basic block 120
    // 0xe86e1c5  movzx eax,word ptr [r12+8]
    // 0xe86e1cb  mov rdx,[rsi+8]
    // 0xe86e1cf  mov rcx,[rdx+8]
    // 0xe86e1d3  mov rdx,[rdx+0x10]
    // 0xe86e1d7  cmp rcx,rdx
    // 0xe86e1da  je short 0xE86E21E
    // -> if rcx == rdx goto L_0xe86e21e
    // -> if rcx != rdx goto L_0xe86e1dc
    L_0xe86e1c5:;
    {
        std::uintptr_t r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x2E8);
        void* r12 = reinterpret_cast<void*>(r15);
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(r12) + 8); // [r12+8] word
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        void* rdx = rsi_struct->f8; // [rsi+8]
        auto* rdx_struct = reinterpret_cast<sub_e86d7f0_r9*>(rdx);
        void* rcx = reinterpret_cast<void*>(rdx_struct->f0[1]);
        void* rdx2 = reinterpret_cast<void*>(rdx_struct->f10);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x300) = ax; // save ax
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x308) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x310) = rdx2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x318) = r12;
        if (rcx == rdx2) {
            goto L_0xe86e21e;
        }
        goto L_0xe86e1dc;
    }

    // 0xe86e1dc..0xe86e1e4: basic block 121
    // 0xe86e1dc  mov r8,[r12]
    // 0xe86e1e0  mov r8,[r8+0x28]
    // 0xe86e1e4  jmp short 0xE86E203
    // -> if jmp goto L_0xe86e203
    L_0xe86e1dc:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x318);
        void* r8 = *reinterpret_cast<void**>(r12); // [r12] - first qword
        auto* r8_struct = reinterpret_cast<sub_e86d7f0_rax*>(r8); // r8 points to rax-type object (has f28 at +0x28)
        void* r8_28 = r8_struct->f28;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x320) = r8_28;
        goto L_0xe86e203;
    }

    // 0xe86e1e4..0xe86e1f0: basic block 122 (not directly reachable, fallthrough from 121)
    // 0xe86e1e6  nop [rax+rax]
    // fallthrough to L_0xe86e1f0
    L_0xe86e1e4:;
    {
        goto L_0xe86e1f0;
    }

    // 0xe86e1f0..0xe86e1fa: basic block 123
    // 0xe86e1f0  cmp r9d,1
    // 0xe86e1f4  jne 0xE86E7B0
    // -> if r9d != 1 goto L_0xe86e7b0
    // -> if r9d == 1 goto L_0xe86e1fa
    L_0xe86e1f0:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x308);
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        if (r9b != 1) {
            goto L_0xe86e7b0;
        }
        goto L_0xe86e1fa;
    }

    // 0xe86e1fa..0xe86e203: basic block 124
    // 0xe86e1fa  add rcx,0x48
    // 0xe86e1fe  cmp rcx,rdx
    // 0xe86e201  je short 0xE86E231
    // -> if rcx == rdx goto L_0xe86e231
    // -> if rcx != rdx goto L_0xe86e203
    L_0xe86e1fa:;
    {
        void** rcx_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x308);
        *rcx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*rcx_ptr) + 0x48);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x310);
        if (*rcx_ptr == rdx) {
            goto L_0xe86e231;
        }
        goto L_0xe86e203;
    }

    // 0xe86e203..0xe86e21e: basic block 125
    // 0xe86e203  movzx r9d,byte ptr [rcx+8]
    // 0xe86e208  test r9d,r9d
    // 0xe86e20b  jne short 0xE86E1F0
    // -> if [rcx+8] != 0 goto L_0xe86e1f0
    // -> if [rcx+8] == 0 goto L_0xe86e20d
    // 0xe86e20d  cmp [rcx],r8
    // 0xe86e210  jne short 0xE86E1FA
    // -> if [rcx] != r8 goto L_0xe86e1fa
    // -> if [rcx] == r8 goto L_0xe86e212
    // 0xe86e212  cmp byte ptr [rcx+0x40],0
    // 0xe86e216  jne short 0xE86E1FA
    // -> if [rcx+0x40] != 0 goto L_0xe86e1fa
    // -> if [rcx+0x40] == 0 goto L_0xe86e218
    // 0xe86e218  cmp byte ptr [rcx+0x30],4
    // 0xe86e21c  jne short 0xE86E1FA
    // -> if [rcx+0x30] != 4 goto L_0xe86e1fa
    // -> if [rcx+0x30] == 4 goto L_0xe86e21e
    L_0xe86e203:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x308);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x320);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x310);
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        if (r9b != 0) {
            goto L_0xe86e1f0;
        }
        if (*reinterpret_cast<void**>(rcx) != r8) {
            goto L_0xe86e1fa;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x40) != 0) {
            goto L_0xe86e1fa;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x30) != 4) {
            goto L_0xe86e1fa;
        }
        goto L_0xe86e21e;
    }

    // 0xe86e21e..0xe86e231: basic block 126
    // 0xe86e21e  cmp rcx,rdx
    // 0xe86e221  je short 0xE86E231
    // -> if rcx == rdx goto L_0xe86e231
    // -> if rcx != rdx goto L_0xe86e223
    // 0xe86e223  cmp byte ptr [rcx+0x30],4
    // 0xe86e227  jne 0xE86DD81
    // -> if [rcx+0x30] != 4 goto L_0xe86dd81
    // -> if [rcx+0x30] == 4 goto L_0xe86e22d
    // 0xe86e22d  movzx eax,word ptr [rcx+0x10]
    L_0xe86e21e:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x308);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x310);
        if (rcx == rdx) {
            goto L_0xe86e231;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x30) != 4) {
            goto L_0xe86dd81;
        }
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x10);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x300) = ax;
        goto L_0xe86e231;
    }

    // 0xe86e231..0xe86e2de: basic block 127
    // 0xe86e231  mov ecx,[r12+0xC]
    // 0xe86e236  movzx edx,byte ptr [r12+0x10]
    // 0xe86e23c  mov [rsp+0x84],ax
    // 0xe86e244  mov [rsp+0x88],ecx
    // 0xe86e24b  mov [rsp+0x8C],dl
    // 0xe86e252  lea rcx,[rsp+0x84]
    // 0xe86e25a  call 0xC985870
    // 0xe86e25f  mov r14d,eax
    // 0xe86e262  movzx esi,byte ptr [r12+0x15]
    // 0xe86e268  mov edi,[r12+0x18]
    // 0xe86e26d  mov [rsp+0x5F],sil
    // 0xe86e272  mov rax,[rbp+0x28]
    // 0xe86e276  mov rcx,[rbp+0x40]
    // 0xe86e27a  mov [rsp+0x70],rax
    // 0xe86e27f  mov [rsp+0x78],rcx
    // 0xe86e284  mov rax,[rbp+0x20]
    // 0xe86e288  mov rcx,[rbp+0x38]
    // 0xe86e28c  mov [rsp+0x60],rax
    // 0xe86e291  mov [rsp+0x68],rcx
    // 0xe86e296  lea rax,[rsp+0x5F]
    // 0xe86e29b  mov [rsp+0x20],rax
    // 0xe86e2a0  mov rcx,[rsp+0x40]
    // 0xe86e2a5  mov rdx,r13
    // 0xe86e2a8  lea r8,[rsp+0x60]
    // 0xe86e2ad  mov r9,rbx
    // 0xe86e2b0  call 0xE86EEF0
    // 0xe86e2b5  mov rbp,[rsp+0x98]
    // 0xe86e2bd  movsx rcx,byte ptr [rbp+0x18]
    // 0xe86e2c2  cmp rcx,3
    // 0xe86e2c6  je 0xE86E1A0
    // -> if [rbp+0x18] == 3 goto L_0xe86e1a0
    // -> if [rbp+0x18] != 3 goto L_0xe86e2cc
    // 0xe86e2cc  inc rcx
    // 0xe86e2cf  mov rdx,r13
    // 0xe86e2d2  mov r8,rbp
    // 0xe86e2d5  call 0x568DB90
    // 0xe86e2da  mov byte ptr [rbp+0x18],3
    // 0xe86e2de  jmp 0xE86E1A0
    // -> if jmp goto L_0xe86e1a0
    L_0xe86e231:;
    {
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x318);
        auto* r12_struct = reinterpret_cast<sub_e86d7f0_r12*>(r12);
        std::uint32_t ecx = r12_struct->f18;
        std::uint8_t dl = r12_struct->f10;
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x300);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x84) = ax;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x88) = ecx;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x8C) = dl;
        void* rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x84);
        std::uint32_t eax = native::helpers::sub_c985870(rcx);
        std::uint32_t r14d = eax;
        std::uint8_t sil = r12_struct->f15;
        std::uint32_t edi = r12_struct->f18;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x5F) = sil;
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp);
        void* rax1 = rbp_struct->f28;
        void* rcx1 = reinterpret_cast<void*>(rbp_struct->f40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70) = rax1;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x78) = rcx1;
        void* rax2 = rbp_struct->f20;
        void* rcx2 = reinterpret_cast<void*>(rbp_struct->f38);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x60) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x68) = rcx2;
        void* rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x5F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rax3;
        void* rcx3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x40);
        std::uint32_t* rdx_reg = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<uintptr_t>(st) + 0x2F0);
        void* r8_reg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x60);
        void* r9_reg = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x2F8);
        native::helpers::sub_e86eef0(rcx3, rdx_reg, r8_reg, r9_reg, rax3);
        void* rbp2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::int8_t rcx_val = *reinterpret_cast<std::int8_t*>(reinterpret_cast<uintptr_t>(rbp2) + 0x18);
        if (rcx_val == 3) {
            goto L_0xe86e1a0;
        }
        rcx_val++;
        native::helpers::sub_568db90(static_cast<std::uint8_t>(rcx_val), rdx_reg, rbp2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbp2) + 0x18) = 3;
        goto L_0xe86e1a0;
    }

    L_0xe86e1a0:; // target from block 127
    {
        // This block continues at 0xe86e2e3 after the jmp
        goto L_0xe86e2e3;
    }

    // 0xe86e2e3..0xe86e311: basic block 128
    // 0xe86e2e3  mov rcx,[rsp+0x130]
    // 0xe86e2eb  movzx eax,word ptr [rcx+0x62]
    // 0xe86e2ef  test rax,rax
    // 0xe86e2f2  je short 0xE86E311
    // -> if [rcx+0x62] == 0 goto L_0xe86e311
    // -> if [rcx+0x62] != 0 goto L_0xe86e2f4
    L_0xe86e2e3:;
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rcx);
        std::uint16_t ax = rcx_struct->f62;
        if (ax == 0) {
            goto L_0xe86e311;
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x330) = ax; // save eax
        goto L_0xe86e2f4;
    }

    // 0xe86e2f4..0xe86e30b: basic block 129
    // 0xe86e2f4  mov rbx,[rcx+0x58]
    // 0xe86e2f8  lea rax,[rax+rax*4]
    // 0xe86e2fc  lea r14,[rbx+rax*8]
    // 0xe86e300  lea r12,[rbp+0x20]
    // 0xe86e304  lea rbp,[0xF4F01D8]
    // 0xe86e30b  mov edi,[rsp+0x34]
    // 0xe86e30f  jmp short 0xE86E387
    // -> if jmp goto L_0xe86e387
    L_0xe86e2f4:;
    trace_lift("L_0xe86e2f4");
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x130);
        auto* rcx_struct = reinterpret_cast<sub_e86d7f0_rdi*>(rcx);
        void* rbx = reinterpret_cast<void*>(rcx_struct->f58);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x330);
        std::uintptr_t rax = eax + eax * 4; // rax*5
        std::uintptr_t r14 = reinterpret_cast<uintptr_t>(rbx) + rax * 8;
        void* r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbp) + 0x20);
        void* rbp_val = reinterpret_cast<void*>(native::imageBase() + 0xF4F01D8);
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34);
        // Save rbx, r14, r12, rbp_val, edi for loop
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x338) = rbx;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x340) = r14;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x348) = r12;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x350) = rbp_val;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x358) = edi;
        goto L_0xe86e387;
    }

    // 0xe86e311..0xe86e315: basic block 130
    // 0xe86e311  mov edi,[rsp+0x34]
    // 0xe86e315  mov rax,[rsp+0xC0]
    // 0xe86e31d  xor rax,rsp
    // 0xe86e320  mov rcx,[0x1230A0C0]
    // 0xe86e327  cmp rcx,rax
    // 0xe86e32a  jne 0xE86E7B5
    // -> if stack cookie mismatch goto L_0xe86e7b5
    // -> if match goto L_0xe86e330
    L_0xe86e311:;
    {
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34);
        void* stack_cookie_saved = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0xC0);
        std::uintptr_t cookie_xor = reinterpret_cast<uintptr_t>(stack_cookie_saved) ^ reinterpret_cast<uintptr_t>(st);
        void* stack_cookie_real = native::gameData<void*>(0x1230A0C0);
        if (reinterpret_cast<uintptr_t>(stack_cookie_real) != cookie_xor) {
            goto L_0xe86e7b5;
        }
        // and dil,1
        edi = (edi & 0xFFFFFF00u) | (edi & 1u);
        // return value in eax
        std::uintptr_t ret_val = edi;
        // epilogue
        // add rsp,0xC8; pop rbx; pop rbp; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; ret
        return ret_val;
    }

    L_0xe86e7b5:; // stack cookie check failure
    {
        // Stack cookie mismatch: call __report_gsfailure (sub_e951550)
        void* stack_cookie_saved = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0xC0);
        std::uintptr_t cookie_xor = reinterpret_cast<uintptr_t>(stack_cookie_saved) ^ reinterpret_cast<uintptr_t>(st);
        native::helpers::sub_e951550(cookie_xor);
        // sub_e951550 should not return; unreachable
        __assume(0);
    }

    // 0xe86e387..0xe86e3c0: basic block 131 (loop entry)
    // 0xe86e387  mov rax,[rbx]
    // 0xe86e38a  cmp byte ptr [rax+0x34],1
    // 0xe86e38e  jne short 0xE86E37E
    // -> if [rax+0x34] != 1 goto L_0xe86e37e
    // -> if [rax+0x34] == 1 goto L_0xe86e390
    L_0xe86e387:;
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x338);
        void* rax = *reinterpret_cast<void**>(rbx);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        if (rax_struct->f34 != 1) {
            goto L_0xe86e37e;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360) = rax;
        goto L_0xe86e390;
    }

    // 0xe86e390..0xe86e3b1: basic block 132
    // 0xe86e390  movzx ecx,byte ptr [rbx+0x24]
    // 0xe86e394  movzx r13d,byte ptr [rbx+0x25]
    // 0xe86e399  mov r10,[rax+0x28]
    // 0xe86e39d  mov r8,[rsi+8]
    // 0xe86e3a1  mov rdx,[r8+8]
    // 0xe86e3a5  mov r8,[r8+0x10]
    // 0xe86e3a9  mov r9,rdx
    // 0xe86e3ac  cmp rdx,r8
    // 0xe86e3af  je short 0xE86E3F4
    // -> if rdx == r8 goto L_0xe86e3f4
    // -> if rdx != r8 goto L_0xe86e3b1
    L_0xe86e390:;
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x338);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x24);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x25);
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        void* r10 = rax_struct->f28;
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        auto* rsi_struct = reinterpret_cast<sub_e86d7f0_rsi*>(rsi);
        void* r8 = rsi_struct->f8;
        auto* r8_struct = reinterpret_cast<sub_e86d7f0_r9*>(r8);
        void* rdx = reinterpret_cast<void*>(r8_struct->f0[1]);
        void* r8_2 = reinterpret_cast<void*>(r8_struct->f10);
        std::uint8_t r9b = 0; // will be set to rdx
        // Save cl, r13b, r10, rsi, r8, rdx, r8_2, r9b
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368) = cl;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369) = r13b;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x370) = r10;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x378) = rsi;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x380) = r8;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390) = r8_2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x398) = rdx; // r9 = rdx
        if (rdx == r8_2) {
            goto L_0xe86e3f4;
        }
        goto L_0xe86e3b1;
    }

    // 0xe86e3b1..0xe86e3d7: basic block 133
    // 0xe86e3b1  mov r9,rdx
    // 0xe86e3b4  jmp short 0xE86E3D7
    // -> if jmp goto L_0xe86e3d7
    L_0xe86e3b1:;
    {
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x398) = rdx;
        goto L_0xe86e3d7;
    }

    // 0xe86e3d7..0xe86e3ca: basic block 134 (linked list traversal)
    // 0xe86e3d7  movzx r11d,byte ptr [r9+8]
    // 0xe86e3dc  test r11d,r11d
    // 0xe86e3df  jne short 0xE86E3C0
    // -> if [r9+8] != 0 goto L_0xe86e3c0
    // -> if [r9+8] == 0 goto L_0xe86e3e1
    // 0xe86e3e1  cmp [r9],r10
    // 0xe86e3e4  jne short 0xE86E3CA
    // -> if [r9] != r10 goto L_0xe86e3ca
    // -> if [r9] == r10 goto L_0xe86e3e6
    // 0xe86e3e6  cmp byte ptr [r9+0x40],0
    // 0xe86e3eb  jne short 0xE86E3CA
    // -> if [r9+0x40] != 0 goto L_0xe86e3ca
    // -> if [r9+0x40] == 0 goto L_0xe86e3ed
    // 0xe86e3ed  cmp byte ptr [r9+0x30],5
    // 0xe86e3f2  jne short 0xE86E3CA
    // -> if [r9+0x30] != 5 goto L_0xe86e3ca
    // -> if [r9+0x30] == 5 goto L_0xe86e3f4
    L_0xe86e3d7:;
    {
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x398);
        void* r10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x370);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        std::uint8_t r11b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 8);
        if (r11b != 0) {
            goto L_0xe86e3c0;
        }
        if (*reinterpret_cast<void**>(r9) != r10) {
            goto L_0xe86e3ca;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x40) != 0) {
            goto L_0xe86e3ca;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x30) != 5) {
            goto L_0xe86e3ca;
        }
        goto L_0xe86e3f4;
    }

    // 0xe86e3ca..0xe86e3f4: basic block 135
    // 0xe86e3ca  add r9,0x48
    // 0xe86e3ce  cmp r9,r8
    // 0xe86e3d1  je 0xE86E470
    // -> if r9 == r8 goto L_0xe86e470
    // -> if r9 != r8 goto L_0xe86e3ca (loop)
    L_0xe86e3ca:;
    {
        void** r9_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x398);
        *r9_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*r9_ptr) + 0x48);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        if (*r9_ptr == r8) {
            goto L_0xe86e470;
        }
        goto L_0xe86e3d7;
    }

    // 0xe86e3c0..0xe86e3ca: basic block 136
    // 0xe86e3c0  cmp r11d,1
    // 0xe86e3c4  jne 0xE86E7B0
    // -> if r11d != 1 goto L_0xe86e7b0
    // -> if r11d == 1 goto L_0xe86e3ca (fallthrough)
    L_0xe86e3c0:;
    {
        goto L_0xe86e7b0;
    }

    // 0xe86e3f4..0xe86e456: basic block 137
    // 0xe86e3f4  cmp r9,r8
    // 0xe86e3f7  je short 0xE86E470
    // -> if r9 == r8 goto L_0xe86e470
    // -> if r9 != r8 goto L_0xe86e3f9
    // 0xe86e3f9  cmp byte ptr [r9+0x30],5
    // 0xe86e3fe  jne 0xE86DD81
    // -> if [r9+0x30] != 5 goto L_0xe86dd81
    // -> if [r9+0x30] == 5 goto L_0xe86e404
    // 0xe86e404  movzx edx,word ptr [r9+0x10]
    // 0xe86e409  cmp dx,0xFFFF
    // 0xe86e40d  je 0xE86E37E
    // -> if dx == 0xFFFF goto L_0xe86e37e
    // -> if dx != 0xFFFF goto L_0xe86e413
    // 0xe86e413  movzx eax,word ptr [rax+0x32]
    // 0xe86e417  dec cl
    // 0xe86e419  cmp cl,3
    // 0xe86e41c  movzx ecx,cl
    // 0xe86e41f  cmovb r15d,ecx
    // 0xe86e423  mov [rsp+0x90],r13b
    // 0xe86e42b  mov [rsp+0x92],dx
    // 0xe86e433  mov byte ptr [rsp+0x94],5
    // 0xe86e43b  mov [rsp+0x96],ax
    // 0xe86e443  mov [rsp+0x98],r15d
    // 0xe86e44b  mov dword ptr [rsp+0x9C],0
    // 0xe86e456  mov rcx,[rsp+0x38]
    // 0xe86e45b  mov edx,r13d
    // 0xe86e45e  lea r8,[rsp+0x90]
    // 0xe86e466  call 0xE86F700
    // 0xe86e46b  jmp 0xE86E37E
    // -> if jmp goto L_0xe86e37e
    L_0xe86e3f4:;
    {
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x398);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        if (r9 == r8) {
            goto L_0xe86e470;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x30) != 5) {
            goto L_0xe86dd81;
        }
        std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0x10);
        if (dx == 0xFFFF) {
            goto L_0xe86e37e;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        cl--;
        std::uint32_t r15d = 0;
        if (cl < 3) {
            r15d = cl;
        }
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = dx;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 5;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = r15d;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = 0;
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        std::uint8_t key = r13b;
        std::uint32_t* r8_reg = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        native::helpers::sub_e86f700(rcx, key, r8_reg);
        goto L_0xe86e37e;
    }

    L_0xe86e37e:; // loop continue
    {
        void** rbx_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x338);
        std::uintptr_t r14 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(st) + 0x340);
        *rbx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*rbx_ptr) + 0x28);
        if (reinterpret_cast<uintptr_t>(*rbx_ptr) == r14) {
            goto L_0xe86e315;
        }
        goto L_0xe86e387;
    }

    L_0xe86e315:; // loop end, return
    {
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x358);
        void* stack_cookie_saved = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0xC0);
        std::uintptr_t cookie_xor = reinterpret_cast<uintptr_t>(stack_cookie_saved) ^ reinterpret_cast<uintptr_t>(st);
        void* stack_cookie_real = native::gameData<void*>(0x1230A0C0);
        if (reinterpret_cast<uintptr_t>(stack_cookie_real) != cookie_xor) {
            goto L_0xe86e7b5;
        }
        edi = (edi & 0xFFFFFF00u) | (edi & 1u);
        std::uintptr_t ret_val = edi;
        return ret_val;
    }

    // 0xe86e470..0xe86e4c6: basic block 138 (switch on [rbx+0x18])
    // 0xe86e470  movzx esi,byte ptr [rbx+0x18]
    // 0xe86e474  cmp rsi,4
    // 0xe86e478  ja 0xE86DD81
    // -> if rsi >u 4 goto L_0xe86dd81
    // -> if rsi <=u 4 goto L_0xe86e47e
    // 0xe86e47e  movzx r9d,r13b
    // 0xe86e482  lea r11,[rbx+8]
    // 0xe86e486  movsxd rsi,[rbp+rsi*4]
    // 0xe86e48b  add rsi,rbp
    // 0xe86e48e  jmp rsi
    // -> switch on rsi (0-4): case 0->L_0xe86e490, case 1->L_0xe86e653, case 2->L_0xe86e5a7, case 3->L_0xe86e622, case 4->L_0xe86e34a
    L_0xe86e470:;
    trace_lift("L_0xe86e470");
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x338);
        std::uint8_t sil = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x18);
        if (sil > 4) {
            goto L_0xe86dd81;
        }
        std::uint32_t r9d = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369); // r13b
        void* r11 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8);
        // Jump table at rbp + sil*4
        std::int32_t* jump_table = reinterpret_cast<std::int32_t*>(rbp);
        std::int32_t offset = jump_table[sil];
        void* target = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbp) + offset);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0) = r11;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3A8) = r9d;
        switch (sil) {
            case 0: goto L_0xe86e490;
            case 1: goto L_0xe86e653;
            case 2: goto L_0xe86e5a7;
            case 3: goto L_0xe86e622;
            case 4: goto L_0xe86e34a;
            default: goto L_0xe86dd81;
        }
    }

    // 0xe86e490..0xe86e4c6: basic block 139 (case 0)
    // 0xe86e490  mov r9d,[r11]
    // 0xe86e493  test r9d,0x10000
    // 0xe86e49a  jne 0xE86E6CE
    // -> if (r9d & 0x10000) != 0 goto L_0xe86e6ce
    // -> if (r9d & 0x10000) == 0 goto L_0xe86e4a0
    // 0xe86e4a0  mov rsi,[rsp+0x138]
    // 0xe86e4a8  cmp rdx,r8
    // 0xe86e4ab  jne short 0xE86E4C6
    // -> if rdx != r8 goto L_0xe86e4c6
    // -> if rdx == r8 goto L_0xe86e4ad
    // 0xe86e4ad  jmp short 0xE86E4DF
    // -> if jmp goto L_0xe86e4df
    L_0xe86e490:;
    trace_lift("L_0xe86e490");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        std::uint32_t r9d = *reinterpret_cast<std::uint32_t*>(r11);
        if ((r9d & 0x10000) != 0) {
            goto L_0xe86e6ce;
        }
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        if (rdx != r8) {
            goto L_0xe86e4c6;
        }
        goto L_0xe86e4df;
    }

    // 0xe86e4c6..0xe86e4df: basic block 140 (case 1 entry / case 0 fallthrough)
    // 0xe86e4c6  movzx ecx,byte ptr [rdx+8]
    // 0xe86e4ca  test ecx,ecx
    // 0xe86e4cc  jne short 0xE86E4B0
    // -> if [rdx+8] != 0 goto L_0xe86e4b0
    // -> if [rdx+8] == 0 goto L_0xe86e4ce
    // 0xe86e4ce  cmp [rdx],r10
    // 0xe86e4d1  jne short 0xE86E4B9
    // -> if [rdx] != r10 goto L_0xe86e4b9
    // -> if [rdx] == r10 goto L_0xe86e4d3
    // 0xe86e4d3  cmp byte ptr [rdx+0x40],0
    // 0xe86e4d7  jne short 0xE86E4B9
    // -> if [rdx+0x40] != 0 goto L_0xe86e4b9
    // -> if [rdx+0x40] == 0 goto L_0xe86e4d9
    // 0xe86e4d9  cmp byte ptr [rdx+0x30],6
    // 0xe86e4dd  jne short 0xE86E4B9
    // -> if [rdx+0x30] != 6 goto L_0xe86e4b9
    // -> if [rdx+0x30] == 6 goto L_0xe86e4df
    L_0xe86e4c6:;
    {
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388);
        void* r10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x370);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 8);
        if (cl != 0) {
            goto L_0xe86e4b0;
        }
        if (*reinterpret_cast<void**>(rdx) != r10) {
            goto L_0xe86e4b9;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x40) != 0) {
            goto L_0xe86e4b9;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x30) != 6) {
            goto L_0xe86e4b9;
        }
        goto L_0xe86e4df;
    }

    // 0xe86e4b0..0xe86e4b9: basic block 141
    // 0xe86e4b0  cmp ecx,1
    // 0xe86e4b3  jne 0xE86E7B0
    // -> if ecx != 1 goto L_0xe86e7b0
    // -> if ecx == 1 goto L_0xe86e4b9
    L_0xe86e4b0:;
    {
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x3AC); // saved cl
        if (cl != 1) {
            goto L_0xe86e7b0;
        }
        goto L_0xe86e4b9;
    }

    // 0xe86e4b9..0xe86e4df: basic block 142
    // 0xe86e4b9  add rdx,0x48
    // 0xe86e4bd  cmp rdx,r8
    // 0xe86e4c0  je 0xE86E37E
    // -> if rdx == r8 goto L_0xe86e37e
    // -> if rdx != r8 goto L_0xe86e4b9 (loop)
    L_0xe86e4b9:;
    {
        void** rdx_ptr = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388);
        *rdx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*rdx_ptr) + 0x48);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        if (*rdx_ptr == r8) {
            goto L_0xe86e37e;
        }
        goto L_0xe86e4c6;
    }

    // 0xe86e4df..0xe86e5a7: basic block 143 (case 2)
    // 0xe86e4df  cmp rdx,r8
    // 0xe86e4e2  je 0xE86E37E
    // -> if rdx == r8 goto L_0xe86e37e
    // -> if rdx != r8 goto L_0xe86e4e8
    // 0xe86e4e8  cmp byte ptr [rdx+0x30],6
    // 0xe86e4ec  jne 0xE86DD81
    // -> if [rdx+0x30] != 6 goto L_0xe86dd81
    // -> if [rdx+0x30] == 6 goto L_0xe86e4f2
    // 0xe86e4f2  mov rcx,[rdx+0x10]
    // 0xe86e4f6  movzx esi,word ptr [rcx]
    // 0xe86e4f9  cmp si,0xFFFF
    // 0xe86e4fd  je 0xE86E7A2
    // -> if si == 0xFFFF goto L_0xe86e7a2
    // -> if si != 0xFFFF goto L_0xe86e503
    // 0xe86e503  movzx eax,word ptr [rax+0x32]
    // 0xe86e507  mov [rsp+0x40],ax
    // 0xe86e50c  mov [rsp+0x84],r13b
    // 0xe86e514  mov rdx,[rsp+0x38]
    // 0xe86e519  mov rax,[rdx+0x28]
    // 0xe86e51d  mov rcx,[rdx+0x40]
    // 0xe86e521  mov [rsp+0x70],rax
    // 0xe86e526  mov [rsp+0x78],rcx
    // 0xe86e52b  mov rax,[rdx+0x20]
    // 0xe86e52f  mov rcx,[rdx+0x38]
    // 0xe86e533  mov [rsp+0x60],rax
    // 0xe86e538  mov [rsp+0x68],rcx
    // 0xe86e53d  lea rax,[rsp+0x84]
    // 0xe86e545  mov [rsp+0x20],rax
    // 0xe86e54a  mov rcx,r12
    // 0xe86e54d  lea rdx,[rsp+0x90]
    // 0xe86e555  lea r8,[rsp+0x60]
    // 0xe86e55a  lea r9,[rsp+0x70]
    // 0xe86e55f  call 0xE86EEF0
    // 0xe86e564  mov rdi,[rsp+0x98]
    // 0xe86e56c  movsx rcx,byte ptr [rdi+0x18]
    // 0xe86e571  cmp rcx,2
    // 0xe86e575  je short 0xE86E58E
    // -> if [rdi+0x18] == 2 goto L_0xe86e58e
    // -> if [rdi+0x18] != 2 goto L_0xe86e577
    // 0xe86e577  inc rcx
    // 0xe86e57a  lea rdx,[rsp+0x90]
    // 0xe86e582  mov r8,rdi
    // 0xe86e585  call 0x568DB90
    // 0xe86e58a  mov byte ptr [rdi+0x18],2
    // 0xe86e58e  mov [rdi],r13b
    // 0xe86e591  movzx eax,word ptr [rsp+0x40]
    // 0xe86e596  mov [rdi+2],ax
    // 0xe86e59a  mov [rdi+4],si
    // 0xe86e59e  mov edi,[rsp+0x34]
    // 0xe86e5a2  jmp 0xE86E376
    // -> if jmp goto L_0xe86e376
    L_0xe86e4df:;
    {
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x388);
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x390);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        if (rdx == r8) {
            goto L_0xe86e37e;
        }
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x30) != 6) {
            goto L_0xe86dd81;
        }
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
        std::uint16_t si = *reinterpret_cast<std::uint16_t*>(rcx);
        if (si == 0xFFFF) {
            goto L_0xe86e7a2;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x40) = ax;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x84) = r13b;
        void* rbp_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        auto* rbp_struct = reinterpret_cast<sub_e86d7f0_r9*>(rbp_val);
        void* rax1 = rbp_struct->f28;
        void* rcx1 = reinterpret_cast<void*>(rbp_struct->f40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x70) = rax1;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x78) = rcx1;
        void* rax2 = rbp_struct->f20;
        void* rcx2 = reinterpret_cast<void*>(rbp_struct->f38);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x60) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x68) = rcx2;
        void* rax3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x84);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x20) = rax3;
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x348);
        std::uint32_t* rdx_reg = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        void* r8_reg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x60);
        void* r9_reg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(st) + 0x70);
        native::helpers::sub_e86eef0(r12, rdx_reg, r8_reg, r9_reg, rax3);
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x98);
        std::int8_t rcx_val = *reinterpret_cast<std::int8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x18);
        std::uint32_t* rdx_reg2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        if (rcx_val == 2) {
            goto L_0xe86e58e;
        }
        rcx_val++;
        native::helpers::sub_568db90(static_cast<std::uint8_t>(rcx_val), rdx_reg2, rdi);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x18) = 2;
        L_0xe86e58e:;
        *reinterpret_cast<std::uint8_t*>(rdi) = r13b;
        std::uint16_t ax2 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x40);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rdi) + 2) = ax2;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rdi) + 4) = si;
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x358) = edi;
        goto L_0xe86e376;
    }

    L_0xe86e376:; // from case 2
    {
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        goto L_0xe86e37e;
    }

    // 0xe86e7a2: basic block 144 (case 2: si == 0xFFFF)
    // 0xe86e7a2  mov edi,[rsp+0x34]
    // 0xe86e7a6  jmp 0xE86E376
    // -> if jmp goto L_0xe86e376
    L_0xe86e7a2:;
    {
        std::uint32_t edi = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x34);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x358) = edi;
        goto L_0xe86e376;
    }

    // 0xe86e5a7..0xe86e653: basic block 145 (case 3)
    // 0xe86e5a7  mov rdx,[r11]
    // 0xe86e5aa  test rdx,rdx
    // 0xe86e5ad  je 0xE86E376
    // -> if rdx == 0 goto L_0xe86e376
    // -> if rdx != 0 goto L_0xe86e5b3
    // 0xe86e5b3  mov rdx,[rdx+0x18]
    // 0xe86e5b7  test rdx,rdx
    // 0xe86e5ba  mov rsi,[rsp+0x138]
    // 0xe86e5c2  je 0xE86E37E
    // -> if rdx == 0 goto L_0xe86e37e
    // -> if rdx != 0 goto L_0xe86e5c8
    // 0xe86e5c8  dec cl
    // 0xe86e5ca  cmp cl,2
    // 0xe86e5cd  ja 0xE86E37E
    // -> if cl >u 2 goto L_0xe86e37e
    // -> if cl <=u 2 goto L_0xe86e5d3
    // 0xe86e5d3  movzx ecx,cl
    // 0xe86e5d6  movzx r8d,word ptr [rdx]
    // 0xe86e5da  movzx r9d,byte ptr [rdx+2]
    // 0xe86e5df  test r9d,r9d
    // 0xe86e5e2  je 0xE86E72F
    // -> if r9d == 0 goto L_0xe86e72f
    // -> if r9d != 0 goto L_0xe86e5e8
    // 0xe86e5e8  cmp r9d,1
    // 0xe86e5ec  jne 0xE86DD81
    // -> if r9d != 1 goto L_0xe86dd81
    // -> if r9d == 1 goto L_0xe86e5f2
    // 0xe86e5f2  cmp r8w,0xFFFF
    // 0xe86e5f7  je 0xE86E37E
    // -> if r8w == 0xFFFF goto L_0xe86e37e
    // -> if r8w != 0xFFFF goto L_0xe86e5fd
    // 0xe86e5fd  movzx eax,word ptr [rax+0x32]
    // 0xe86e601  mov edx,[rdx+4]
    // 0xe86e604  mov [rsp+0x90],r13b
    // 0xe86e60c  mov [rsp+0x92],r8w
    // 0xe86e615  mov byte ptr [rsp+0x94],2
    // 0xe86e61d  jmp 0xE86E787
    // -> if jmp goto L_0xe86e787
    L_0xe86e5a7:;
    trace_lift("L_0xe86e5a7");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        void* rdx = *reinterpret_cast<void**>(r11);
        if (rdx == nullptr) {
            goto L_0xe86e376;
        }
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x18);
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        if (rdx2 == nullptr) {
            goto L_0xe86e37e;
        }
        cl--;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368) = cl;
        if (cl > 2) {
            goto L_0xe86e37e;
        }
        std::uint32_t ecx = cl;
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(rdx2);
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx2) + 2);
        // Carried into L_0xe86e72f (case 3, r9d == 0).
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3B0) = rdx2;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x3B8) = r8w;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C0) = ecx;
        if (r9b == 0) {
            goto L_0xe86e72f;
        }
        if (r9b != 1) {
            goto L_0xe86dd81;
        }
        if (r8w == 0xFFFF) {
            goto L_0xe86e37e;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        shared_ax = rax_struct->f32;
        shared_edx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx2) + 4);
        shared_ecx = ecx;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r8w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 2;
        goto L_0xe86e787;
    }

    // 0xe86e653..0xe86e6ce: basic block 146 (case 4)
    // 0xe86e653  mov rdx,[r11]
    // 0xe86e656  test rdx,rdx
    // 0xe86e659  je 0xE86E376
    // -> if rdx == 0 goto L_0xe86e376
    // -> if rdx != 0 goto L_0xe86e65f
    // 0xe86e65f  mov rdx,[rdx+0x18]
    // 0xe86e663  test rdx,rdx
    // 0xe86e666  mov rsi,[rsp+0x138]
    // 0xe86e66e  je 0xE86E37E
    // -> if rdx == 0 goto L_0xe86e37e
    // -> if rdx != 0 goto L_0xe86e674
    // 0xe86e674  dec cl
    // 0xe86e676  cmp cl,2
    // 0xe86e679  ja 0xE86E37E
    // -> if cl >u 2 goto L_0xe86e37e
    // -> if cl <=u 2 goto L_0xe86e67f
    // 0xe86e67f  movzx ecx,cl
    // 0xe86e682  movzx r8d,word ptr [rdx]
    // 0xe86e686  movzx r9d,byte ptr [rdx+2]
    // 0xe86e68b  test r9d,r9d
    // 0xe86e68e  je 0xE86E75C
    // -> if r9d == 0 goto L_0xe86e75c
    // -> if r9d != 0 goto L_0xe86e694
    // 0xe86e694  cmp r9d,1
    // 0xe86e698  jne 0xE86DD81
    // -> if r9d != 1 goto L_0xe86dd81
    // -> if r9d == 1 goto L_0xe86e69e
    // 0xe86e69e  cmp r8w,0xFFFF
    // 0xe86e6a3  je 0xE86E37E
    // -> if r8w == 0xFFFF goto L_0xe86e37e
    // -> if r8w != 0xFFFF goto L_0xe86e6a9
    // 0xe86e6a9  movzx eax,word ptr [rax+0x32]
    // 0xe86e6ad  mov edx,[rdx+4]
    // 0xe86e6b0  mov [rsp+0x90],r13b
    // 0xe86e6b8  mov [rsp+0x92],r8w
    // 0xe86e6c1  mov byte ptr [rsp+0x94],3
    // 0xe86e6c9  jmp 0xE86E787
    // -> if jmp goto L_0xe86e787
    L_0xe86e653:;
    trace_lift("L_0xe86e653");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        void* rdx = *reinterpret_cast<void**>(r11);
        if (rdx == nullptr) {
            goto L_0xe86e376;
        }
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x18);
        void* rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x138);
        if (rdx2 == nullptr) {
            goto L_0xe86e37e;
        }
        cl--;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368) = cl;
        if (cl > 2) {
            goto L_0xe86e37e;
        }
        std::uint32_t ecx = cl;
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(rdx2);
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rdx2) + 2);
        // Carried into L_0xe86e75c (case 4, r9d == 0).
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3B0) = rdx2;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x3B8) = r8w;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C0) = ecx;
        if (r9b == 0) {
            goto L_0xe86e75c;
        }
        if (r9b != 1) {
            goto L_0xe86dd81;
        }
        if (r8w == 0xFFFF) {
            goto L_0xe86e37e;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        shared_ax = rax_struct->f32;
        shared_edx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx2) + 4);
        shared_ecx = cl; // ecx = cl from line 3487
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r8w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 3;
        goto L_0xe86e787;
    }

    // 0xe86e6ce..0xe86e72f: basic block 147 (case 0: r9d & 0x10000)
    // 0xe86e6ce  cmp r9w,0xFFFF
    // 0xe86e6d3  je 0xE86E376
    // -> if r9w == 0xFFFF goto L_0xe86e376
    // -> if r9w != 0xFFFF goto L_0xe86e6d9
    // 0xe86e6d9  movzx eax,word ptr [rax+0x32]
    // 0xe86e6dd  dec cl
    // 0xe86e6df  movzx ecx,cl
    // 0xe86e6e2  mov [rsp+0x90],r13b
    // 0xe86e6ea  mov [rsp+0x92],r9w
    // 0xe86e6f3  mov byte ptr [rsp+0x94],5
    // 0xe86e6fb  mov [rsp+0x96],ax
    // 0xe86e703  mov [rsp+0x98],ecx
    // 0xe86e70a  mov dword ptr [rsp+0x9C],0
    // 0xe86e715  mov rcx,[rsp+0x38]
    // 0xe86e71a  mov edx,r13d
    // 0xe86e71d  lea r8,[rsp+0x90]
    // 0xe86e725  call 0xE86F700
    // 0xe86e72a  jmp 0xE86E376
    // -> if jmp goto L_0xe86e376
    L_0xe86e6ce:;
    trace_lift("L_0xe86e6ce");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        std::uint32_t r9d = *reinterpret_cast<std::uint32_t*>(r11);
        std::uint16_t r9w = static_cast<std::uint16_t>(r9d);
        if (r9w == 0xFFFF) {
            goto L_0xe86e376;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        std::uint16_t ax = rax_struct->f32;
        cl--;
        std::uint32_t ecx = cl;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r9w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 5;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = ax;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = ecx;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = 0;
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        std::uint8_t key = r13b;
        std::uint32_t* r8_reg = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        native::helpers::sub_e86f700(rcx, key, r8_reg);
        goto L_0xe86e376;
    }

    // 0xe86e72f..0xe86e75c: basic block 148 (case 3: r9d == 0)
    // 0xe86e72f  cmp r8w,0xFFFF
    // 0xe86e734  je 0xE86E37E
    // -> if r8w == 0xFFFF goto L_0xe86e37e
    // -> if r8w != 0xFFFF goto L_0xe86e73a
    // 0xe86e73a  movzx eax,word ptr [rax+0x32]
    // 0xe86e73e  mov edx,[rdx+4]
    // 0xe86e741  mov [rsp+0x90],r13b
    // 0xe86e749  mov [rsp+0x92],r8w
    // 0xe86e752  mov byte ptr [rsp+0x94],0
    // 0xe86e75a  jmp short 0xE86E787
    // -> if jmp goto L_0xe86e787
    L_0xe86e72f:;
    trace_lift("L_0xe86e72f");
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3B0); // saved rdx from case 3
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x3B8); // saved r8w from case 3
        if (r8w == 0xFFFF) {
            goto L_0xe86e37e;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        shared_ax = rax_struct->f32;
        shared_edx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx2) + 4);
        shared_ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C0);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r8w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 0;
        goto L_0xe86e787;
    }

    // 0xe86e75c..0xe86e787: basic block 149 (case 4: r9d == 0)
    // 0xe86e75c  cmp r8w,0xFFFF
    // 0xe86e761  je 0xE86E37E
    // -> if r8w == 0xFFFF goto L_0xe86e37e
    // -> if r8w != 0xFFFF goto L_0xe86e767
    // 0xe86e767  movzx eax,word ptr [rax+0x32]
    // 0xe86e76b  mov edx,[rdx+4]
    // 0xe86e76e  mov [rsp+0x90],r13b
    // 0xe86e776  mov [rsp+0x92],r8w
    // 0xe86e77f  mov byte ptr [rsp+0x94],1
    // 0xe86e787  mov [rsp+0x96],ax
    // 0xe86e78f  mov [rsp+0x98],ecx
    // 0xe86e796  mov [rsp+0x9C],edx
    // 0xe86e79d  jmp 0xE86E456
    // -> if jmp goto L_0xe86e456
    L_0xe86e75c:;
    trace_lift("L_0xe86e75c");
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3B0); // saved rdx from case 4
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x3B8); // saved r8w from case 4
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x3C0); // saved ecx from case 4
        if (r8w == 0xFFFF) {
            goto L_0xe86e37e;
        }
        auto* rax_struct = reinterpret_cast<sub_e86d7f0_rax*>(rax);
        shared_ax = rax_struct->f32;
        shared_edx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx2) + 4);
        shared_ecx = ecx;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90) = r13b;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x92) = r8w;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x94) = 1;
        goto L_0xe86e787;
    }

    L_0xe86e787:;
    trace_lift("L_0xe86e787");
    {
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(st) + 0x96) = shared_ax;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x98) = shared_ecx;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x9C) = shared_edx;
        goto L_0xe86e456;
    }

    L_0xe86e456:; // from case 3/4 epilogue
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        std::uint8_t key = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        std::uint32_t* r8_reg = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        native::helpers::sub_e86f700(rcx, key, r8_reg);
        goto L_0xe86e37e;
    }

    // 0xe86e34a..0xe86e371: basic block 150 (sub_e86fd80 call path)
    // 0xe86e34a  movups xmm0,[r11]
    // 0xe86e34e  movaps [rsp+0x90],xmm0
    // 0xe86e356  mov [rsp+0x28],rax
    // 0xe86e35b  mov [rsp+0x20],cl
    // 0xe86e35f  mov rcx,[rsp+0x38]
    // 0xe86e364  mov rdx,[rsp+0x50]
    // 0xe86e369  lea r8,[rsp+0x90]
    // 0xe86e371  call 0xE86FD80
    L_0xe86e34a:;
    trace_lift("L_0xe86e34a");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(r11);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x28) = rax;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x20) = cl;
        void* self = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x50);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        native::helpers::sub_e86fd80(self, rdx, dst,
                                     reinterpret_cast<void*>(static_cast<uintptr_t>(r13b)),
                                     reinterpret_cast<void*>(static_cast<uintptr_t>(cl)), rax);
        goto L_0xe86e376;
    }

    // 0xe86e622..0xe86e649: basic block 151 (sub_e86fb90 call path)
    // 0xe86e622  movups xmm0,[r11]
    // 0xe86e626  movaps [rsp+0x90],xmm0
    // 0xe86e62e  mov [rsp+0x28],rax
    // 0xe86e633  mov [rsp+0x20],cl
    // 0xe86e637  mov rcx,[rsp+0x38]
    // 0xe86e63c  mov rdx,[rsp+0x48]
    // 0xe86e641  lea r8,[rsp+0x90]
    // 0xe86e649  call 0xE86FB90
    L_0xe86e622:;
    trace_lift("L_0xe86e622");
    {
        void* r11 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x3A0);
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(r11);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x90);
        for (int idx = 0; idx < 16; idx++) {
            dst[idx] = src[idx];
        }
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x360);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x28) = rax;
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x368);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x20) = cl;
        void* self = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x38);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(st) + 0x48);
        std::uint8_t r13b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(st) + 0x369);
        native::helpers::sub_e86fb90(self, rdx, dst, r13b);
        goto L_0xe86e376;
    }

    // 0xe86e7ab: basic block 152 (boundary call)
    // 0xe86e7ab  call 0x78ED0
    L_0xe86e7ab:;
    {
        native::helpers::sub_78ed0();
        goto L_0xe86e7b0;
    }

    // 0xe86e7b0: basic block 153 (boundary call)
    // 0xe86e7b0  call 0xB432E0
    L_0xe86e7b0:;
    {
        native::helpers::sub_b432e0();
        goto L_0xe86e7b5;
    }

    } // function sub_e86d7f0

} // namespace native::helpers
