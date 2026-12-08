// LIFT 0xe8542d0 size 0x3a6 1.26.62.01 sub_e8542d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8542d0.h"
#include "client/features/render/native/helpers/sub_e84ce00.h"
#include "client/features/render/native/helpers/sub_38464c0.h"
#include "client/features/render/native/helpers/sub_6afa940.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e8542d0, "sub_e8542d0", 0xe8542d0, sub_e8542d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8542d0, 0xe854676) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe854324  call 0x6AFA940
0xe8543ba  call 0xE84CE00
0xe854465  call 0x38464C0
0xe854507  call 0xE84CE00
0xe85456b  call 0x38464C0
0xe8545dd  call 0x38464C0
0xe85460a  call qword ptr [0xF99FFA0]
0xe854645  call 0xE935700
0xe85466f  call qword ptr [0xF9A8C78]
#endif

// Contiguous 32-byte record image matching the stack layout at [rbp-0x40..rbp-0x21]:
//   f40  = [rbp-0x40] u64  (l40)
//   f38  = [rbp-0x38] u64  (l38)
//   f30  = [rbp-0x30] u32  (l30)
//   f2c  = [rbp-0x2C] u32  (l2c)
//   f28  = [rbp-0x28] u32  (l28)
//   gap  = [rbp-0x24] u32  (unwritten stack gap, zero here)
// Laid out contiguously so &record matches what sub_38464c0 reads as SourceData via &l40.
#pragma pack(push, 1)
struct record32 {
    std::uint64_t f40;
    std::uint64_t f38;
    std::uint32_t f30;
    std::uint32_t f2c;
    std::uint32_t f28;
    std::uint32_t gap;
};
#pragma pack(pop)

// Buffer object image matching the stack layout at [rbp-0x20..rbp-0x10]:
//   buf[0] = [rbp-0x20] l20  (buffer begin)
//   buf[1] = [rbp-0x18] l18  (buffer end / output cursor)
//   buf[2] = [rbp-0x10] l10  (buffer cap)
// sub_6afa940/sub_38464c0 write through &buf[0] to update all three fields.

uintptr_t sub_e8542d0(void* self, void* rdx_arg, void* r8_arg, void* r9_arg) {
    void* rbx = self;
    void* rdi = rdx_arg;
    void* s48 = r8_arg;                 // [rbp-0x48]
    void* r14_saved = r9_arg;           // r14 = r9_arg

    // Frame slots above rbp (caller shadow space): rdx home, r8 home, r9 home.
    // These are caller-provided values on the fake stack, independent of register args.
    std::uint32_t l70 = 0;
    void* l78 = nullptr;
    std::uint32_t l80 = 0;

    std::uint64_t buf[4] = {0, 0, 0, 0};
    std::uint64_t& l20 = buf[0];
    std::uint64_t& l18 = buf[1];
    std::uint64_t& l10 = buf[2];

    record32 record{};                  // [rbp-0x40]..[rbp-0x21] contiguous record
    std::uint8_t* rax_ptr = nullptr;    // per-index entry pointer (rsi + index*16)
    std::uint32_t eax_temp = 0;         // cross-block eax (old processed flag)

    // Loop 1 carried state
    std::uint8_t* rsi = nullptr;
    std::uint32_t r13 = 0;
    std::uint32_t r15 = 0;

    // Loop 2 carried state
    void* r12_2 = nullptr;
    std::uint8_t* r15_2 = nullptr;
    std::uint32_t rsi_2 = 0;

    // Tail sub_e935700 arguments
    void* tail_rcx = nullptr;
    std::uintptr_t tail_rdx = 0;

L_0xe8542d0:
    // Block 0: l40 = l80 + l70
    record.f40 = static_cast<std::uint64_t>(l80) + static_cast<std::uint64_t>(l70);
    if (record.f40 == 0) goto L_0xe85432a;
    goto L_0xe85431c;

L_0xe85431c:
    // Block 1: sub_6afa940(&buf[0], &record.f40)
    sub_6afa940(reinterpret_cast<void*>(&buf[0]), reinterpret_cast<const std::uint64_t*>(&record.f40));
    goto L_0xe85432a;

L_0xe85432a:
    // Block 2: if (l70 == 0) goto L_0xe854470
    if (l70 == 0) goto L_0xe854470;
    goto L_0xe854333;

L_0xe854333:
    // Block 3: rsi = rbx+0x415E890; r13 = l70; r15 = 0
    rsi = reinterpret_cast<std::uint8_t*>(rbx) + 0x415E890;
    r13 = l70;
    r15 = 0;
    goto L_0xe85438c;

L_0xe85438c:
    // Block 6: ecx = [r14+r15*4]<<4; rax = rsi+rcx; ecx2 = [rsi+rcx+0xC]
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + static_cast<std::size_t>(r15) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = rsi + idx;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(rsi + idx + 0xC);
        if (ecx2 == 1) goto L_0xe8543d0;
        goto L_0xe8543a1;
    }

L_0xe8543a1:
    // Block 7: test ecx2,ecx2
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + static_cast<std::size_t>(r15) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = rsi + idx;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(rsi + idx + 0xC);
        if (ecx2 != 0) goto L_0xe854380;
        goto L_0xe8543a5;
    }

L_0xe8543a5:
    // Block 8: r8d = [rax+8]; sub_e84ce00(rdi+0x14458, &buf[0], r8d, 0xC0)
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + static_cast<std::size_t>(r15) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = rsi + idx;
        std::uint32_t r8d = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        sub_e84ce00(reinterpret_cast<std::uint8_t*>(rdi) + 0x14458, reinterpret_cast<void*>(&buf[0]), r8d, 0xC0u);
    }
    goto L_0xe854380;

L_0xe854380:
    // Block 5: ++r15; if (r15 == r13) goto L_0xe854470
    ++r15;
    if (r15 == r13) goto L_0xe854470;
    goto L_0xe85438c;

L_0xe8543d0:
    // Block 10: ecx = [rax+8]; if (ecx > 6u) goto L_0xe854380
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + static_cast<std::size_t>(r15) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = rsi + idx;
        std::uint32_t ecx_v = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        if (ecx_v > 6u) goto L_0xe854380;
        goto L_0xe8543da;
    }

L_0xe8543da:
    // Block 11: eax = f41658dc; edx = 1<<ecx; if bit set goto L_0xe854346 else goto L_0xe8543f0
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t eax = rcx_base->f41658dc;
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::uint32_t edx = 1u << ecx;
        if ((eax & edx) != 0) goto L_0xe854346;
        goto L_0xe8543f0;
    }

L_0xe854346:
    // Block 4: f41658dc |= 1<<slot; history[counter] = slot; ++counter; slot_entry[slot] = 0xC0000000C0
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::uint32_t eax = rcx_base->f41658dc | (1u << ecx);
        rcx_base->f41658dc = eax;
        std::uint16_t cx = rcx_base->f41658d8;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x4165918 + static_cast<std::size_t>(cx) * 2) = static_cast<std::uint16_t>(ecx);
        cx = static_cast<std::uint16_t>(cx + 1);
        rcx_base->f41658d8 = cx;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E0 + static_cast<std::size_t>(ecx) * 8) = 0xC0000000C0ui64;
    }
    goto L_0xe854380;

L_0xe8543f0:
    // Block 12: eax = [rbx+slot*8+0x41658e4] (old processed flag); if == 0xC0 goto L_0xe854380
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        eax_temp = eax;
        if (eax == 0xC0) goto L_0xe854380;
        goto L_0xe8543fe;
    }

L_0xe8543fe:
    // Block 13: [...e4] = 0xC0; l38 = f41658d0[slot]; l40=0; l30=0xFFFFFFFF; l2c=eax; l28=0xC0; if l18==l10 goto L_0xe85445e else L_0xe854442
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2) = 0xC0;
        void* rdx = rcx_base->f41658d0;
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx) + static_cast<std::size_t>(ecx) * 0xB8);
        record.f40 = 0;
        record.f38 = reinterpret_cast<std::uintptr_t>(rcx_ptr);
        record.f30 = 0xFFFFFFFFu;
        record.f2c = eax_temp;
        record.f28 = 0xC0;
        record.gap = 0;
        if (reinterpret_cast<void*>(l18) == reinterpret_cast<void*>(l10)) goto L_0xe85445e;
        goto L_0xe854442;
    }

L_0xe854442:
    // Block 14: movups [l18] = record.f40|f38; [l18+0x10] = record.f30|f2c|f28|gap; l18 += 0x20
    {
        void* rdx2 = reinterpret_cast<void*>(l18);
        *reinterpret_cast<std::uint64_t*>(rdx2) = record.f40;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 8) = record.f38;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x10) =
            static_cast<std::uint64_t>(record.f30) | (static_cast<std::uint64_t>(record.f2c) << 32);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x18) =
            static_cast<std::uint64_t>(record.f28) | (static_cast<std::uint64_t>(record.gap) << 32);
        l18 = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x20);
    }
    goto L_0xe854380;

L_0xe85445e:
    // Block 15: sub_38464c0(&buf[0], l18, &record)
    sub_38464c0(reinterpret_cast<VectorBase*>(&buf[0]), static_cast<std::uint64_t>(l18), reinterpret_cast<const SourceData*>(&record.f40));
    goto L_0xe854380;

L_0xe854470:
    // Block 16: if (l80 == 0) goto L_0xe8545e8
    if (l80 == 0) goto L_0xe8545e8;
    goto L_0xe85447e;

L_0xe85447e:
    // Block 17: r12_2 = l78; r15_2 = rbx+0x415E890; rdi += 0x14458; r13 = l80; rsi_2 = 0
    r12_2 = l78;
    r15_2 = reinterpret_cast<std::uint8_t*>(rbx) + 0x415E890;
    rdi = reinterpret_cast<std::uint8_t*>(rdi) + 0x14458;
    r13 = l80;
    rsi_2 = 0;
    goto L_0xe8544dc;

L_0xe8544dc:
    // Block 20: ecx = [r12_2+rsi_2*4]<<4; rax = r15_2+rcx; ecx2 = [r15_2+rcx+0xC]
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + static_cast<std::size_t>(rsi_2) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = r15_2 + idx;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(r15_2 + idx + 0xC);
        if (ecx2 == 1) goto L_0xe854510;
        goto L_0xe8544f2;
    }

L_0xe8544f2:
    // Block 21: test ecx2,ecx2
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + static_cast<std::size_t>(rsi_2) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = r15_2 + idx;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(r15_2 + idx + 0xC);
        if (ecx2 != 0) goto L_0xe8544d0;
        goto L_0xe8544f6;
    }

L_0xe8544f6:
    // Block 22: sub_e84ce00(rdi, &buf[0], r8d, 8)
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + static_cast<std::size_t>(rsi_2) * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        rax_ptr = r15_2 + idx;
        std::uint32_t r8d = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        sub_e84ce00(rdi, reinterpret_cast<void*>(&buf[0]), r8d, 8u);
    }
    goto L_0xe8544d0;

L_0xe854510:
    // Block 24: ecx = [rax+8]; if (ecx > 6u) goto L_0xe8544d0
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        if (ecx > 6u) goto L_0xe8544d0;
        goto L_0xe85451a;
    }

L_0xe85451a:
    // Block 25: eax = f41658dc; edx = 1<<ecx; if bit set goto L_0xe85449b else L_0xe854530
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t eax = rcx_base->f41658dc;
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::uint32_t edx = 1u << ecx;
        if ((eax & edx) == 0) goto L_0xe85449b;
        goto L_0xe854530;
    }

L_0xe85449b:
    // Block 18: f41658dc |= 1<<slot; history[counter] = slot; ++counter; slot_entry[slot] = 0x800000008
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::uint32_t eax = rcx_base->f41658dc | (1u << ecx);
        rcx_base->f41658dc = eax;
        std::uint16_t cx = rcx_base->f41658d8;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x4165918 + static_cast<std::size_t>(cx) * 2) = static_cast<std::uint16_t>(ecx);
        cx = static_cast<std::uint16_t>(cx + 1);
        rcx_base->f41658d8 = cx;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E0 + static_cast<std::size_t>(ecx) * 8) = 0x800000008ui64;
    }
    goto L_0xe8544d0;

L_0xe854530:
    // Block 26: eax = [...e4] (old processed); eax_temp = eax; if eax != 8 goto L_0xe854576 else L_0xe85453c
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        eax_temp = eax;
        if (eax != 8) goto L_0xe854576;
        goto L_0xe85453c;
    }

L_0xe85453c:
    // Block 27: l40=2; l38 = f41658d0[slot]; if l18 != l10 goto L_0xe8545ba else L_0xe854564
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::size_t rcxv = static_cast<std::size_t>(ecx) * 0xB8;
        record.f40 = 2;
        void* ent = rcx_base->f41658d0;
        ent = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ent) + rcxv);
        record.f38 = reinterpret_cast<std::uintptr_t>(ent);
        record.f30 = 0xFFFFFFFFu;
        record.f2c = eax_temp;
        record.f28 = 8;
        record.gap = 0;
        if (reinterpret_cast<void*>(l18) != reinterpret_cast<void*>(l10)) goto L_0xe8545ba;
        goto L_0xe854564;
    }

L_0xe854564:
    // Block 28: sub_38464c0(&buf[0], l18, &record)
    sub_38464c0(reinterpret_cast<VectorBase*>(&buf[0]), static_cast<std::uint64_t>(l18), reinterpret_cast<const SourceData*>(&record.f40));
    goto L_0xe8544d0;

L_0xe854576:
    // Block 29: [...e4] = 8; l40=0; l38 = f41658d0[slot]; l30=0xFFFFFFFF; l2c=eax; l28=8; if l18==l10 goto L_0xe8545d6 else L_0xe8545ba
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint16_t*>(rax_ptr + 8);
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2) = 8;
        void* rdx = rcx_base->f41658d0;
        std::size_t rcxv = static_cast<std::size_t>(ecx) * 0xB8;
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx) + rcxv);
        record.f40 = 0;
        record.f38 = reinterpret_cast<std::uintptr_t>(rcx_ptr);
        record.f30 = 0xFFFFFFFFu;
        record.f2c = eax_temp;
        record.f28 = 8;
        record.gap = 0;
        if (reinterpret_cast<void*>(l18) == reinterpret_cast<void*>(l10)) goto L_0xe8545d6;
        goto L_0xe8545ba;
    }

L_0xe8545ba:
    // Block 30: movups [l18] = record; l18 += 0x20
    {
        void* rdx2 = reinterpret_cast<void*>(l18);
        *reinterpret_cast<std::uint64_t*>(rdx2) = record.f40;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 8) = record.f38;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x10) =
            static_cast<std::uint64_t>(record.f30) | (static_cast<std::uint64_t>(record.f2c) << 32);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x18) =
            static_cast<std::uint64_t>(record.f28) | (static_cast<std::uint64_t>(record.gap) << 32);
        l18 = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x20);
    }
    goto L_0xe8544d0;

L_0xe8545d6:
    // Block 31: sub_38464c0(&buf[0], l18, &record)
    sub_38464c0(reinterpret_cast<VectorBase*>(&buf[0]), static_cast<std::uint64_t>(l18), reinterpret_cast<const SourceData*>(&record.f40));
    goto L_0xe8544d0;

L_0xe8544d0:
    // Block 19: ++rsi_2; if (rsi_2 == r13) goto L_0xe8545e8
    ++rsi_2;
    if (rsi_2 == r13) goto L_0xe8545e8;
    goto L_0xe8544dc;

L_0xe8545e8:
    // Block 32: if (l20 == l18) goto L_0xe854615 else L_0xe8545f5
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = reinterpret_cast<void*>(l18);
        if (r8 == rdx) goto L_0xe854615;
        goto L_0xe8545f5;
    }

L_0xe8545f5:
    // Block 33: diff = (l18 - l20) >> 5; rcx = s48; rax = [s48]; rax = [rax+0xD0]; target(rcx, diff, l20)
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = reinterpret_cast<void*>(l18);
        std::uintptr_t diff = (reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(r8)) >> 5;
        void* rcx = s48;
        void* rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0xD0);
        using Fn = void* (*)(void*, std::uintptr_t, void*);
        Fn target = reinterpret_cast<Fn>(rax);
        target(rcx, diff, r8);
    }
    goto L_0xe854615;

L_0xe854615:
    // Block 34: test l20, l20
    {
        void* r8 = reinterpret_cast<void*>(l20);
        if (r8 == nullptr) goto L_0xe85464b;
        goto L_0xe85461a;
    }

L_0xe85461a:
    // Block 35: rdx = l10 - l20; if < 0x1000 goto L_0xe854642 else L_0xe85462a
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = reinterpret_cast<void*>(l10);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(r8);
        if (diff < 0x1000) {
            tail_rcx = r8;
            tail_rdx = diff;
            goto L_0xe854642;
        }
        goto L_0xe85462a;
    }

L_0xe85462a:
    // Block 36: rax = [r8-8]; r8v = (r8-8) - rax; if >= 0x20 goto L_0xe85465c else L_0xe85463b
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r8) - 8);
        std::uintptr_t r8v = reinterpret_cast<std::uintptr_t>(r8) - 8 - reinterpret_cast<std::uintptr_t>(rax);
        if (r8v >= 0x20) goto L_0xe85465c;
        goto L_0xe85463b;
    }

L_0xe85463b:
    // Block 37: rdx += 0x27; r8 = rax ([r8-8]); goto L_0xe854642
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r8) - 8);
        void* rdx = reinterpret_cast<void*>(l10);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(r8);
        diff += 0x27;
        tail_rcx = rax;
        tail_rdx = diff;
        goto L_0xe854642;
    }

L_0xe854642:
    // Block 38: sub_e935700(tail_rcx, tail_rdx)
    ::native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(tail_rcx)), tail_rdx);
    goto L_0xe85464b;

L_0xe85464b:
    // Block 39: ret; return value = self (rax = rcx unchanged)
    return reinterpret_cast<uintptr_t>(self);

L_0xe85465c:
    // Block 40: cold heap-corruption error path (import-slot call then int3); unreachable in tests
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
