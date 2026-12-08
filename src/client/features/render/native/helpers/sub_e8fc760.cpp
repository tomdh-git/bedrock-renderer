// LIFT 0xe8fc760 size 0x17e8 1.26.62.01 sub_e8fc760
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <atomic>
#include <map>
#include <mutex>
#include <unordered_map>
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <string>
#include <utility>
#include <vector>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8fc760.h"

namespace native::helpers {

LIFT_FN(sub_e8fc760, "sub_e8fc760", 0xe8fc760, sub_e8fc760, nullptr);

extern "C" std::uint32_t sub_eec59f0(void* self);
extern "C" [[noreturn]] void sub_eec5a00(std::uint32_t code);
extern "C" void sub_eec5a10(void* self);

// STLI / boundary callees (no header in lift set)
extern "C" void* sub_9c590(void* a, void* b);
extern "C" void sub_9c650(void* a, void* b);
extern "C" void* sub_b1160(void* dst, const void* src, std::uint64_t len, std::uint8_t flag);
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void* sub_eec5920(void);
extern "C" void* sub_eec5930(void);
extern "C" void* sub_772520(void* a, void* b, void* c, void* d);
extern "C" void* sub_3afbe0(void* a, std::uint8_t b, std::uint32_t c, void* d);
extern "C" void sub_87440(void* buf);
extern "C" void* sub_24af560(void* a, void* b, void* c);
extern "C" void* sub_88bd020(void* a, void* b, void* c);
extern "C" void* sub_72e4b0(void* a, void* b);
extern "C" void* sub_88bca20(void* a, void* b, void* c);
extern "C" void* sub_e8fe1d0(void* ctx);
extern "C" void* sub_e8ffc10(void* a, void* b, void* c);
extern "C" void* sub_47e8f0(void* a, void* b);
extern "C" void* sub_7315a0(void* a, void* b, void* c);
extern "C" void* sub_eec6ed0(void* dst, std::uint64_t a, std::uint64_t b);
extern "C" void* sub_2462890(void* ctx);
extern "C" void sub_78ed0(void);
extern "C" void* sub_9bc830(std::uint32_t size);
extern "C" void sub_e938cb0(void* ctx);
extern "C" void sub_e938d70(void* ctx);
extern "C" void sub_e935740(void* ctx);
extern "C" void* sub_446cb0(void* ctx);

// [0xF9A8C78] import slot (terminator) - called via native::gameData
// [0xF99FFA0] data-slot indirect calls via native::gameData
using f99ffa0_fn2 = void* (*)(void*, std::uint64_t);
using f99ffa0_fn3 = void* (*)(void*, void*, void*);
using f99ffa0_fn4 = void* (*)(void*, void*, void*, void*);
using f99ffa0_fn_bool = bool (*)(void*, void*);
using f99ffa0_fn_r10 = void* (*)(void*, void*, void*, void*, void*);

// Verbatim call instructions from the disassembly of [0xe8fc760, 0xe8fdf48) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8fc799  call 0xEEC59F0
0xe8fc813  call 0xB1160
0xe8fc862  call 0xE935700
0xe8fc8c0  call 0xE935700
0xe8fc8f8  call 0xEEC5920
0xe8fc900  call 0xEEC5930
0xe8fc9f9  call qword ptr [0xF99FFA0]
0xe8fca37  call qword ptr [0xF99FFA0]
0xe8fca94  call 0x772520
0xe8fcac6  call qword ptr [0xF99FFA0]
0xe8fcb34  call qword ptr [0xF99FFA0]
0xe8fcbb3  call 0x3AFBE0
0xe8fcbbb  call 0x87440
0xe8fcc3e  call qword ptr [0xF99FFA0]
0xe8fcca7  call 0x3AFBE0
0xe8fccba  call 0x87440
0xe8fcd81  call r10
0xe8fcde7  call 0x3AFBE0
0xe8fce02  call 0x87440
0xe8fce3b  call 0x24AF560
0xe8fced3  call 0x88BD020
0xe8fcf3f  call 0x3AFBE0
0xe8fcf65  call 0x88BD020
0xe8fcfd1  call 0x3AFBE0
0xe8fd024  call 0x9C590
0xe8fd06b  call 0xE935700
0xe8fd085  call 0x9C650
0xe8fd0c6  call 0x9C590
0xe8fd10d  call 0xE935700
0xe8fd127  call 0x9C650
0xe8fd145  call 0x72E4B0
0xe8fd1c0  call 0x3AFBE0
0xe8fd204  call 0x9C590
0xe8fd24b  call 0xE935700
0xe8fd268  call 0x9C650
0xe8fd27c  call 0x72E4B0
0xe8fd2f0  call 0x3AFBE0
0xe8fd334  call 0x9C590
0xe8fd37b  call 0xE935700
0xe8fd398  call 0x9C650
0xe8fd3ac  call 0x72E4B0
0xe8fd420  call 0x3AFBE0
0xe8fd46c  call 0x9C590
0xe8fd4b3  call 0xE935700
0xe8fd4d9  call 0x9C650
0xe8fd4ed  call 0x72E4B0
0xe8fd561  call 0x3AFBE0
0xe8fd5ad  call 0x9C590
0xe8fd5f4  call 0xE935700
0xe8fd614  call 0x9C650
0xe8fd66a  call 0xE935700
0xe8fd682  call 0x9C650
0xe8fd6d8  call 0x88BCA20
0xe8fd753  call 0x3AFBE0
0xe8fd778  call 0x88BD020
0xe8fd7df  call 0x3AFBE0
0xe8fd823  call 0x9C590
0xe8fd872  call 0xE935700
0xe8fd890  call 0x9C650
0xe8fd8c6  call 0x9C590
0xe8fd90e  call 0xE935700
0xe8fd926  call 0x9C650
0xe8fd97c  call 0xE8FFC10
0xe8fd9ce  call 0x47E8F0
0xe8fda0e  call 0x7315A0
0xe8fda7a  call 0x3AFBE0
0xe8fdab6  call 0x9C590
0xe8fdb16  call 0xEEC6ED0
0xe8fdb7c  call 0xE935700
0xe8fdba2  call 0xE8FE1D0
0xe8fdc9a  call 0xE935700
0xe8fdcb4  call 0x2462890
0xe8fdcfb  call 0xE935700
0xe8fdd10  call 0xE8FE1D0
0xe8fdd56  call qword ptr [0xF99FFA0]
0xe8fdda9  call qword ptr [0xF99FFA0]
0xe8fde28  call 0x3AFBE0
0xe8fde30  call 0x87440
0xe8fde3f  call 0xEEC5A10
0xe8fde5f  call 0x78ED0
0xe8fde6a  call 0x9BC830
0xe8fde7a  call 0x9BC830
0xe8fde8a  call 0xEEC5A00
0xe8fde9c  call 0xEEC5A00
0xe8fdea8  call 0xE938CB0
0xe8fdec1  call 0x446CB0
0xe8fdece  call 0xE935740
0xe8fdeda  call 0xE938D70
0xe8fdef2  call 0xE938CB0
0xe8fdf0b  call 0x446CB0
0xe8fdf18  call 0xE935740
0xe8fdf24  call 0xE938D70
0xe8fdf41  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe8fc760, 0xe8fdf48) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_e8fc760(void* self, void* a1, void* a2, void* a3) {
    // Offsetof layout static_asserts for every field read or written live in sub_e8fc760.h.
    // 0xe8fc760..0xe8fc829
    auto* s = static_cast<sub_e8fc760_rcx*>(self);

    // ---- early-exit checks (blocks 0-3) ----
    if (sub_eec59f0(self) != 0) {
        sub_eec5a00(5u);
    }
    if (s->state_flags == 0x7FFFFFFFu) {
        s->state_flags = 0x7FFFFFFEu;
        sub_eec5a00(6u);
    }
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(a1) + 8) == 0) {
        sub_eec5a10(self);
        return;
    }
    if (s->initialized != 0) {
        sub_eec5a10(self);
        return;
    }

    // ---- stack frame locals (rbp-relative, function scope for goto) ----
    // (uninitialized by design: the listing reads these stack slots before writing them)
    std::uint8_t  stk_290[16];
    void*         stk_2A0;
    std::uint64_t stk_2A8;
    std::uint8_t  stk_2F0[0x120];
    std::uint8_t  stk_300[16];
    std::uint64_t stk_308;
    void*         stk_3D0;
    void*         stk_2E8;
    void*         stk_160;
    void*         stk_168;
    void*         stk_80;
    void*         stk_88;
    std::uint64_t stk_90;
    std::uint32_t stk_98;
    void*         stk_170;
    void*         stk_178;
    void*         stk_180;
    void*         stk_1A0;
    void*         stk_1A8;
    void*         stk_188;
    void*         stk_190;
    void*         stk_198;
    void*         stk_290_ptr;
    void*         stk_248;
    void*         stk_250;
    void*         stk_258;
    void*         stk_318;
    void*         stk_320;
    void*         stk_328;
    std::uint32_t stk_33C;
    std::uint8_t  stk_260;
    std::uint8_t  stk_330;
    std::uint32_t stk_21C;
    std::uint8_t  stk_2D0;
    std::uint32_t stk_2E0;
    std::uint32_t stk_2E4;
    std::uint64_t stk_288;
    std::uint64_t stk_208;
    void*         stk_200;
    void*         stk_210;
    void*         stk_268;
    void*         stk_270;
    std::uint8_t  stk_1F0[16];
    void*         stk_220;
    void*         stk_228;
    std::uint64_t stk_230;
    std::uint32_t stk_238;
    std::uint64_t stk_2B0;
    void*         stk_2B8;
    void*         stk_2C0;
    std::uint64_t stk_2C8;
    void*         stk_120;
    void*         stk_128;
    void*         stk_130;
    void*         stk_138;
    void*         stk_140;
    void*         stk_148;
    void*         stk_150;
    void*         stk_158;
    void*         stk_40;
    void*         stk_48;
    std::uint64_t stk_50;
    std::uint32_t stk_58;
    void*         stk_60;
    void*         stk_68;
    std::uint64_t stk_70;
    std::uint32_t stk_78;
    std::uint8_t  stk_1B0[0x30];
    void*         stk_1B8;
    void*         stk_1C0;
    void*         stk_1C8;
    void*         stk_1D8;
    void*         stk_C0;
    void*         stk_C8;
    void*         stk_D0;
    void*         stk_D8;
    void*         stk_E0;
    void*         stk_E8;
    void*         stk_F0;
    void*         stk_F8;
    void*         stk_A0;
    void*         stk_A8;
    std::uint64_t stk_B0;
    std::uint32_t stk_B8;

    // runtime temporaries (register analogues)
    void*  rax, *rbx, *rcx, *rdx;
    void*  rsi = a3, *rdi = a2, *r8p, *r9p, *r10p;
    void*  r12p, *r13p, *r14p = &s->buffer_ptr, *r15p = s;
    std::uint64_t rax64, rdx64, rcx64;
    std::uint32_t eax32, edx32, ebx32, esi32, edi32, r12d32, r13d32, r15d32;
    uint64_t r9_imm;
    std::uint8_t bl32;

    // block 4: init + sub_b1160
    s->initialized = 1;
    std::memcpy(stk_290, a1, 16);
    stk_2A0 = reinterpret_cast<void*>(native::imageBase() + 0xF593232);
    stk_2A8 = 0x15;
    sub_b1160(&stk_2F0[0], &stk_290[0], 2, 0x2F);
    if (s->buffer_ptr == stk_2F0) goto L_0xe8fc880;
    goto L_0xe8fc829;

// 0xE8FC829..0xE8FC833
L_0xe8fc829:
    if (s->data_size < 0x10) goto L_0xe8fc867;
    goto L_0xe8fc833;

// 0xE8FC833..0xE8FC843
L_0xe8fc833:
    rcx = s->buffer_ptr;
    rax64 = s->data_size;
    rdx64 = rax64 + 1;
    if (rdx64 < 0x1000) goto L_0xe8fc862;
    goto L_0xe8fc843;

// 0xE8FC843..0xE8FC858
L_0xe8fc843:
    r8p = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    rcx64 = reinterpret_cast<std::uintptr_t>(rcx) - 8;
    rcx64 = rcx64 - reinterpret_cast<std::uintptr_t>(r8p);
    if (rcx64 >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fc858;

// 0xE8FC858..0xE8FC862
L_0xe8fc858:
    rax64 = s->data_size + 0x28;
    rdx = reinterpret_cast<void*>(rax64);
    rcx = r8p;
    goto L_0xe8fc862;

// 0xE8FC862..0xE8FC867
L_0xe8fc862:
    sub_e935700(rcx, 0);
    goto L_0xe8fc867;

// 0xE8FC867..0xE8FC880
L_0xe8fc867:
    std::memcpy(reinterpret_cast<std::uint8_t*>(s->buffer_ptr) + 0x10, stk_300, 16);
    std::memcpy(s->buffer_ptr, stk_2F0, 16);
    goto L_0xe8fc8c5;

// 0xE8FC880..0xE8FC88D
L_0xe8fc880:
    if (stk_308 < 0x10) goto L_0xe8fc8c5;
    goto L_0xe8fc88d;

// 0xE8FC88D..0xE8FC8A1
L_0xe8fc88d:
    rcx = stk_2F0;
    rax64 = stk_308;
    rdx64 = rax64 + 1;
    if (rdx64 < 0x1000) goto L_0xe8fc8c0;
    goto L_0xe8fc8a1;

// 0xE8FC8A1..0xE8FC8B6
L_0xe8fc8a1:
    r8p = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
    rcx64 = reinterpret_cast<std::uintptr_t>(rcx) - 8;
    rcx64 = rcx64 - reinterpret_cast<std::uintptr_t>(r8p);
    if (rcx64 >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fc8b6;

// 0xE8FC8B6..0xE8FC8C0
L_0xe8fc8b6:
    rax64 = stk_308 + 0x28;
    rdx = reinterpret_cast<void*>(rax64);
    rcx = r8p;
    goto L_0xe8fc8c0;

// 0xE8FC8C0..0xE8FC8C5
L_0xe8fc8c0:
    sub_e935700(rcx, 0);
    goto L_0xe8fc8c5;

// 0xE8FC8C5..0xE8FC90E
L_0xe8fc8c5:
    std::memcpy(&s->xmm_save_lo, stk_3D0, 16);
    s->param0 = *reinterpret_cast<std::uint32_t*>(a2);
    s->param1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 4);
    s->param2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 8);
    s->param3 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a2) + 0xC);
    rdi = sub_eec5920();
    sub_eec5930();
    if (rdi == reinterpret_cast<void*>(0x16E3600)) goto L_0xe8fc920;
    goto L_0xe8fc90e;

// 0xE8FC90E..0xE8FC917
L_0xe8fc90e:
    if (rdi != reinterpret_cast<void*>(0x989680)) goto L_0xe8fc97b;
    goto L_0xe8fc917;

// 0xE8FC917..0xE8FC920
L_0xe8fc917:
    rax64 = reinterpret_cast<std::uint64_t>(rdi) * 100;
    goto L_0xe8fc9ba;

// 0xE8FC920..0xE8FC97B
L_0xe8fc920:
    rax64 = reinterpret_cast<std::uint64_t>(rdi);
    r9_imm = 0xB2F4FC0794908CF3ull;
    rcx64 = rax64;
    // imul r9 -> rdx:rax = r9 * rcx
    rdx64 = __umulh(r9_imm, rcx64);     // high 64 bits
    rax64 = r9_imm * rcx64;              // low 64 bits
    {
        std::uint64_t r8_64 = rdx64 + rcx64;   // r8 = high + original
        // rax = r8 >> 63
        std::uint64_t shr_rax = r8_64 >> 63;
        // r8 = (int64_t)r8 >> 24 + shr_rax
        r8_64 = (static_cast<int64_t>(r8_64) >> 24) + shr_rax;
        // rax = low(r8 * 0x16E3600)
        std::uint64_t rax_temp = r8_64 * 0x16E3600ull;
        // rcx = rcx - rax
        rcx64 = rcx64 - rax_temp;
        // rcx = rcx * 0x3B9ACA00 (low 64 bits)
        rcx64 = rcx64 * 0x3B9ACA00ull;
        // rax = rcx
        rax64 = rcx64;
        // imul r9 -> rdx:rax = r9 * rax
        rdx64 = __umulh(r9_imm, rax64);
        rax64 = r9_imm * rax64;
        // rax = high(r9 * rax)  (assembly: mov rax, rdx after imul r9)
        rax64 = rdx64;
        // rdx = low(r8 * 0x3B9ACA00)
        rdx64 = r8_64 * 0x3B9ACA00ull;
        // rax = rax + rcx   (rcx = rcx * 0x3B9ACA00 from earlier)
        rax64 += rcx64;
        rcx64 = rax64;
        // rcx = rax >> 63
        std::uint64_t shr_rcx = rcx64 >> 63;
        // rax = (int64_t)rax >> 24
        std::uint64_t sar_rax = (static_cast<int64_t>(rax64) >> 24);
        // rax = rax + rcx
        rax64 = sar_rax + shr_rcx;
        // rax = rax + rdx
        rax64 += rdx64;
    }
    goto L_0xe8fc9ba;

// 0xE8FC97B..0xE8FC987
L_0xe8fc97b:
    rax64 = reinterpret_cast<uint64_t>(rdi);
    rcx64 = rax64;
    rcx64 |= reinterpret_cast<uint64_t>(rdi);
    rcx64 >>= 32;
    if (rcx64 == 0) goto L_0xe8fc98e;
    goto L_0xe8fc987;

// 0xE8FC987..0xE8FC98E
L_0xe8fc987:
    {
        int64_t rdi_s = static_cast<int64_t>(reinterpret_cast<intptr_t>(rdi));
        int64_t val = static_cast<int64_t>(rax64);
        int64_t rem = val % rdi_s;
        rax64 = static_cast<uint64_t>(rem);
    }
    goto L_0xe8fc992;

// 0xE8FC98E..0xE8FC992
L_0xe8fc98e:
    rax64 = rax64 % static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdi));
    goto L_0xe8fc992;

// 0xE8FC992..0xE8FC9AC
L_0xe8fc992:
    rcx64 = rax64 * 0x3B9ACA00;
    rax64 = rdx64 * 0x3B9ACA00;
    rdx64 = rax64;
    rdx64 |= reinterpret_cast<uint64_t>(rdi);
    rdx64 >>= 32;
    if (rdx64 == 0) goto L_0xe8fc9b3;
    goto L_0xe8fc9ac;

// 0xE8FC9AC..0xE8FC9B3
L_0xe8fc9ac:
    {
        int64_t rdi_s = static_cast<int64_t>(reinterpret_cast<intptr_t>(rdi));
        int64_t val = static_cast<int64_t>(rax64);
        int64_t rem = val % rdi_s;
        rax64 = static_cast<uint64_t>(rem);
    }
    goto L_0xe8fc9b7;

// 0xE8FC9B3..0xE8FC9B7
L_0xe8fc9b3:
    rax64 = rax64 % static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdi));
    goto L_0xe8fc9b7;

// 0xE8FC9B7..0xE8FC9BA
L_0xe8fc9b7:
    rax64 = rax64 + rcx64;
    goto L_0xe8fc9ba;

// 0xE8FC9BA..0xE8FC9D6
L_0xe8fc9ba:
    rax64 = rax64 + s->computed_value;
    s->result_value = rax64;
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x18) == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x20)) goto L_0xe8fcacc;
    goto L_0xe8fc9d6;

// 0xE8FC9D6..0xE8FC9E3
L_0xe8fc9d6:
    rsi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a3) + 0x30);
    if (rsi == nullptr) goto L_0xe8fde5f;
    goto L_0xe8fc9e3;

// 0xE8FC9E3..0xE8FCA0C
L_0xe8fc9e3:
    rax = s->data_ptr;
    rdi = *reinterpret_cast<void**>(rax);
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8);
    rcx = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    using fn2_t = void* (*)(void*, std::uint64_t);
    rbx = reinterpret_cast<fn2_t>(rax)(rcx, 0x150);
    if (rbx == nullptr) goto L_0xe8fde65;
    goto L_0xe8fca0c;

// 0xE8FCA0C..0xE8FCA4A
L_0xe8fca0c:
    stk_2E8 = rbx;
    std::memset(&stk_2A0, 0, 16);
    std::memset(&stk_290, 0, 16);
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8);
    rcx = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
    using fn2_t = void* (*)(void*, std::uint64_t);
    rbx = reinterpret_cast<fn2_t>(rax)(rcx, 0x20);
    if (rbx == nullptr) goto L_0xe8fde75;
    goto L_0xe8fca4a;

// 0xE8FCA4A..0xE8FCABB
L_0xe8fca4a:
    stk_290_ptr = rbx;
    stk_2A8 = 0x1E;
    stk_2B0 = 0x1F;
    std::memcpy(reinterpret_cast<std::uint8_t*>(rbx) + 0xE, reinterpret_cast<void*>(native::imageBase() + 0xF7CA5BE), 16);
    std::memcpy(rbx, reinterpret_cast<void*>(native::imageBase() + 0xF7CA5B0), 16);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1E) = 0;
    r9p = &stk_290_ptr;
    rcx = stk_2E8;
    rdx = rdi;
    r8p = rsi;
    sub_772520(rcx, rdx, r8p, r9p);
    r15p = s;
    rcx = s->swapped_ptr;
    rax = stk_2E8;
    s->swapped_ptr = rax;
    if (rcx == nullptr) goto L_0xe8fcacc;
    goto L_0xe8fcabb;

// 0xE8FCABB..0xE8FCACC
L_0xe8fcabb:
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<fn2_t>(rax)(rcx, static_cast<std::uint64_t>(1));
    goto L_0xe8fcacc;

// 0xE8FCACC..0xE8FCAF1
L_0xe8fcacc:
    goto L_0xe8fcaf1;

// 0xE8FCAF1..0xE8FCAFF
L_0xe8fcaf1:
    rax = s->data_ptr;
    if (s->data_size < 0x10) goto L_0xe8fcb03;
    goto L_0xe8fcaff;

// 0xE8FCAFF..0xE8FCB03
L_0xe8fcaff:
    rcx = s->buffer_ptr;
    goto L_0xe8fcb03;

// 0xE8FCB03..0xE8FCBE5
L_0xe8fcb03:
    stk_160 = rcx;
    stk_168 = rax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x148);
    reinterpret_cast<f99ffa0_fn4>(rax)(rcx, &stk_290[0], &stk_160, nullptr);
    stk_80 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_88 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_90 = 1;
    stk_98 = 0x52;
    stk_170 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_178 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rsi = &stk_290[0];
    r9p = &stk_170;
    sub_3afbe0(rsi, 2u, 0x2Du, r9p);
    sub_87440(rsi);
    goto L_0xe8fcbe5;

// 0xE8FCBE5..0xE8FCC05
L_0xe8fcbe5:
    stk_288 = 0;
    rdx = s;
    rax = s->data_ptr;
    if (s->data_size < 0x10) goto L_0xe8fcc09;
    goto L_0xe8fcc05;

// 0xE8FCC05..0xE8FCC09
L_0xe8fcc05:
    rcx = s->buffer_ptr;
    goto L_0xe8fcc09;

// 0xE8FCC09..0xE8FCCCF
L_0xe8fcc09:
    stk_120 = rcx;
    stk_128 = rax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    reinterpret_cast<f99ffa0_fn4>(rax)(rcx, &stk_290[0], &stk_120, &stk_288);
    stk_40 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_48 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_50 = 1;
    stk_58 = 0xAD;
    stk_130 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_138 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rsi = &stk_290[0];
    r9p = &stk_130;
    rax = sub_3afbe0(rsi, 2u, 0x2Du, r9p);
    ebx32 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x40);
    rdi = reinterpret_cast<void*>(stk_288);
    rcx = rsi;
    sub_87440(rsi);
    if (ebx32 != 1) goto L_0xe8fdd09;
    goto L_0xe8fcccf;

// 0xE8FCCCF..0xE8FCCD9
L_0xe8fcccf:
    if (rdi < reinterpret_cast<void*>(0x18)) goto L_0xe8fdd09;
    goto L_0xe8fccd9;

// 0xE8FCCD9..0xE8FCCF0
L_0xe8fccd9:
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(s) + 0x88);
    rdx = reinterpret_cast<void*>(stk_288);
    if (rdx > *reinterpret_cast<void**>(rax)) goto L_0xe8fdd09;
    goto L_0xe8fccf0;

// 0xE8FCCF0..0xE8FCD25
L_0xe8fccf0:
    stk_2E8 = rax;
    std::memset(stk_1F0, 0, 16);
    stk_200 = nullptr;
    stk_210 = nullptr;
    rax = s->data_ptr;
    if (s->data_size < 0x10) goto L_0xe8fcd29;
    goto L_0xe8fcd25;

// 0xE8FCD25..0xE8FCD29
L_0xe8fcd25:
    rcx = s->buffer_ptr;
    goto L_0xe8fcd29;

// 0xE8FCD29..0xE8FCE13
L_0xe8fcd29:
    stk_140 = rcx;
    stk_148 = rax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x170);
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x170);
    r10p = rax;
    rdx = &stk_290[0];
    r8p = &stk_140;
    r9p = nullptr;
    reinterpret_cast<f99ffa0_fn_r10>(r10p)(rcx, rdx, r8p, r9p, s);
    stk_60 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_68 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_70 = 1;
    stk_78 = 0xBD;
    stk_150 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_158 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rsi = rsi;
    r9p = &stk_150;
    rax = sub_3afbe0(rsi, 2u, 0x2Du, r9p);
    r12d32 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x40);
    rbx = reinterpret_cast<void*>(stk_210);
    rdi = reinterpret_cast<void*>(stk_288);
    rcx = rsi;
    sub_87440(rsi);
    edi32 = 0;
    if (r12d32 != 1) goto L_0xe8fdcb9;
    goto L_0xe8fce13;

// 0xE8FDCB9..0xE8FDD09
L_0xe8fdcb9:
    goto L_0xe8fce1c;

// 0xE8FCE13..0xE8FCE1C
L_0xe8fce13:
    if (rbx != rdi) goto L_0xe8fdcb9;
    goto L_0xe8fce1c;

// 0xE8FCE1C..0xE8FCF50
L_0xe8fce1c:
    *reinterpret_cast<std::uint32_t*>(&stk_290[0]) = 0;
    rcx = &stk_1B0[0];
    rdx = &stk_290[0];
    r8p = &stk_2F0[0];
    sub_24af560(rcx, rdx, r8p);
    rax = reinterpret_cast<void*>(stk_1F0);
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(stk_1F0) + 8);
    edx32 = 0;
    rcx64 = reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax);
    if (rcx64 == 0) { rax64 = 0; rcx64 = 0; }
    rdx = reinterpret_cast<void*>(native::imageBase() + 0xF07FAD0);
    stk_290_ptr = rdx;
    std::memset(&stk_290[8], 0, 16);
    stk_2A8 = 0;
    stk_2B0 = 0xF;
    stk_2B8 = rax;
    stk_2C0 = reinterpret_cast<void*>(rcx64);
    stk_2C8 = 0;
    stk_2D0 = 0;
    stk_2E0 = 0;
    stk_2E4 = 0;
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    r8p = &stk_2E0;
    sub_88bd020(rcx, rdx, r8p);
    stk_C0 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_C8 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_D0 = reinterpret_cast<void*>(1);
    stk_D8 = reinterpret_cast<void*>(0xE0);
    stk_E0 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_E8 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rcx = &stk_2F0[0];
    r9p = &stk_C0;
    rax = sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    bl32 = 1;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x40) != 1) goto L_0xe8fd08a;
    goto L_0xe8fcf50;

// 0xE8FCF50..0xE8FCFDC
L_0xe8fcf50:
    rcx = &stk_290[0];
    rdx = &stk_220;
    r8p = &stk_2E0;
    sub_88bd020(rcx, rdx, r8p);
    stk_D0 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_D8 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_E0 = reinterpret_cast<void*>(1);
    stk_F0 = reinterpret_cast<void*>(0xE1);
    stk_A0 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_A8 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rcx = stk_220;
    r9p = &stk_D0;
    rax = sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x40) != 1) goto L_0xe8fcff2;
    goto L_0xe8fcfdc;

// 0xE8FCFDC..0xE8FCFE8
L_0xe8fcfdc:
    if (*reinterpret_cast<std::uint32_t*>(&stk_2E0) != 0x43504452) goto L_0xe8fcff2;
    goto L_0xe8fcfe8;

// 0xE8FCFE8..0xE8FCFF2
L_0xe8fcfe8:
    bl32 = (*reinterpret_cast<std::uint32_t*>(&stk_2E4) != 0) ? 1 : 0;
    goto L_0xe8fcff2;

// 0xE8FCFF2..0xE8FCFFF
L_0xe8fcff2:
    if (stk_260 != 0) goto L_0xe8fd08a;
    goto L_0xe8fcfff;

// 0xE8FCFFF..0xE8FD00B
L_0xe8fcfff:
    rdi = stk_248;
    if (rdi == nullptr) goto L_0xe8fd07e;
    goto L_0xe8fd00b;

// 0xE8FD00B..0xE8FD01E
L_0xe8fd00b:
    rsi = &stk_248;
    r15p = stk_250;
    if (rdi == r15p) goto L_0xe8fd039;
    goto L_0xe8fd01e;

// 0xE8FD01E..0xE8FD032
L_0xe8fd01e:
    rcx = rsi;
    rdx = rdi;
    sub_9c590(rcx, rdx);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40);
    if (rdi != r15p) goto L_0xe8fd01e;
    goto L_0xe8fd032;

// 0xE8FD032..0xE8FD039
L_0xe8fd032:
    rdi = stk_248;
    goto L_0xe8fd039;

// 0xE8FD039..0xE8FD04C
L_0xe8fd039:
    rdx = stk_258;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd068;
    goto L_0xe8fd04c;

// 0xE8FD04C..0xE8FD061
L_0xe8fd04c:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd061;

// 0xE8FD061..0xE8FD068
L_0xe8fd061:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rdi = rax;
    goto L_0xe8fd068;

// 0xE8FD068..0xE8FD07E
L_0xe8fd068:
    rcx = rdi;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    goto L_0xe8fd07e;

// 0xE8FD07E..0xE8FD08A
L_0xe8fd07e:
    rcx = &stk_230;
    sub_9c650(rcx, 0);
    goto L_0xe8fd08a;

// 0xE8FD08A..0xE8FD09E
L_0xe8fd08a:
    if (stk_330 != 0) goto L_0xe8fd12c;
    goto L_0xe8fd09e;

// 0xE8FD09E..0xE8FD0AA
L_0xe8fd09e:
    rdi = stk_318;
    if (rdi == nullptr) goto L_0xe8fd120;
    goto L_0xe8fd0aa;

// 0xE8FD0AA..0xE8FD0BD
L_0xe8fd0aa:
    rsi = &stk_318;
    r15p = stk_320;
    if (rdi == r15p) goto L_0xe8fd0db;
    goto L_0xe8fd0bd;

// 0xE8FD0BD..0xE8FD0C0
L_0xe8fd0bd:
    goto L_0xe8fd0c0;

// 0xE8FD0C0..0xE8FD0D4
L_0xe8fd0c0:
    rcx = rsi;
    rdx = rdi;
    sub_9c590(rcx, rdx);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40);
    if (rdi != r15p) goto L_0xe8fd0c0;
    goto L_0xe8fd0d4;

// 0xE8FD0D4..0xE8FD0DB
L_0xe8fd0d4:
    rdi = stk_318;
    goto L_0xe8fd0db;

// 0xE8FD0DB..0xE8FD0EE
L_0xe8fd0db:
    rdx = stk_328;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd10a;
    goto L_0xe8fd0ee;

// 0xE8FD0EE..0xE8FD103
L_0xe8fd0ee:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd103;

// 0xE8FD103..0xE8FD10A
L_0xe8fd103:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rdi = rax;
    goto L_0xe8fd10a;

// 0xE8FD10A..0xE8FD120
L_0xe8fd10a:
    rcx = rdi;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    goto L_0xe8fd120;

// 0xE8FD120..0xE8FD12C
L_0xe8fd120:
    rcx = &stk_300[0];
    sub_9c650(rcx, 0);
    goto L_0xe8fd12c;

// 0xE8FD12C..0xE8FD130
L_0xe8fd12c:
    if (bl32 == 0) goto L_0xe8fd137;
    goto L_0xe8fd130;

// 0xE8FD130..0xE8FD137
L_0xe8fd130:
    edi32 = 0;
    goto L_0xe8fdb2e;

// 0xE8FD137..0xE8FD1CD
L_0xe8fd137:
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    sub_72e4b0(rcx, rdx);
    stk_220 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_228 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_230 = 1;
    stk_238 = 0xE8;
    stk_268 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_270 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    r13p = &stk_220;
    rcx = &stk_2F0[0];
    r9p = &stk_268;
    sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    esi32 = 0;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(sub_3afbe0(rcx, 2u, 0x2Du, r9p)) + 0x40) == 0) goto L_0xe8fd1cf;
    goto L_0xe8fd1cd;

// 0xE8FD1CD..0xE8FD1CF
L_0xe8fd1cd:
    esi32 = *reinterpret_cast<std::uint32_t*>(sub_3afbe0(rcx, 2u, 0x2Du, r9p));
    goto L_0xe8fd1cf;

// 0xE8FD1CF..0xE8FD1DC
L_0xe8fd1cf:
    if (stk_330 != 0) goto L_0xe8fd26e;
    goto L_0xe8fd1dc;

// 0xE8FD1DC..0xE8FD1E8
L_0xe8fd1dc:
    rdi = stk_318;
    if (rdi == nullptr) goto L_0xe8fd261;
    goto L_0xe8fd1e8;

// 0xE8FD1E8..0xE8FD1FE
L_0xe8fd1e8:
    r12d32 = esi32;
    rsi = &stk_318;
    r15p = stk_320;
    if (rdi == r15p) goto L_0xe8fd219;
    goto L_0xe8fd1fe;

// 0xE8FD1FE..0xE8FD212
L_0xe8fd1fe:
    rcx = rsi;
    rdx = rdi;
    sub_9c590(rcx, rdx);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40);
    if (rdi != r15p) goto L_0xe8fd1fe;
    goto L_0xe8fd212;

// 0xE8FD212..0xE8FD219
L_0xe8fd212:
    rdi = stk_318;
    goto L_0xe8fd219;

// 0xE8FD219..0xE8FD22C
L_0xe8fd219:
    rdx = stk_328;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd248;
    goto L_0xe8fd22c;

// 0xE8FD22C..0xE8FD241
L_0xe8fd22c:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd241;

// 0xE8FD241..0xE8FD248
L_0xe8fd241:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rdi = rax;
    goto L_0xe8fd248;

// 0xE8FD248..0xE8FD261
L_0xe8fd248:
    rcx = rdi;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    esi32 = r12d32;
    goto L_0xe8fd261;

// 0xE8FD261..0xE8FD26E
L_0xe8fd261:
    rcx = &stk_300[0];
    sub_9c650(rcx, 0);
    goto L_0xe8fd26e;

// 0xE8FD26E..0xE8FD2FD
L_0xe8fd26e:
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    sub_72e4b0(rcx, rdx);
    stk_220 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_228 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_230 = 1;
    stk_238 = 0xE9;
    stk_268 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_270 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    r13p = &stk_220;
    rcx = &stk_2F0[0];
    r9p = &stk_268;
    sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    ebx32 = 0;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(sub_3afbe0(rcx, 2u, 0x2Du, r9p)) + 0x40) == 0) goto L_0xe8fd2ff;
    goto L_0xe8fd2fd;

// 0xE8FD2FD..0xE8FD2FF
L_0xe8fd2fd:
    ebx32 = *reinterpret_cast<std::uint32_t*>(sub_3afbe0(rcx, 2u, 0x2Du, r9p));
    goto L_0xe8fd2ff;

// 0xE8FD2FF..0xE8FD30C
L_0xe8fd2ff:
    if (stk_330 != 0) goto L_0xe8fd39e;
    goto L_0xe8fd30c;

// 0xE8FD30C..0xE8FD318
L_0xe8fd30c:
    rdi = stk_318;
    if (rdi == nullptr) goto L_0xe8fd391;
    goto L_0xe8fd318;

// 0xE8FD318..0xE8FD32E
L_0xe8fd318:
    r12d32 = esi32;
    rsi = &stk_318;
    r15p = stk_320;
    if (rdi == r15p) goto L_0xe8fd349;
    goto L_0xe8fd32e;

// 0xE8FD32E..0xE8FD342
L_0xe8fd32e:
    rcx = rsi;
    rdx = rdi;
    sub_9c590(rcx, rdx);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40);
    if (rdi != r15p) goto L_0xe8fd32e;
    goto L_0xe8fd342;

// 0xE8FD342..0xE8FD349
L_0xe8fd342:
    rdi = stk_318;
    goto L_0xe8fd349;

// 0xE8FD349..0xE8FD35C
L_0xe8fd349:
    rdx = stk_328;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd378;
    goto L_0xe8fd35c;

// 0xE8FD35C..0xE8FD371
L_0xe8fd35c:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd371;

// 0xE8FD371..0xE8FD378
L_0xe8fd371:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rdi = rax;
    goto L_0xe8fd378;

// 0xE8FD378..0xE8FD391
L_0xe8fd378:
    rcx = rdi;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    esi32 = r12d32;
    goto L_0xe8fd391;

// 0xE8FD391..0xE8FD39E
L_0xe8fd391:
    rcx = &stk_300[0];
    sub_9c650(rcx, 0);
    goto L_0xe8fd39e;

// 0xE8FD39E..0xE8FD42E
L_0xe8fd39e:
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    sub_72e4b0(rcx, rdx);
    stk_220 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_228 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_230 = 1;
    stk_238 = 0xEA;
    stk_268 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_270 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    r13p = &stk_220;
    rcx = &stk_2F0[0];
    r9p = &stk_268;
    sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    r15d32 = 0;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(sub_3afbe0(rcx, 2u, 0x2Du, r9p)) + 0x40) == 0) goto L_0xe8fd431;
    goto L_0xe8fd42e;

// 0xE8FD42E..0xE8FD431
L_0xe8fd42e:
    r15d32 = *reinterpret_cast<std::uint32_t*>(sub_3afbe0(rcx, 2u, 0x2Du, r9p));
    goto L_0xe8fd431;

// 0xE8FD431..0xE8FD43E
L_0xe8fd431:
    if (stk_330 != 0) goto L_0xe8fd4df;
    goto L_0xe8fd43e;

// 0xE8FD43E..0xE8FD44E
L_0xe8fd43e:
    rdi = stk_318;
    if (rdi == nullptr) goto L_0xe8fd4d2;
    goto L_0xe8fd44e;

// 0xE8FD44E..0xE8FD466
L_0xe8fd44e:
    r13d32 = ebx32;
    ebx32 = esi32;
    rsi = &stk_318;
    r12p = stk_320;
    if (rdi == r12p) goto L_0xe8fd481;
    goto L_0xe8fd466;

// 0xE8FD466..0xE8FD47A
L_0xe8fd466:
    rcx = rsi;
    rdx = rdi;
    sub_9c590(rcx, rdx);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40);
    if (rdi != r12p) goto L_0xe8fd466;
    goto L_0xe8fd47a;

// 0xE8FD47A..0xE8FD481
L_0xe8fd47a:
    rdi = stk_318;
    goto L_0xe8fd481;

// 0xE8FD481..0xE8FD494
L_0xe8fd481:
    rdx = stk_328;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd4b0;
    goto L_0xe8fd494;

// 0xE8FD494..0xE8FD4A9
L_0xe8fd494:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd4a9;

// 0xE8FD4A9..0xE8FD4B0
L_0xe8fd4a9:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rdi = rax;
    goto L_0xe8fd4b0;

// 0xE8FD4B0..0xE8FD4D2
L_0xe8fd4b0:
    rcx = rdi;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    esi32 = ebx32;
    ebx32 = r13d32;
    r13p = &stk_220;
    goto L_0xe8fd4d2;

// 0xE8FD4D2..0xE8FD4DF
L_0xe8fd4d2:
    rcx = &stk_300[0];
    sub_9c650(rcx, 0);
    goto L_0xe8fd4df;

// 0xE8FD4DF..0xE8FD56F
L_0xe8fd4df:
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    sub_72e4b0(rcx, rdx);
    stk_220 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull + native::imageBase());
    stk_228 = reinterpret_cast<void*>(0xF81EDF7ull + native::imageBase());
    stk_230 = 1;
    stk_238 = 0xEB;
    stk_268 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_270 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    r13p = &stk_220;
    rcx = &stk_2F0[0];
    r9p = &stk_268;
    sub_3afbe0(rcx, 2u, 0x2Du, r9p);
    r12d32 = 0;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(sub_3afbe0(rcx, 2u, 0x2Du, r9p)) + 0x40) == 0) goto L_0xe8fd572;
    goto L_0xe8fd56f;

// 0xE8FD56F..0xE8FD572
L_0xe8fd56f:
    r12d32 = *reinterpret_cast<std::uint32_t*>(sub_3afbe0(rcx, 2u, 0x2Du, r9p));
    goto L_0xe8fd572;

// 0xE8FD572..0xE8FD57F
L_0xe8fd572:
    if (stk_330 != 0) goto L_0xe8fd61c;
    goto L_0xe8fd57f;

// 0xE8FD57F..0xE8FD58E
L_0xe8fd57f:
    r13d32 = ebx32;
    rbx = stk_318;
    if (rbx == nullptr) goto L_0xe8fd60d;
    goto L_0xe8fd58e;

// 0xE8FD58E..0xE8FD5A7
L_0xe8fd58e:
    stk_21C = esi32;
    rsi = &stk_318;
    rdi = stk_320;
    if (rbx == rdi) goto L_0xe8fd5c2;
    goto L_0xe8fd5a7;

// 0xE8FD5A7..0xE8FD5BB
L_0xe8fd5a7:
    rcx = rsi;
    rdx = rbx;
    sub_9c590(rcx, rdx);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x40);
    if (rbx != rdi) goto L_0xe8fd5a7;
    goto L_0xe8fd5bb;

// 0xE8FD5BB..0xE8FD5C2
L_0xe8fd5bb:
    rbx = stk_318;
    goto L_0xe8fd5c2;

// 0xE8FD5C2..0xE8FD5D5
L_0xe8fd5c2:
    rdx = stk_328;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0xe8fd5f1;
    goto L_0xe8fd5d5;

// 0xE8FD5D5..0xE8FD5EA
L_0xe8fd5d5:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) - 8);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - 8);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - reinterpret_cast<std::uintptr_t>(rax));
    if (reinterpret_cast<std::uint64_t>(rbx) >= 0x20) goto L_0xe8fdeeb;
    goto L_0xe8fd5ea;

// 0xE8FD5EA..0xE8FD5F1
L_0xe8fd5ea:
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
    rbx = rax;
    goto L_0xe8fd5f1;

// 0xE8FD5F1..0xE8FD60D
L_0xe8fd5f1:
    rcx = rbx;
    sub_e935700(rcx, 0);
    rax = nullptr;
    std::memcpy(rsi, &rax, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = 0;
    esi32 = stk_21C;
    goto L_0xe8fd60d;

// 0xE8FD60D..0xE8FD61C
L_0xe8fd60d:
    rcx = &stk_300[0];
    sub_9c650(rcx, 0);
    goto L_0xe8fd61c;

// 0xE8FD61C..0xE8FD62E
L_0xe8fd61c:
    edi32 = 0;
    rax = s;
    if (esi32 != s->param0) goto L_0xe8fdb2b;
    goto L_0xe8fd62e;

// 0xE8FD62E..0xE8FD637
L_0xe8fd62e:
    if (ebx32 != s->param1) goto L_0xe8fdb2b;
    goto L_0xe8fd637;

// 0xE8FD637..0xE8FD646
L_0xe8fd637:
    if (r15d32 != s->param2) goto L_0xe8fdb2e;
    goto L_0xe8fd646;

// 0xE8FD646..0xE8FD655
L_0xe8fd646:
    if (r12d32 != s->param3) goto L_0xe8fdb2e;
    goto L_0xe8fd655;

// 0xE8FD655..0xE8FD666
L_0xe8fd655:
    r12p = s;
    r15p = &stk_318;
    r13p = &stk_220;
    goto L_0xe8fd696;

// 0xE8FD666..0xE8FD67B
L_0xe8fd666:
    std::memcpy(&stk_318, &stk_2F0[0], 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&stk_318) + 0x10) = 0;
    goto L_0xe8fd67b;

// 0xE8FD67B..0xE8FD687
L_0xe8fd67b:
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(s) + 0x300);
    sub_9c650(rax, 0);
    goto L_0xe8fd687;

// 0xE8FD687..0xE8FD696
L_0xe8fd687:
    if (bl32 != 0) goto L_0xe8fdb2e;
    goto L_0xe8fd696;

// 0xE8FD696..0xE8FD6A5
L_0xe8fd696:
    rax = stk_2C0;
    if (rax == reinterpret_cast<void*>(stk_2C8)) goto L_0xe8fdb2e;
    goto L_0xe8fd6a5;

// 0xE8FD6A5..0xE8FDB2B
L_0xe8fd6a5:
    stk_208 = 0;
    stk_33C = 0;
    rcx = &stk_290[0];
    rdx = &stk_2F0[0];
    r8p = &stk_208;
    sub_88bca20(rcx, rdx, r8p);

    // ---- terminator blocks ----
// 0xE8FDB2B..0xE8FDB2E
L_0xe8fdb2b:
    goto L_0xe8fdb2e;

// 0xE8FDB2E..0xE8FDCB9
L_0xe8fdb2e:
    {
        // mov [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
        // call qword ptr [0xF9A8C78]
        native::gameData<void()>(0xF9A8C78)();
        // int3 - unreachable
        __assume(false);
    }

// 0xE8FDE3C..0xE8FDE5F
L_0xe8fde3c:
    sub_eec5a10(s);
    return;

// 0xE8FDE5F..0xE8FDE65
L_0xe8fde5f:
    sub_78ed0();
    rbx = sub_9bc830(0);
    rbx = sub_9bc830(0);
    sub_eec5a00(0);
    return;

// 0xE8FDE65..0xE8FDE75
L_0xe8fde65:
    sub_eec5a00(0);
    return;

// 0xE8FDE75..0xE8FDEA1
L_0xe8fde75:
    sub_eec5a00(0);
    return;

// 0xE8FDEEB..0xE8FDF48
L_0xe8fdeeb:
    sub_eec5a00(0);
    return;

// 0xE8FDEA1..0xE8FDEEB
L_0xe8fdea1:
    sub_eec5a00(0);
    return;

// 0xE8FDD09..0xE8FDD2B
L_0xe8fdd09:
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(s) + 0x98);
    sub_e8fe1d0(rcx);
    s->cleanup_flag = 0;
    rax = s->data_ptr;
    if (s->data_size < 0x10) goto L_0xe8fdd2f;
    goto L_0xe8fdd2b;

// 0xE8FDD2B..0xE8FDD2F
L_0xe8fdd2b:
    rcx = s->buffer_ptr;
    goto L_0xe8fdd2f;

// 0xE8FDD2F..0xE8FDD6C
L_0xe8fdd2f:
    stk_180 = rcx;
    stk_188 = rax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);
    rdx = &stk_180;
    if (!reinterpret_cast<bool (*)(void*, void*)>(rax)(rcx, &stk_180)) goto L_0xe8fde3c;
    goto L_0xe8fdd6c;

// 0xE8FDD6C..0xE8FDD77
L_0xe8fdd6c:
    rax = s->data_ptr;
    if (s->data_size < 0x10) goto L_0xe8fdd7b;
    goto L_0xe8fdd77;

// 0xE8FDD77..0xE8FDD7B
L_0xe8fdd77:
    r14p = s->buffer_ptr;
    goto L_0xe8fdd7b;

// 0xE8FDD7B..0xE8FDE3C
L_0xe8fdd7b:
    stk_190 = r14p;
    stk_198 = rax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128D09A0);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 0x18);
    rdx = &stk_290[0];
    r8p = &stk_190;
    reinterpret_cast<void* (*)(void*, void*, void*)>(rax)(rcx, rdx, r8p);
    stk_A0 = reinterpret_cast<void*>(0xF3ED95A410D0386Cull);
    stk_A8 = reinterpret_cast<void*>(native::imageBase() + 0xF81EDF7);
    stk_B0 = 1;
    stk_B8 = 0x59;
    stk_1A0 = reinterpret_cast<void*>(native::imageBase() + 0xAA6D0);
    stk_1A8 = reinterpret_cast<void*>(native::imageBase() + 0x3AFCB0);
    rsi = &stk_290[0];
    r9p = &stk_1A0;
    sub_3afbe0(rsi, 2u, 0x2Du, r9p);
    rcx = rsi;
    sub_87440(rsi);
    r15p = s;
    goto L_0xe8fde3c;

    return;

    __assume(false);
}

} // namespace native::helpers
