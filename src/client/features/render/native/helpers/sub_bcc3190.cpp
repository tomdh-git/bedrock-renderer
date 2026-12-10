// LIFT 0xbcc3190 size 0x74a 1.26.62.01 sub_bcc3190
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc3190.h"

// Callee headers (all in namespace native::bgfx).
#include "client/features/render/native/bgfx/sub_bc6e1e0.h"
#include "client/features/render/native/bgfx/sub_bc6e360.h"
#include "client/features/render/native/bgfx/sub_bc6e550.h"
#include "client/features/render/native/helpers/sub_bc6e770.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"


namespace native::helpers {

LIFT_FN(sub_bcc3190, "sub_bcc3190", 0xbcc3190, sub_bcc3190, nullptr);

// Layout assertions for the state structs used by this lift (offsets proven from the disassembly).
static_assert(offsetof(sub_bcc3190_rcx, f0) == 0x0, "sub_bcc3190 rcx+0x0");
static_assert(offsetof(sub_bcc3190_rcx, f20) == 0x20, "sub_bcc3190 rcx+0x20");
static_assert(offsetof(sub_bcc3190_rcx, f28) == 0x28, "sub_bcc3190 rcx+0x28");
static_assert(offsetof(sub_bcc3190_rcx, f38) == 0x38, "sub_bcc3190 rcx+0x38");
static_assert(offsetof(sub_bcc3190_rcx, f40) == 0x40, "sub_bcc3190 rcx+0x40");
static_assert(offsetof(sub_bcc3190_rsp, f20) == 0x20, "sub_bcc3190 rsp+0x20");
static_assert(offsetof(sub_bcc3190_rsp, fa0) == 0xa0, "sub_bcc3190 rsp+0xa0");
static_assert(offsetof(sub_bcc3190_rsp, f6b) == 0x6b, "sub_bcc3190 rsp+0x6b");
static_assert(offsetof(sub_bcc3190_rsp, f6c) == 0x6c, "sub_bcc3190 rsp+0x6c");
static_assert(offsetof(sub_bcc3190_rsp, f70) == 0x70, "sub_bcc3190 rsp+0x70");
static_assert(offsetof(sub_bcc3190_rsp, f78) == 0x78, "sub_bcc3190 rsp+0x78");
static_assert(offsetof(sub_bcc3190_rsp, f84) == 0x84, "sub_bcc3190 rsp+0x84");
static_assert(offsetof(sub_bcc3190_rsp, f90) == 0x90, "sub_bcc3190 rsp+0x90");
static_assert(offsetof(sub_bcc3190_rsp, f9c) == 0x9c, "sub_bcc3190 rsp+0x9c");
static_assert(sizeof(sub_bcc3190_rsp) >= 0xa8, "sub_bcc3190 rsp frame size");

// Boundary CRT functions called out of the lift set.
extern "C" void sub_1166e0(void);
extern "C" void sub_e951550(std::uintptr_t cookie);

void sub_bcc3190(void* self) {
    // General-purpose registers (modeled as locals, 64-bit).
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, rbp = 0;
    std::uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;

    // Stack frame slots ([rsp+off]).
    std::uintptr_t m20 = 0, m28 = 0, m30 = 0, m38 = 0, m40 = 0, m48 = 0, m50 = 0;
    std::uintptr_t m58 = 0, m6c = 0, m70 = 0, m78 = 0, m84 = 0, m88 = 0, m90 = 0, m9c = 0, ma0 = 0;
    std::uint8_t m6b = 0;
    std::uint8_t al = 0;

    // Modelled stack pointer: [rsp+0xA0] is exactly the ma0 local, so rsp+0xA0 == &ma0.
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(&ma0) - 0xA0;

    void* a0 = self;

    // -------------------------------------------------------------------------
    // 0xbcc3190..0xbcc31e4: basic block 0
    L_0xbcc3190:;
    {
        sub_bcc3190_rcx* A0 = (sub_bcc3190_rcx*)a0;
        std::uintptr_t vt = reinterpret_cast<std::uintptr_t>(A0->f0);  // [rcx]
        rsi = reinterpret_cast<std::uintptr_t>(*(void**)(vt + 0x10));  // [rax+0x10] vtable slot 2
        r13 = (std::uintptr_t)A0->f20;                 // [rcx+0x20]
        rbp = (std::uintptr_t)A0->f38;                 // [rcx+0x38]
        rbx = (std::uintptr_t)A0->f28;                 // [rcx+0x28]
        r14 = (std::uintptr_t)A0->f40;                 // [rcx+0x40]
        rax = native::gameData<std::uintptr_t>(0x1230A0C0);  // cookie
        rax ^= rsp;                                    // cookie ^ rsp_entry
        ma0 = rax;                                     // [rsp+0xA0] = cookie ^ rsp_entry
        rax = r13 ^ rbx;
        rcx = rbp ^ r14;
        rcx |= rax;
        if (rcx != 0) goto L_0xbcc3266;
        goto L_0xbcc31e4;
    }

    // -------------------------------------------------------------------------
    // 0xbcc31e4..0xbcc31f0: basic block 1
    L_0xbcc31e4:;
    {
        sub_bcc3190_rcx* A0 = (sub_bcc3190_rcx*)a0;
        rdi = (std::uintptr_t)A0->f8;                  // [r12+8]
        rbx = (std::uintptr_t)A0->f10;                 // [r12+0x10]
        goto L_0xbcc3208;
    }

    // -------------------------------------------------------------------------
    // 0xbcc31f0..0xbcc3208: basic block 2
    L_0xbcc31f0:;
    {
        r9 = (std::uintptr_t)*(void**)(rdi + 8);       // [rdi+8]
        rdx = (std::uintptr_t)*(std::uint32_t*)(rcx + 0x10);  // [rcx+0x10]
        m20 = (std::uint16_t)rax;                      // [rsp+0x20] = ax
        native::bgfx::sub_bc6e1e0((native::bgfx::ViewContext*)(void*)rsi,
                                  (std::uint32_t)rdx, (std::uint16_t)(std::uint32_t)r8,
                                  (void*)r9, (std::uint16_t)m20);
        rdi += 0x18;
        goto L_0xbcc3208;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3208..0xbcc320d: basic block 3
    L_0xbcc3208:;
    if (rdi == rbx) goto L_0xbcc3237;
    goto L_0xbcc320d;

    // -------------------------------------------------------------------------
    // 0xbcc320d..0xbcc3231: basic block 4
    L_0xbcc320d:;
    {
        rax = (std::uintptr_t)*(std::uint16_t*)(rdi + 0x10);  // movzx rax, [rdi+0x10]
        r8 = (std::uintptr_t)*(std::uint16_t*)(rdi);          // movzx r8d, [rdi]
        rcx = native::gameData<std::uintptr_t>(0x12AE1748);   // [0x12AE1748]
        rdx = r8 + r8 * 2;                             // r8*3
        rcx = rcx + rdx * 8;                           // base + r8*24
        rcx += 0x1E1DAA8;
        if ((std::uint16_t)rax != 0xFFFF) goto L_0xbcc31f0;
        goto L_0xbcc3231;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3231..0xbcc3237: basic block 5
    L_0xbcc3231:;
    {
        rax = (std::uintptr_t)*(std::uint16_t*)(rcx + 0x14);  // movzx rax, [rcx+0x14]
        goto L_0xbcc31f0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3237..0xbcc3252: basic block 6
    L_0xbcc3237:;
    {
        rax = ma0;                                     // [rsp+0xA0]
        rax ^= rsp;                                    // xor rax,rsp
        rcx = native::gameData<std::uintptr_t>(0x1230A0C0);  // [0x1230A0C0]
        if (rcx != rax) goto L_0xbcc38c9;
        goto L_0xbcc3252;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3252..0xbcc3266: basic block 7
    L_0xbcc3252:;
    return;

    // -------------------------------------------------------------------------
    // 0xbcc3266..0xbcc3276: basic block 8
    L_0xbcc3266:;
    {
        r15 = rsi + 0x140;                             // lea r15,[rsi+0x140]
        rdi = native::imageBase() + 0xF44C0A0;         // lea rdi,[0xF44C0A0]
        goto L_0xbcc32cc;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3276..0xbcc3280: basic block 9
    L_0xbcc3276:;
    goto L_0xbcc3280;

    // -------------------------------------------------------------------------
    // 0xbcc3280..0xbcc32a9: basic block 10
    L_0xbcc3280:;
    {
        rax = *(std::uint64_t*)(rbp + 0);              // [rbp]
        rcx = *(std::uint64_t*)(rbp + 8);              // [rbp+8]
        rdx = (std::uintptr_t)*(std::uint8_t*)(rbp + 4);  // movzx rdx, [rbp+4]
        rdx = rdx + rdx * 4;                           // rdx*5
        *(std::uint32_t*)(r15 + rdx * 4 + 0xC) = (std::uint32_t)rcx;
        *(std::uint32_t*)(r15 + rdx * 4) = (std::uint32_t)rax;
        *(std::uint32_t*)(r15 + rdx * 4 + 0x10) = 0x9000000u;
        *(std::uint64_t*)(r15 + rdx * 4 + 4) = 0;
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32a9..0xbcc32b0: basic block 11
    L_0xbcc32a9:;
    {
        *(std::uint8_t*)(rsi + 0x688) = 1;             // [rsi+0x688] = 1
        goto L_0xbcc32b0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32b0..0xbcc32cc: basic block 12
    L_0xbcc32b0:;
    {
        r13 += 1;
        rbp += 0x20;
        rax = r13 ^ rbx;
        rcx = rbp ^ r14;
        rcx |= rax;
        if (rcx == 0) goto L_0xbcc31e4;
        goto L_0xbcc32cc;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32cc..0xbcc32da: basic block 13
    L_0xbcc32cc:;
    {
        rax = (std::uintptr_t)*(std::uint8_t*)(rbp + 0x18);  // movzx rax, [rbp+0x18]
        if (rax > 3) goto L_0xbcc38c4;
        goto L_0xbcc32da;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32da..0xbcc32e3: basic block 14 (switch on byte [rbp+0x18])
    // Jump table at imageBase()+0xF44C0A0: index->target
    //   0 -> L_0xbcc32e3, 1 -> L_0xbcc33f0, 2 -> L_0xbcc3390, 3 -> L_0xbcc3280
    L_0xbcc32da:;
    {
        std::uintptr_t jt = native::imageBase() + 0xF44C0A0;
        std::uintptr_t tva = jt + *(std::int32_t*)(jt + rax * 4);
        std::uintptr_t trva = tva - native::imageBase();
        if (trva == 0xbc32e3) goto L_0xbcc32e3;
        if (trva == 0xbc33f0) goto L_0xbcc33f0;
        if (trva == 0xbc3390) goto L_0xbcc3390;
        if (trva == 0xbc3280) goto L_0xbcc3280;
        __debugbreak();
    }

    // -------------------------------------------------------------------------
    // 0xbcc32e3..0xbcc32f0: basic block 15
    L_0xbcc32e3:;
    {
        rax = *(std::uint64_t*)(rbp + 0);              // [rbp]
        rcx = *(std::uint64_t*)(rbp + 8);              // [rbp+8]
        if (rax == rcx) goto L_0xbcc32b0;
        goto L_0xbcc32f0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32f0..0xbcc32fe: basic block 16
    L_0xbcc32f0:;
    {
        r10 = (std::uintptr_t)*(std::uint16_t*)(rax + 8);  // movzx r10d, [rax+8]
        if (r10 == 0xFFFF) goto L_0xbcc32b0;
        goto L_0xbcc32fe;
    }

    // -------------------------------------------------------------------------
    // 0xbcc32fe..0xbcc330f: basic block 17
    L_0xbcc32fe:;
    {
        r8 = rax + 8;
        rdx = (std::uintptr_t)*(std::uint8_t*)(rax + 0x18);  // movzx rdx, [rax+0x18]
        if ((std::int64_t)(std::int32_t)(std::uint32_t)rdx > 1) goto L_0xbcc3433;  // jg signed
        goto L_0xbcc330f;
    }

    // -------------------------------------------------------------------------
    // 0xbcc330f..0xbcc3313: basic block 18
    L_0xbcc330f:;
    if (rdx == 0) goto L_0xbcc32b0;
    goto L_0xbcc3313;

    // -------------------------------------------------------------------------
    // 0xbcc3313..0xbcc3332: basic block 19
    L_0xbcc3313:;
    {
        rcx = rcx - rax;
        rcx = (std::int64_t)rcx >> 2;                  // sar
        rdx = 0x6DB6DB6DB6DB6DB7ull;
        rcx = rcx * rdx;                               // imul (low 64)
        if (rcx < 2) goto L_0xbcc360d;                 // jb unsigned
        goto L_0xbcc3332;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3332..0xbcc338b: basic block 20
    L_0xbcc3332:;
    {
        r9 = rax + 0xC;
        r10 = rax + 0x14;
        rdx = (std::uintptr_t)*(std::uint8_t*)(rax);   // movzx rdx, [rax]
        rax = rax + 0x10;
        m50 = rcx;                                     // [rsp+0x50] = rcx
        m40 = r10;                                     // [rsp+0x40] = r10
        m30 = rax;                                     // [rsp+0x30] = rax
        m20 = r9;                                      // [rsp+0x20] = r9
        m58 = 0;                                       // [rsp+0x58] = 0
        m48 = 0x1C;                                    // [rsp+0x48] = 0x1C
        m38 = 0x1C;                                    // [rsp+0x38] = 0x1C
        m28 = 0x1C;                                    // [rsp+0x28] = 0x1C
        r9 = 0x1C;                                     // r9d = 0x1C
        rcx = rsi;
        sub_bc6e770((void*)rsi, (std::uint8_t)(std::uint32_t)rdx,
                                    (std::uint16_t*)(std::uintptr_t)r8, 0x1C,
                                    (std::uint64_t)m58, (std::uint64_t)m48,
                                    (std::uint64_t)m38, (std::uint64_t)m28,
                                    (std::uint8_t*)(std::uintptr_t)m20, m30, m40, m50);
        goto L_0xbcc32b0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc338b..0xbcc3390: basic block 21
    L_0xbcc338b:;
    goto L_0xbcc3390;

    // -------------------------------------------------------------------------
    // 0xbcc3390..0xbcc33b5: basic block 22
    L_0xbcc3390:;
    {
        r8 = (std::uintptr_t)*(std::uint16_t*)(rbp + 2);   // movzx r8d, word [rbp+2]
        rcx = (std::uintptr_t)*(std::uint16_t*)(rbp + 4);  // movzx rcx, [rbp+4]
        rax = (std::uintptr_t)*(std::uint8_t*)(rbp);       // movzx rax, byte [rbp]
        rdx = rax + rax * 4;                             // rax*5
        *(std::uint16_t*)(r15 + rdx * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint8_t*)(r15 + rdx * 4 + 0x13) = 5;
        *(std::uint32_t*)(r15 + rdx * 4) = 0;
        goto L_0xbcc33b5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc33b5..0xbcc33c0: basic block 23
    L_0xbcc33b5:;
    if ((std::uint16_t)r8 == 0xFFFF) goto L_0xbcc32a9;
    goto L_0xbcc33c0;

    // -------------------------------------------------------------------------
    // 0xbcc33c0..0xbcc33e5: basic block 24
    L_0xbcc33c0:;
    {
        m9c = (std::uint8_t)(std::uint32_t)rax;        // [rsp+0x9C] = rax
        m20 = 1;                                       // [rsp+0x20] = 1 (word)
        rcx = rsi;
        rdx = 0;
        r9 = (std::uintptr_t)&m9c;                     // lea r9,[rsp+0x9C]
        native::bgfx::sub_bc6e1e0((native::bgfx::ViewContext*)(void*)rsi, 0,
                                  (std::uint16_t)(std::uint32_t)r8, (void*)r9, 1);
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc33e5..0xbcc33f0: basic block 25
    L_0xbcc33e5:;
    goto L_0xbcc33f0;

    // -------------------------------------------------------------------------
    // 0xbcc33f0..0xbcc3401: basic block 26
    L_0xbcc33f0:;
    {
        rax = *(std::uint64_t*)(rbp + 0);              // [rbp]
        rcx = *(std::uint64_t*)(rbp + 8);              // [rbp+8]
        if (rax == rcx) goto L_0xbcc32b0;
        goto L_0xbcc3401;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3401..0xbcc340f: basic block 27
    L_0xbcc3401:;
    {
        rdx = (std::uintptr_t)*(std::uint8_t*)(rax + 4);  // movzx rdx, [rax+4]
        if (rdx > 5) goto L_0xbcc38c4;
        goto L_0xbcc340f;
    }

    // -------------------------------------------------------------------------
    // 0xbcc340f..0xbcc341f: basic block 28 (switch on byte [rax+4])
    // Jump table at imageBase()+0xF44C0B0:
    //   0 -> L_0xbcc341f, 1 -> L_0xbcc3573, 2 -> L_0xbcc34ce, 3 -> L_0xbcc3513,
    //   4 -> L_0xbcc3490, 5 -> L_0xbcc35b1
    L_0xbcc340f:;
    {
        std::uintptr_t jt = native::imageBase() + 0xF44C0B0;
        std::uintptr_t tva = jt + *(std::int32_t*)(jt + rdx * 4);
        std::uintptr_t trva = tva - native::imageBase();
        if (trva == 0xbc341f) goto L_0xbcc341f;
        if (trva == 0xbc3573) goto L_0xbcc3573;
        if (trva == 0xbc34ce) goto L_0xbcc34ce;
        if (trva == 0xbc3513) goto L_0xbcc3513;
        if (trva == 0xbc3490) goto L_0xbcc3490;
        if (trva == 0xbc35b1) goto L_0xbcc35b1;
        __debugbreak();
    }

    // -------------------------------------------------------------------------
    // 0xbcc341f..0xbcc3433: basic block 29
    L_0xbcc341f:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(rax + 2);   // movzx rcx, [rax+2]
        rdx = *(std::uint32_t*)(rax + 0xC);              // [rax+0xC]
        r8 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);  // movzx r8d, [rax+8]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);     // movzx rax, [rax]
        goto L_0xbcc34f1;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3433..0xbcc343c: basic block 30
    L_0xbcc3433:;
    if (rdx != 2) goto L_0xbcc38c4;
    goto L_0xbcc343c;

    // -------------------------------------------------------------------------
    // 0xbcc343c..0xbcc345b: basic block 31
    L_0xbcc343c:;
    {
        rcx = rcx - rax;
        rcx = (std::int64_t)rcx >> 2;                  // sar
        rdx = 0x6DB6DB6DB6DB6DB7ull;
        rcx = rcx * rdx;                               // imul
        if (rcx < 2) goto L_0xbcc3713;                 // jb
        goto L_0xbcc345b;
    }

    // -------------------------------------------------------------------------
    // 0xbcc345b..0xbcc3490: basic block 32
    L_0xbcc345b:;
    {
        rdx = (std::uintptr_t)*(std::uint8_t*)(rax);   // movzx rdx, [rax]
        rax = rax + 0x10;
        m30 = rcx;                                     // [rsp+0x30] = rcx
        m20 = rax;                                     // [rsp+0x20] = rax
        m38 = 0;                                       // [rsp+0x38] = 0
        m28 = 0x1C;                                    // [rsp+0x28] = 0x1C
        r9 = 0x1C;                                     // r9d = 0x1C
        rcx = rsi;
        native::bgfx::sub_bc6e360((native::bgfx::sub_bc6e360_state*)(void*)rsi, 2,
                                  (std::uint16_t*)(std::uintptr_t)r8, 0x1C,
                                  (std::uint32_t*)(std::uintptr_t)m20, (std::uint32_t)m28,
                                  (std::uint32_t)m30, 0);
        goto L_0xbcc32b0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3490..0xbcc34ce: basic block 33
    L_0xbcc3490:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(rax + 2);   // movzx rcx, [rax+2]
        rdx = *(std::uint32_t*)(rax + 0xC);              // [rax+0xC]
        r8 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);  // movzx r8d, [rax+8]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);     // movzx rax, [rax]
        rax = rax + rax * 4;                             // rax*5
        *(std::uint16_t*)(r15 + rax * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint8_t*)(r15 + rax * 4 + 0x10) = 0;
        *(std::uint8_t*)(r15 + rax * 4 + 0x11) = (std::uint8_t)r8;
        *(std::uint16_t*)(r15 + rax * 4 + 0x12) = 0x200;
        *(std::uint32_t*)(r15 + rax * 4 + 4) = (std::uint32_t)rdx;
        *(std::uint16_t*)(r15 + rax * 4 + 8) = 0x20;
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc34ce..0xbcc34f1: basic block 34
    L_0xbcc34ce:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(rax + 2);   // movzx rcx, [rax+2]
        rdx = *(std::uint32_t*)(rax + 0xC);              // [rax+0xC]
        r8 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);  // movzx r8d, [rax+8]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);     // movzx rax, [rax]
        r9 = native::gameData<std::uintptr_t>(0x12AE1748);  // [0x12AE1748]
        rcx = rcx + rcx * 4;                             // rcx*5
        rcx = (std::uintptr_t)*(std::uint16_t*)(r9 + rcx + 0x1DA90C8);  // movzx rcx, word [...]
        goto L_0xbcc34f1;
    }

    // -------------------------------------------------------------------------
    // 0xbcc34f1..0xbcc3513: basic block 35
    L_0xbcc34f1:;
    {
        rax = rax + rax * 4;                           // rax*5
        *(std::uint16_t*)(r15 + rax * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint8_t*)(r15 + rax * 4 + 0x10) = 0;
        *(std::uint8_t*)(r15 + rax * 4 + 0x11) = (std::uint8_t)r8;
        *(std::uint16_t*)(r15 + rax * 4 + 0x12) = 0x100;
        goto L_0xbcc359f;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3513..0xbcc3573: basic block 36
    L_0xbcc3513:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(rax + 2);   // movzx rcx, [rax+2]
        rdx = *(std::uint32_t*)(rax + 0xC);              // [rax+0xC]
        r8 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);  // movzx r8d, [rax+8]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);     // movzx rax, [rax]
        r9 = native::gameData<std::uintptr_t>(0x12AE1748);  // [0x12AE1748]
        r10 = rcx + rcx * 8;                             // rcx*9
        r10 = r10 + r10 * 2;                             // r10*3 = rcx*27
        r10 = r10 + rcx;                                 // rcx*28
        rcx = (std::uintptr_t)*(std::uint16_t*)(r9 + r10 + 0x1DBD0C8);  // movzx rcx, word [...]
        r9 = (std::uintptr_t)*(std::uint16_t*)(r9 + r10 + 0x1DBD0DC);  // movzx r9d, word [...]
        rax = rax + rax * 4;                             // rax*5
        *(std::uint16_t*)(r15 + rax * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint8_t*)(r15 + rax * 4 + 0x10) = 0;
        *(std::uint8_t*)(r15 + rax * 4 + 0x11) = (std::uint8_t)r8;
        *(std::uint16_t*)(r15 + rax * 4 + 0x12) = 0x200;
        *(std::uint32_t*)(r15 + rax * 4 + 4) = (std::uint32_t)rdx;
        *(std::uint16_t*)(r15 + rax * 4 + 8) = (std::uint16_t)r9;
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3573..0xbcc359f: basic block 37
    L_0xbcc3573:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(rax + 2);   // movzx rcx, [rax+2]
        rdx = *(std::uint32_t*)(rax + 0xC);              // [rax+0xC]
        r8 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);  // movzx r8d, [rax+8]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);     // movzx rax, [rax]
        rax = rax + rax * 4;                             // rax*5
        *(std::uint16_t*)(r15 + rax * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint8_t*)(r15 + rax * 4 + 0x10) = 0;
        *(std::uint8_t*)(r15 + rax * 4 + 0x11) = (std::uint8_t)r8;
        *(std::uint16_t*)(r15 + rax * 4 + 0x12) = 0x200;
        goto L_0xbcc359f;
    }

    // -------------------------------------------------------------------------
    // 0xbcc359f..0xbcc35b1: basic block 38
    L_0xbcc359f:;
    {
        *(std::uint32_t*)(r15 + rax * 4 + 4) = (std::uint32_t)rdx;
        *(std::uint16_t*)(r15 + rax * 4 + 8) = 0;
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc35b1..0xbcc35c6: basic block 39
    L_0xbcc35b1:;
    {
        r8 = rax + 2;
        rcx = rcx - rax;
        rcx = (std::int64_t)rcx >> 4;                  // sar
        if (rcx < 2) goto L_0xbcc374a;                 // jb
        goto L_0xbcc35c6;
    }

    // -------------------------------------------------------------------------
    // 0xbcc35c6..0xbcc360d: basic block 40
    L_0xbcc35c6:;
    {
        std::uintptr_t rax_old = rax;
        r9 = rax + 0xC;
        rdx = (std::uintptr_t)*(std::uint8_t*)(rax);   // movzx rdx, [rax]
        rax = rax + 8;
        m40 = rcx;                                     // [rsp+0x40] = rcx
        m30 = r9;                                      // [rsp+0x30] = r9
        m20 = rax;                                     // [rsp+0x20] = rax (rax_old+8)
        m48 = 0;                                       // [rsp+0x48] = 0
        m38 = 0x10;                                    // [rsp+0x38] = 0x10
        m28 = 0x10;                                    // [rsp+0x28] = 0x10
        r9 = 0x10;                                     // r9d = 0x10
        rcx = rsi;
        native::bgfx::sub_bc6e550((native::bgfx::sub_bc6e550_state*)(void*)rsi,
                                  (std::uint32_t)*(std::uint8_t*)(rax_old),
                                  (std::uint8_t*)(rax_old + 2), 0x10,
                                  (std::uint8_t*)(rax_old + 8), 0x10,
                                  (std::uint8_t*)(rax_old + 0xC), 0x10,
                                  (std::uint32_t)rcx, 0);
        goto L_0xbcc32b0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc360d..0xbcc3626: basic block 41
    L_0xbcc360d:;
    {
        rcx = *(std::uint32_t*)(rax + 0x14);           // [rax+0x14]
        r8 = *(std::uint32_t*)(rax + 0x10);            // [rax+0x10]
        r9 = (std::uintptr_t)*(std::uint8_t*)(rax + 0xC);  // [rax+0xC]
        r11 = (std::uintptr_t)*(std::uint8_t*)(rax);   // [rax]
        if (rcx != 0x5D) goto L_0xbcc38a0;
        goto L_0xbcc3626;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3626..0xbcc3670: basic block 42
    L_0xbcc3626:;
    {
        m90 = r12;
        rax = native::gameData<std::uintptr_t>(0x12AE1748);  // [0x12AE1748]
        r12 = rax + 0x1E55AB8;
        m78 = rax;
        rcx = (std::uintptr_t)*(std::uint8_t*)(rax + 0x1E7DAD0);  // byte [rax+0x1E7DAD0]
        rax = (std::uintptr_t)(std::uint32_t)(r10 & 0xFFFFu);  // movzx rax, r10w
        m84 = rax;
        al = 1;                                        // mov al,1
        if (rax >= 0x1000) rdx = 1; else rdx = 0;      // setae dl
        rdx = rdx & rcx;                               // test dl,cl
        m6c = (std::uint32_t)r8;
        m6b = (std::uint8_t)(std::uint32_t)r9;
        m70 = r11;
        if (rdx != 0) goto L_0xbcc36d5;
        goto L_0xbcc3670;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3670..0xbcc3691: basic block 43
    L_0xbcc3670:;
    {
        rax = 0xCCCCCCCCCCCCCDull;
        rdx = m78;
        uint64_t mul_hi;
        uint64_t mul_lo = _umul128(rax, *(std::uint64_t*)(rdx + 0x1E7DAC0), &mul_hi);
        (void)mul_lo;
        rdx = mul_hi >> 5;                             // shr rdx,5
        if (rdx > r10) goto L_0xbcc36d5;               // ja
        goto L_0xbcc3691;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3691..0xbcc36d5: basic block 44
    L_0xbcc3691:;
    {
        rdx = (r10 & 0xF000) + 0x1000;
        rcx = r12;
        m88 = r10;
        native::bgfx::sub_bc7a3d0((native::bgfx::sub_bc7a3d0_state*)r12,
                                  (std::uint64_t)rdx);
        r11 = m70;
        r9 = m6b;
        r8 = m6c;
        r10 = m88;
        rax = m78;
        rcx = (std::uintptr_t)*(std::uint8_t*)(rax + 0x1E7DAD0);  // byte [rax+0x1E7DAD0]
        goto L_0xbcc36d5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc36d5..0xbcc36e8: basic block 45
    L_0xbcc36d5:;
    {
        rdx = (std::uint32_t)m84;                      // [rsp+0x84]
        if ((std::uintptr_t)rdx < 0x1000) goto L_0xbcc379f;
        goto L_0xbcc36e8;
    }

    // -------------------------------------------------------------------------
    // 0xbcc36e8..0xbcc36f0: basic block 46
    L_0xbcc36e8:;
    if (al == 0) goto L_0xbcc379f;
    goto L_0xbcc36f0;

    // -------------------------------------------------------------------------
    // 0xbcc36f0..0xbcc3713: basic block 47
    L_0xbcc36f0:;
    {
        rcx = 0;
        rdx = native::imageBase() + 0xF7F68E3;         // lea rdx,[0xF7F68E3]
        r12 = r10;
        native::bgfx::sub_bc5f110(0, (const char*)(native::imageBase() + 0xF7F68E3),
                                  r10, r9);
        r10 = r12;
        rax = (std::uintptr_t)(std::uint32_t)r10;
        rax = rax << 3;                                // shl rax,3
        rcx = rax + rax * 4;                           // rax*5
        goto L_0xbcc37b5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3713..0xbcc374a: basic block 48
    L_0xbcc3713:;
    {
        rcx = *(std::uint32_t*)(rax + 0x10);           // [rax+0x10]
        r8 = (std::uintptr_t)*(std::uint16_t*)(rax + 0xC);  // movzx r8d, [rax+0xC]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);   // movzx rax, [rax]
        rdx = rax + rax * 4;                           // rax*5
        r9 = 0x20000000u;
        if ((rcx & 0x20000000u) != 0) rcx = (std::uint32_t)r9;  // cmovne
        *(std::uint16_t*)(r15 + rdx * 4 + 0xA) = (std::uint16_t)r10;
        *(std::uint32_t*)(r15 + rdx * 4) = rcx;
        *(std::uint32_t*)(r15 + rdx * 4 + 0x10) = 0x3000000u;
        goto L_0xbcc33b5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc374a..0xbcc3758: basic block 49
    L_0xbcc374a:;
    {
        rcx = (std::uintptr_t)*(std::uint16_t*)(r8);   // movzx rcx, word [r8]
        if ((std::uint16_t)rcx == 0xFFFF) goto L_0xbcc32b0;
        goto L_0xbcc3758;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3758..0xbcc379f: basic block 50
    L_0xbcc3758:;
    {
        rdx = *(std::uint32_t*)(rax + 0xC);            // [rax+0xC]
        r9 = (std::uintptr_t)*(std::uint8_t*)(rax + 8);   // movzx r9d, [rax+8]
        r8 = (std::uintptr_t)*(std::uint16_t*)(rax + 6); // movzx r8d, [rax+6]
        rax = (std::uintptr_t)*(std::uint8_t*)(rax);   // movzx rax, [rax]
        r10 = rax + rax * 4;                           // rax*5
        *(std::uint16_t*)(r15 + r10 * 4 + 0xA) = (std::uint16_t)rcx;
        *(std::uint32_t*)(r15 + r10 * 4) = 0;
        *(std::uint8_t*)(r15 + r10 * 4 + 0x10) = 0;
        *(std::uint8_t*)(r15 + r10 * 4 + 0x11) = (std::uint8_t)r9;
        *(std::uint16_t*)(r15 + r10 * 4 + 0x12) = 0x400;
        *(std::uint32_t*)(r15 + r10 * 4 + 4) = (std::uint32_t)rdx;
        *(std::uint16_t*)(r15 + r10 * 4 + 8) = 0;
        goto L_0xbcc33b5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc379f..0xbcc37b5: basic block 51
    L_0xbcc379f:;
    {
        rax = (std::uintptr_t)(std::uint32_t)r10;
        rax = rax << 3;                                // shl rax,3
        rcx = rax + rax * 4;                           // rax*5
        if ((std::uintptr_t)(std::uint32_t)rdx <= 0xFFF) goto L_0xbcc388f;
        goto L_0xbcc37b5;
    }

    // -------------------------------------------------------------------------
    // 0xbcc37b5..0xbcc37d8: basic block 52
    L_0xbcc37b5:;
    {
        r12 = rcx - 0x28000;
        rax = m78;
        rax = *(std::uint64_t*)(rax + 0x1E7DAB8);      // [rax+0x1E7DAB8]
        r8 = *(std::uintptr_t*)(rax);                  // [rax]
        if (r12 < 0x28000) goto L_0xbcc387a;
        goto L_0xbcc37d8;
    }

    // -------------------------------------------------------------------------
    // 0xbcc37d8..0xbcc3806: basic block 53
    L_0xbcc37d8:;
    {
        rcx = rcx + 0xFFFFFFFFFFFB0000;                // rcx -= 0x28000
        rax = rcx;
        uint64_t mul_hi;
        (void)_umul128(rax, 0xCCCCCCCCCCCCCDull, &mul_hi);
        rdx = mul_hi >> 0x11;                          // shr rdx,0x11
        rax = (std::uintptr_t)~(std::uint32_t)rdx;     // mov rax,rdx; not rax
        m70 = r11;
        r9 = m6b;                                      // movzx r9d, byte [rsp+0x6B]
        if ((rax & 7) == 0) goto L_0xbcc3823;
        goto L_0xbcc3806;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3806..0xbcc3810: basic block 54
    L_0xbcc3806:;
    {
        rdx = rdx + 1;
        rdx = rdx & 7;
        goto L_0xbcc3810;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3810..0xbcc3823: basic block 55
    L_0xbcc3810:;
    {
        r12 = r12 + 0xFFFFFFFFFFFD8000;                // r12 -= 0x28000
        r8 = *(std::uintptr_t*)(r8 + 0x28000);         // [r8+0x28000]
        rdx = rdx - 1;
        if (rdx != 0) goto L_0xbcc3810;
        goto L_0xbcc3823;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3823..0xbcc382b: basic block 56
    L_0xbcc3823:;
    if ((std::uintptr_t)(std::uint32_t)rcx < 0x118000) goto L_0xbcc3885;
    goto L_0xbcc382b;

    // -------------------------------------------------------------------------
    // 0xbcc382b..0xbcc3830: basic block 57
    L_0xbcc382b:;
    goto L_0xbcc3830;

    // -------------------------------------------------------------------------
    // 0xbcc3830..0xbcc3878: basic block 58
    L_0xbcc3830:;
    {
        rax = *(std::uintptr_t*)(r8 + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        rax = *(std::uintptr_t*)(rax + 0x28000);
        r12 = r12 + 0xFFFFFFFFFFEC0000;                // r12 -= 0x140000
        r8 = *(std::uintptr_t*)(rax + 0x28000);
        if (r12 > 0x27FFF) goto L_0xbcc3830;
        goto L_0xbcc3878;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3878..0xbcc387a: basic block 59
    L_0xbcc3878:;
    goto L_0xbcc3885;

    // -------------------------------------------------------------------------
    // 0xbcc387a..0xbcc3885: basic block 60
    L_0xbcc387a:;
    {
        r9 = m6b;                                      // movzx r9d, byte [rsp+0x6B]
        r11 = m70;                                     // [rsp+0x70]
        goto L_0xbcc3885;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3885..0xbcc388f: basic block 61
    L_0xbcc3885:;
    {
        r12 = r12 + r8;
        r8 = m6c;                                      // mov r8d, [rsp+0x6C]
        goto L_0xbcc3892;
    }

    // -------------------------------------------------------------------------
    // 0xbcc388f..0xbcc3892: basic block 62
    L_0xbcc388f:;
    {
        r12 = r12 + rcx;
        goto L_0xbcc3892;
    }

    // -------------------------------------------------------------------------
    // 0xbcc3892..0xbcc38a0: basic block 63
    L_0xbcc3892:;
    {
        rcx = (std::uintptr_t)*(std::uint8_t*)(r12 + 0x1F);  // movzx rcx, byte [r12+0x1F]
        r12 = m90;                                     // [rsp+0x90]
        goto L_0xbcc38a0;
    }

    // -------------------------------------------------------------------------
    // 0xbcc38a0..0xbcc38c4: basic block 64
    L_0xbcc38a0:;
    {
        rax = r11 + r11 * 4;                           // r11*5
        *(std::uint16_t*)(r15 + rax * 4 + 0xA) = (std::uint16_t)r10;
        *(std::uint8_t*)(r15 + rax * 4 + 0x13) = 0;
        *(std::uint8_t*)(r15 + rax * 4 + 0x10) = (std::uint8_t)(std::uint32_t)rcx;
        *(std::uint8_t*)(r15 + rax * 4 + 0x11) = (std::uint8_t)(std::uint32_t)r8;
        *(std::uint8_t*)(r15 + rax * 4 + 0x12) = (std::uint8_t)(std::uint32_t)r9;
        goto L_0xbcc32a9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc38c4..0xbcc38c9: basic block 65
    L_0xbcc38c4:;
    {
        sub_1166e0();
        goto L_0xbcc38c9;
    }

    // -------------------------------------------------------------------------
    // 0xbcc38c9..0xbcc38da: basic block 66
    L_0xbcc38c9:;
    {
        rcx = ma0;                                     // [rsp+0xA0]
        rcx ^= rsp;                                    // xor rcx,rsp
        sub_e951550(rcx);
        __debugbreak();                                // int3
    }

    return;  // unreachable
}

} // namespace native::helpers
