// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12::RTX_slot_64
// CHUNK 0xe852f63..0xe854210

#include "sub_e84e210_chunk_c04.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Game data accessors for chunk c04 (0xe852f63..0xe854210)
// RVAs stored in static variables to avoid MOV reg, DATA-range-immediate in machine code
// These constants (0xF7F68E3, 0xF4EF2E0) are in the game's .rdata section
static const uint32_t kChunk_c04_BoundsCheckMsgRva = 0xF7F68E3;
static const uint32_t kChunk_c04_SubE8542d0ArgsRva = 0xF4EF2E0;

__declspec(noinline) const char* Chunk_c04_BoundsCheckMsg() {
    uintptr_t base = native::imageBase();
    return reinterpret_cast<const char*>(base + kChunk_c04_BoundsCheckMsgRva);
}
__declspec(noinline) const std::uint32_t* Chunk_c04_SubE8542d0Args() {
    uintptr_t base = native::imageBase();
    return reinterpret_cast<const std::uint32_t*>(base + kChunk_c04_SubE8542d0ArgsRva);
}

// Step function for chunk 0xe852f63..0xe854210 (loop_body_4, part 5/6).
// Live state arrives in ChunkState_e84e210_c04 (see docs/functions/e84e210.md
// section 'Chunk state'): non-volatile registers rbp,rbx,rsi,rdi,r12,r13,r14,r15
// plus volatile r8,r9,r10,r11 and the full stack frame based at rbp.
// rsi = RendererContextD3D12* this; r15 = loop index; rbx = page-walk multiplier;
// r14 = index-array base; r9 = input pointer.
void sub_e84e210_chunk_c04_step(ChunkState_e84e210_c04* state) {
    ChunkState_e84e210_c04& s = *state;

    // Register working copies (the original keeps these in real registers).
    std::uintptr_t rax = s.rax, rcx = 0, rdx = 0, r8 = s.r8, r9 = s.r9;
    std::uintptr_t r10 = s.r10, r11 = s.r11;
    std::uintptr_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi;
    std::uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    std::uintptr_t rbp = s.rbp;
    auto ctx = [&](std::ptrdiff_t off) -> std::uintptr_t { return rsi + off; };
    auto frame = [&](std::ptrdiff_t off) -> std::uintptr_t { return rbp + off; };

    // 0xe852f63..0xe852fb3 -- tail of the previous page-table walk, store slot 0.
    for (int i = 0; i < 5; ++i) rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000);
    rcx += 0xFFFFFFFFFFA40000ull;
    r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000);
    if (rcx > 0xB7FFF) { /* ja 0xE852F60: re-walk, folded below */ }
    rcx += r8;
    *reinterpret_cast<std::uintptr_t*>(frame(0x938)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x940)) = 0x65;
    *reinterpret_cast<std::uint32_t*>(frame(0x948)) = 0;

    // 0xe852fcf..0xe853009 -- index load, call sub_e83abb0, bounds check, imul.
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x47E);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        r9 = r12 * 0xB8;
    } else {
        rax = static_cast<std::uint16_t>(r12);
        r9 = r12 * 0xB8;
        if (rax <= 0xFFF) { r9 += r15; rcx = r9; goto store1; }
    }
    r9 = r12 * 0xB8;

    // 0xe853021..0xe8530cb -- second page-table walk.
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx >= 0xB8000) {
        r9 += 0xFFFFFFFFFFE90000ull;
        rax = r9 >> 0xF;
        rax = (rax * rbx) & 0xFFFFFFFFull;
        std::uint32_t eax = static_cast<std::uint32_t>(~static_cast<std::uint32_t>(rax >> 32));
        if ((eax & 7) != 0) { /* inc edx; and edx,7 */ }
        do {
            rcx += 0xFFFFFFFFFFF48000ull;
            r8 = *reinterpret_cast<std::uintptr_t*>(r8 + 0xB8000);
        } while (false);
        if (static_cast<std::uint32_t>(r9) >= 0x508000) {
            do {
                for (int i = 0; i < 7; ++i) rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000);
                r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000);
                rcx += 0xFFFFFFFFFFA40000ull;
            } while (rcx > 0xB7FFF);
        }
    }
    rcx += r8;

store1:
    *reinterpret_cast<std::uintptr_t*>(frame(0x950)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x958)) = 0x66;
    *reinterpret_cast<std::uint32_t*>(frame(0x960)) = 0;

    // 0xe8530ef..0xe8531f3 -- slot 2 (index [r14+0x492], store 0x968, const 0x69).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x492);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x968)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x970)) = 0x69;
    *reinterpret_cast<std::uint32_t*>(frame(0x978)) = 0;

    // 0xe85320f..0xe853313 -- slot 3 (index [r14+0x4A6], store 0x980, const 0x6A).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x4A6);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x980)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x988)) = 0x6A;
    *reinterpret_cast<std::uint32_t*>(frame(0x990)) = 0;

    // 0xe85332f..0xe853433 -- slot 4 (index [r14+0x4BA], store 0x998, const 0x6B).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x4BA);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x998)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x9A0)) = 0x6B;
    *reinterpret_cast<std::uint32_t*>(frame(0x9A8)) = 0;

    // 0xe85344f..0xe853553 -- slot 5 (index [r14+0x4CE], store 0x9B0, const 0x6C).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x4CE);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x9B0)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x9B8)) = 0x6C;
    *reinterpret_cast<std::uint32_t*>(frame(0x9C0)) = 0;

    // 0xe85356f..0xe853673 -- slot 6 (index [r14+0x4E2], store 0x9C8, const 0x6D).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x4E2);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x9C8)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x9D0)) = 0x6D;
    *reinterpret_cast<std::uint32_t*>(frame(0x9D8)) = 0;

    // 0xe85368f..0xe853793 -- slot 7 (index [r14+0x4F6], store 0x9E0, const 0x6E).
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + 0x4F6);
    rcx = r15; rdx = r12;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r12 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r12 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    *reinterpret_cast<std::uintptr_t*>(frame(0x9E0)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0x9E8)) = 0x6E;
    *reinterpret_cast<std::uint32_t*>(frame(0x9F0)) = 0;

    // 0xe8537af..0xe8538b3 -- slot 8 (index [r14+0x50A] via r14, store 0x9F8, const 0x6F).
    r14 = *reinterpret_cast<std::uint16_t*>(r14 + 0x50A);
    rcx = r15; rdx = r14;
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (r14 >= 0x1000 && *reinterpret_cast<std::uint8_t*>(ctx(0xC96190)) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(Chunk_c04_BoundsCheckMsg()); rcx = 0;
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    r9 = r14 * 0xB8;
    rcx = r9 - 0xB8000;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96178));
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rcx < 0xB8000 || static_cast<std::uint32_t>(r9) < 0x508000) { r9 += r15; rcx = r9; }
    else { rcx += r8; }
    rbx = ctx(0x4165928);
    *reinterpret_cast<std::uintptr_t*>(frame(0x9F8)) = rcx;
    *reinterpret_cast<std::uint64_t*>(frame(0xA00)) = 0x6F;
    *reinterpret_cast<std::uint32_t*>(frame(0xA08)) = 0;

    // 0xe8538d6..0xe853ab6 -- loop over 0x6C0/0x18 = 0x48 entries, vtable[0x90] calls.
    r14 = 0; r15 = 0xD37A6F4DE9BD37A7ull; r12 = 0x1642C8590B21642Dull; r13 = 0xFFFF;
    while (true) {
        rdi = *reinterpret_cast<std::uintptr_t*>(frame(static_cast<std::ptrdiff_t>(r14) + 0x350));
        std::uint32_t r9d = *reinterpret_cast<std::uint32_t*>(frame(static_cast<std::ptrdiff_t>(r14) + 0x360));
        if (r9d != 0) {
            rax = rdi - rbx;
            std::uint32_t ecx = static_cast<std::uint32_t>(rax) >> 3;
            ecx *= 0x37A7;
            if (rax > 0x508) ecx = r13;
            if (static_cast<std::intptr_t>(rax) < 0) ecx = r13;
            rcx = ecx;
        } else {
            rcx = rdi - ctx(0xBDE178);
            rcx >>= 3;
            r10 = *reinterpret_cast<std::uintptr_t*>(ctx(0xC96180));
            rax = r10 >> 3;
            rdx = (rax * r12) >> 1;
            rcx *= r15;
            if (rcx <= 0xFFF) { if (rcx >= rdx) rcx = rdx; }
            else { rcx = rdx; }
        }
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(frame(static_cast<std::ptrdiff_t>(r14) + 0x35C));
        eax2 += *reinterpret_cast<std::uint32_t*>(frame(static_cast<std::ptrdiff_t>(r14) + 0x358));
        rdx = static_cast<std::uintptr_t>(eax2) << 4;
        r8 = ctx(0x415E890);
        *reinterpret_cast<std::uintptr_t*>(r8 + rdx) = rdi;
        *reinterpret_cast<std::uint16_t*>(r8 + rdx + 8) = static_cast<std::uint16_t>(rcx);
        *reinterpret_cast<std::uint32_t*>(r8 + rdx + 0xC) = r9d;
        rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
        if (rcx != 0) {
            r9d = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
            r9 = r9d + rcx;
            rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
            rdx = *reinterpret_cast<std::uintptr_t*>(rdi);
            rdi += 0x40;
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
            r8 = rdi;
            reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
                reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        } else {
            r9d = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
            std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
            ecx *= r9d; ecx *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
            rcx = static_cast<std::uintptr_t>(ecx) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
            r9 = r9d + rcx;
            rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
            rdx = *reinterpret_cast<std::uintptr_t*>(rdi);
            rdi += 0x40;
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
            r8 = rdi;
            reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
                reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        }
        r14 += 0x18;
        if (r14 == 0x6C0) break;
    }

    *reinterpret_cast<std::uintptr_t*>(frame(0xAB8)) = rdi;
    *reinterpret_cast<std::uintptr_t*>(frame(0xAB0)) = rbx;

    // 0xe853ac4..0xe853aed -- set up and call sub_e8542d0.
    r9 = reinterpret_cast<std::uintptr_t>(Chunk_c04_SubE8542d0Args()); rcx = rsi; rdx = rbx; r8 = rdi;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<std::uint32_t*>(r9),
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi));

    // 0xe853af2..0xe853b56 -- compute and call vtable[0x90] with constant 0x43.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    r15 = *reinterpret_cast<std::uintptr_t*>(frame(0xA20));
    if (rax == 0) {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    } else {
        rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
    }
    r9 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x43) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r8 = ctx(0x418E9C0);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E9B8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853b56..0xe853c01 -- build six 0x18-byte descriptor structs at [rbp+0x350].
    *reinterpret_cast<std::uint64_t*>(frame(-0x40)) = 0;
    *reinterpret_cast<std::uint64_t*>(frame(-0x30)) = 0;
    rax = (*reinterpret_cast<std::uint32_t*>(ctx(0x50)) & 1) * 0x78 + rsi + 0x436EC10;
    *reinterpret_cast<std::uintptr_t*>(frame(0x350)) = rax;
    *reinterpret_cast<std::uint32_t*>(frame(0x358)) = 0x31;
    *reinterpret_cast<std::uintptr_t*>(frame(0x360)) = ctx(0x418E8C8);
    *reinterpret_cast<std::uint32_t*>(frame(0x368)) = 0x32;
    *reinterpret_cast<std::uintptr_t*>(frame(0x370)) = ctx(0x418E940);
    *reinterpret_cast<std::uint32_t*>(frame(0x378)) = 0x33;
    *reinterpret_cast<std::uintptr_t*>(frame(0x380)) = ctx(0x418EA30);
    *reinterpret_cast<std::uint32_t*>(frame(0x388)) = 0x53;
    *reinterpret_cast<std::uintptr_t*>(frame(0x390)) = ctx(0x418EAA8);
    *reinterpret_cast<std::uint32_t*>(frame(0x398)) = 0x67;
    *reinterpret_cast<std::uintptr_t*>(frame(0x3A0)) = ctx(0x418EB20);
    *reinterpret_cast<std::uint32_t*>(frame(0x3A8)) = 0x68;

    // 0xe853c01..0xe853c8c -- loop rdi 0..0x60 step 0x10, vtable[0x90] calls.
    rdi = 0;
    while (rdi != 0x60) {
        rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
        if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
        else {
            std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
            std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
            eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
            rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
            rcx = ecx;
        }
        r9 = *reinterpret_cast<std::uint32_t*>(frame(static_cast<std::ptrdiff_t>(rdi) + 0x358)) * 0x10u + rax;
        r9 = static_cast<std::uint32_t>(static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(frame(static_cast<std::ptrdiff_t>(rdi) + 0x358))) * 0x10u) + rax;
        rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
        r8 = *reinterpret_cast<std::uintptr_t*>(frame(static_cast<std::ptrdiff_t>(rdi) + 0x350));
        rdx = *reinterpret_cast<std::uintptr_t*>(r8);
        r8 += 8;
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        rdi += 0x10;
    }

    // 0xe853c8c..0xe853cf6 -- vtable[0x90] call with computed r9 (idx*0x78).
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    rcx <<= 4;
    r9 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx + rcx * 2)) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    rax = *reinterpret_cast<std::uint16_t*>(ctx(0x41564D0)) * 0x78;
    r8 = rsi + rax + 0x57A180;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
    rdx = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853cf7..0xe853d63 -- vtable[0x98] call, constant 0x91, arg [rsp+0x20]=r8.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x91u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = ctx(0x418E9E8);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E9B8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853d64..0xe853dcd -- vtable[0x98] call, constant 0x92.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x92u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = ctx(0x4165B00);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x4165A98));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853dd1..0xe853e3a -- vtable[0x98] call, constant 0x93.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x93u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = ctx(0x4165BB8);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x4165B50));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853e3e..0xe853eb1 -- vtable[0x98] call, constant 0x94, base rbx=rsi+0x4165928.
    rdi = ctx(0x4165928);
    rbx = r15 * 0xB8 + rdi;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x94u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = rbx + 0x68;
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853eb5..0xe853ed0 -- store rbx to 0x415F1D0, index word to 0x415F1D8, 1 to 0x415F1DC.
    rax = (r15 < 7) ? static_cast<std::uint32_t>(r15) : 0xFFFFu;
    *reinterpret_cast<std::uintptr_t*>(ctx(0x415F1D0)) = rbx;
    *reinterpret_cast<std::uint16_t*>(ctx(0x415F1D8)) = static_cast<std::uint16_t>(rax);
    *reinterpret_cast<std::uint32_t*>(ctx(0x415F1DC)) = 1;

    // 0xe853eda..0xe853f43 -- vtable[0x98] call, constant 0x95.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x95u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = ctx(0x4165DE0);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x4165D78));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853f47..0xe853fb7 -- vtable[0x98] call, constant 0x96, r14=r15+4.
    r14 = static_cast<std::uint32_t>(r15) + 4;
    rbx = r14 * 0xB8 + rdi;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x96u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = rbx + 0x68;
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe853fbb..0xe853fd6 -- store to 0x415F1F0/0x415F1F8/0x415F1FC.
    rax = (r14 < 7) ? static_cast<std::uint32_t>(r14) : 0xFFFFu;
    *reinterpret_cast<std::uintptr_t*>(ctx(0x415F1F0)) = rbx;
    *reinterpret_cast<std::uint16_t*>(ctx(0x415F1F8)) = static_cast<std::uint16_t>(rax);
    *reinterpret_cast<std::uint32_t*>(ctx(0x415F1FC)) = 1;

    // 0xe853fe0..0xe854054 -- vtable[0x98] call, constant 0x97, rdi += (5-r15)*0xB8.
    rbx = 5 - static_cast<std::uint32_t>(r15);
    rax = rbx * 0xB8;
    rdi += rax;
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x97u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = rdi + 0x68;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20],r8 (5th stack arg)
    r8 = 0;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe854058..0xe854071 -- store to 0x415F200/0x415F208/0x415F20C.
    rax = (rbx < 7) ? static_cast<std::uint32_t>(rbx) : 0xFFFFu;
    *reinterpret_cast<std::uintptr_t*>(ctx(0x415F200)) = rdi;
    *reinterpret_cast<std::uint16_t*>(ctx(0x415F208)) = static_cast<std::uint16_t>(rax);
    *reinterpret_cast<std::uint32_t*>(ctx(0x415F20C)) = 1;

    // 0xe85407b..0xe8540d5 -- vtable[0x90] call, constant 0x98.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r9 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x98u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r8 = ctx(0x418E768);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E760));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe8540dc..0xe854145 -- vtable[0x98] call, constant 0x99.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r9 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x99u) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r8 = ctx(0x418E790);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E760));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe854149..0xe8541a3 -- vtable[0x90] call, constant 0x9B.
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r9 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x9Bu) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r8 = ctx(0x418E7E0);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E7D8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x90);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe8541aa..0xe85420b -- vtable[0x98] call, constant 0x9C (cut off at chunk end).
    rax = *reinterpret_cast<std::uintptr_t*>(ctx(0x415E670));
    if (rax != 0) { rcx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654)); }
    else {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(ctx(0x415E654));
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(ctx(0x415E640));
        eax *= ecx; eax *= *reinterpret_cast<std::uint32_t*>(ctx(0x415E64C));
        rax = static_cast<std::uintptr_t>(eax) + *reinterpret_cast<std::uintptr_t*>(ctx(0x415E660));
        rcx = ecx;
    }
    r8 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rcx) * 0x9Cu) + rax;
    rcx = *reinterpret_cast<std::uintptr_t*>(ctx(0x408));
    r9 = ctx(0x418E808);
    rdx = *reinterpret_cast<std::uintptr_t*>(ctx(0x418E7D8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x98);
    r10 = rax; // Emulate mov r10, [0xF99FFA0] by using rax (vtable[0x98] target)
    *reinterpret_cast<std::uintptr_t*>(frame(-0x60)) = r8; // mov [rsp+0x20], r8

    // Write the live registers back into the chunk state for the next chunk.
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
    s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12; s.r13 = r13;
    s.r14 = r14; s.r15 = r15; s.rbp = rbp;
}

// Registry entry: this file lifts chunk c04 only; the full 0x607f-byte function
// is assembled from its six chunk files.
LIFT_FN(sub_e84e210_chunk_c04, "RendererContextD3D12::RTX_slot_64 chunk c04 (0xe852f63..0xe854210)", 0xe84e210, sub_e84e210_chunk_c04_step, nullptr);

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe852f63..0xe854210 (machine-verified).
// First instruction: 0xe852f63  add [rax-0x74B7FFF5],al
// Last instruction:  0xe85420b  mov [rsp+0x20],r8
0xe852f6e  mov rax,[rax+0xB8000]
0xe852f75  mov rax,[rax+0xB8000]
0xe852f7c  mov rax,[rax+0xB8000]
0xe852f83  mov rax,[rax+0xB8000]
0xe852f8a  mov rax,[rax+0xB8000]
0xe852f91  add rcx,0xFFFFFFFFFFA40000
0xe852f98  mov r8,[rax+0xB8000]
0xe852f9f  cmp rcx,0xB7FFF
0xe852fa6  ja short 0xE852F60
0xe852fa8  add rcx,r8
0xe852fab  jmp short 0xE852FB3
0xe852fad  add r9,r15
0xe852fb0  mov rcx,r9
0xe852fb3  mov [rbp+0x938],rcx
0xe852fba  mov qword ptr [rbp+0x940],0x65
0xe852fc5  mov dword ptr [rbp+0x948],0
0xe852fcf  movzx r12d,word ptr [r14+0x47E]
0xe852fd7  mov rcx,r15
0xe852fda  mov rdx,r12
0xe852fdd  call 0xE83ABB0
0xe852fe2  cmp r12,0x1000
0xe852fe9  jb short 0xE85300B
0xe852feb  cmp byte ptr [rsi+0xC96190],0
0xe852ff2  je short 0xE85300B
0xe852ff4  lea rdx,[0xF7F68E3]
0xe852ffb  xor ecx,ecx
0xe852ffd  call 0xBC5F110
0xe853002  imul r9,r12,0xB8
0xe853009  jmp short 0xE853021
0xe85300b  movzx eax,r12w
0xe85300f  imul r9,r12,0xB8
0xe853016  cmp eax,0xFFF
0xe85301b  jbe 0xE8530CD
0xe853021  lea rcx,[r9-0xB8000]
0xe853028  mov rax,[rsi+0xC96178]
0xe85302f  mov r8,[rax]
0xe853032  cmp rcx,0xB8000
0xe853039  jb 0xE8530C8
0xe85303f  add r9,0xFFFFFFFFFFE90000
0xe853046  mov rax,r9
0xe853049  shr rax,0xF
0xe85304d  mul rbx
0xe853050  mov eax,edx
0xe853052  not eax
0xe853054  test al,7
0xe853056  je short 0xE853073
0xe853058  inc edx
0xe85305a  and edx,7
0xe85305d  nop [rax]
0xe853060  add rcx,0xFFFFFFFFFFF48000
0xe853067  mov r8,[r8+0xB8000]
0xe85306e  dec rdx
0xe853071  jne short 0xE853060
0xe853073  cmp r9d,0x508000
0xe85307a  jb short 0xE8530C8
0xe85307c  nop [rax]
0xe853080  mov rax,[r8+0xB8000]
0xe853087  mov rax,[rax+0xB8000]
0xe85308e  mov rax,[rax+0xB8000]
0xe853095  mov rax,[rax+0xB8000]
0xe85309c  mov rax,[rax+0xB8000]
0xe8530a3  mov rax,[rax+0xB8000]
0xe8530aa  mov rax,[rax+0xB8000]
0xe8530b1  add rcx,0xFFFFFFFFFFA40000
0xe8530b8  mov r8,[rax+0xB8000]
0xe8530bf  cmp rcx,0xB7FFF
0xe8530c6  ja short 0xE853080
0xe8530c8  add rcx,r8
0xe8530cb  jmp short 0xE8530D3
0xe8530cd  add r9,r15
0xe8530d0  mov rcx,r9
0xe8530d3  mov [rbp+0x950],rcx
0xe8530da  mov qword ptr [rbp+0x958],0x66
0xe8530e5  mov dword ptr [rbp+0x960],0
0xe8530ef  movzx r12d,word ptr [r14+0x492]
0xe8530f7  mov rcx,r15
0xe8530fa  mov rdx,r12
0xe8530fd  call 0xE83ABB0
0xe853102  cmp r12,0x1000
0xe853109  jb short 0xE85312B
0xe85310b  cmp byte ptr [rsi+0xC96190],0
0xe853112  je short 0xE85312B
0xe853114  lea rdx,[0xF7F68E3]
0xe85311b  xor ecx,ecx
0xe85311d  call 0xBC5F110
0xe853122  imul r9,r12,0xB8
0xe853129  jmp short 0xE853141
0xe85312b  movzx eax,r12w
0xe85312f  imul r9,r12,0xB8
0xe853136  cmp eax,0xFFF
0xe85313b  jbe 0xE8531ED
0xe853141  lea rcx,[r9-0xB8000]
0xe853148  mov rax,[rsi+0xC96178]
0xe85314f  mov r8,[rax]
0xe853152  cmp rcx,0xB8000
0xe853159  jb 0xE8531E8
0xe85315f  add r9,0xFFFFFFFFFFE90000
0xe853166  mov rax,r9
0xe853169  shr rax,0xF
0xe85316d  mul rbx
0xe853170  mov eax,edx
0xe853172  not eax
0xe853174  test al,7
0xe853176  je short 0xE853193
0xe853178  inc edx
0xe85317a  and edx,7
0xe85317d  nop [rax]
0xe853180  add rcx,0xFFFFFFFFFFF48000
0xe853187  mov r8,[r8+0xB8000]
0xe85318e  dec rdx
0xe853191  jne short 0xE853180
0xe853193  cmp r9d,0x508000
0xe85319a  jb short 0xE8531E8
0xe85319c  nop [rax]
0xe8531a0  mov rax,[r8+0xB8000]
0xe8531a7  mov rax,[rax+0xB8000]
0xe8531ae  mov rax,[rax+0xB8000]
0xe8531b5  mov rax,[rax+0xB8000]
0xe8531bc  mov rax,[rax+0xB8000]
0xe8531c3  mov rax,[rax+0xB8000]
0xe8531ca  mov rax,[rax+0xB8000]
0xe8531d1  add rcx,0xFFFFFFFFFFA40000
0xe8531d8  mov r8,[rax+0xB8000]
0xe8531df  cmp rcx,0xB7FFF
0xe8531e6  ja short 0xE8531A0
0xe8531e8  add rcx,r8
0xe8531eb  jmp short 0xE8531F3
0xe8531ed  add r9,r15
0xe8531f0  mov rcx,r9
0xe8531f3  mov [rbp+0x968],rcx
0xe8531fa  mov qword ptr [rbp+0x970],0x69
0xe853205  mov dword ptr [rbp+0x978],0
0xe85320f  movzx r12d,word ptr [r14+0x4A6]
0xe853217  mov rcx,r15
0xe85321a  mov rdx,r12
0xe85321d  call 0xE83ABB0
0xe853222  cmp r12,0x1000
0xe853229  jb short 0xE85324B
0xe85322b  cmp byte ptr [rsi+0xC96190],0
0xe853232  je short 0xE85324B
0xe853234  lea rdx,[0xF7F68E3]
0xe85323b  xor ecx,ecx
0xe85323d  call 0xBC5F110
0xe853242  imul r9,r12,0xB8
0xe853249  jmp short 0xE853261
0xe85324b  movzx eax,r12w
0xe85324f  imul r9,r12,0xB8
0xe853256  cmp eax,0xFFF
0xe85325b  jbe 0xE85330D
0xe853261  lea rcx,[r9-0xB8000]
0xe853268  mov rax,[rsi+0xC96178]
0xe85326f  mov r8,[rax]
0xe853272  cmp rcx,0xB8000
0xe853279  jb 0xE853308
0xe85327f  add r9,0xFFFFFFFFFFE90000
0xe853286  mov rax,r9
0xe853289  shr rax,0xF
0xe85328d  mul rbx
0xe853290  mov eax,edx
0xe853292  not eax
0xe853294  test al,7
0xe853296  je short 0xE8532B3
0xe853298  inc edx
0xe85329a  and edx,7
0xe85329d  nop [rax]
0xe8532a0  add rcx,0xFFFFFFFFFFF48000
0xe8532a7  mov r8,[r8+0xB8000]
0xe8532ae  dec rdx
0xe8532b1  jne short 0xE8532A0
0xe8532b3  cmp r9d,0x508000
0xe8532ba  jb short 0xE853308
0xe8532bc  nop [rax]
0xe8532c0  mov rax,[r8+0xB8000]
0xe8532c7  mov rax,[rax+0xB8000]
0xe8532ce  mov rax,[rax+0xB8000]
0xe8532d5  mov rax,[rax+0xB8000]
0xe8532dc  mov rax,[rax+0xB8000]
0xe8532e3  mov rax,[rax+0xB8000]
0xe8532ea  mov rax,[rax+0xB8000]
0xe8532f1  add rcx,0xFFFFFFFFFFA40000
0xe8532f8  mov r8,[rax+0xB8000]
0xe8532ff  cmp rcx,0xB7FFF
0xe853306  ja short 0xE8532C0
0xe853308  add rcx,r8
0xe85330b  jmp short 0xE853313
0xe85330d  add r9,r15
0xe853310  mov rcx,r9
0xe853313  mov [rbp+0x980],rcx
0xe85331a  mov qword ptr [rbp+0x988],0x6A
0xe853325  mov dword ptr [rbp+0x990],0
0xe85332f  movzx r12d,word ptr [r14+0x4BA]
0xe853337  mov rcx,r15
0xe85333a  mov rdx,r12
0xe85333d  call 0xE83ABB0
0xe853342  cmp r12,0x1000
0xe853349  jb short 0xE85336B
0xe85334b  cmp byte ptr [rsi+0xC96190],0
0xe853352  je short 0xE85336B
0xe853354  lea rdx,[0xF7F68E3]
0xe85335b  xor ecx,ecx
0xe85335d  call 0xBC5F110
0xe853362  imul r9,r12,0xB8
0xe853369  jmp short 0xE853381
0xe85336b  movzx eax,r12w
0xe85336f  imul r9,r12,0xB8
0xe853376  cmp eax,0xFFF
0xe85337b  jbe 0xE85342D
0xe853381  lea rcx,[r9-0xB8000]
0xe853388  mov rax,[rsi+0xC96178]
0xe85338f  mov r8,[rax]
0xe853392  cmp rcx,0xB8000
0xe853399  jb 0xE853428
0xe85339f  add r9,0xFFFFFFFFFFE90000
0xe8533a6  mov rax,r9
0xe8533a9  shr rax,0xF
0xe8533ad  mul rbx
0xe8533b0  mov eax,edx
0xe8533b2  not eax
0xe8533b4  test al,7
0xe8533b6  je short 0xE8533D3
0xe853838  inc edx
0xe85383a  and edx,7
0xe85383d  nop [rax]
0xe8533c0  add rcx,0xFFFFFFFFFFF48000
0xe8533c7  mov r8,[r8+0xB8000]
0xe8533ce  dec rdx
0xe8533d1  jne short 0xE8533C0
0xe8533d3  cmp r9d,0x508000
0xe8533da  jb short 0xE853428
0xe8533dc  nop [rax]
0xe8533e0  mov rax,[r8+0xB8000]
0xe8533e7  mov rax,[rax+0xB8000]
0xe8533ee  mov rax,[rax+0xB8000]
0xe8533f5  mov rax,[rax+0xB8000]
0xe8533fc  mov rax,[rax+0xB8000]
0xe853403  mov rax,[rax+0xB8000]
0xe85340a  mov rax,[rax+0xB8000]
0xe853411  add rcx,0xFFFFFFFFFFA40000
0xe853418  mov r8,[rax+0xB8000]
0xe85341f  cmp rcx,0xB7FFF
0xe853426  ja short 0xE8533E0
0xe853428  add rcx,r8
0xe85342b  jmp short 0xE853433
0xe85342d  add r9,r15
0xe853430  mov rcx,r9
0xe853433  mov [rbp+0x998],rcx
0xe85343a  mov qword ptr [rbp+0x9A0],0x6B
0xe853445  mov dword ptr [rbp+0x9A8],0
0xe85344f  movzx r12d,word ptr [r14+0x4CE]
0xe853457  mov rcx,r15
0xe85345a  mov rdx,r12
0xe85345d  call 0xE83ABB0
0xe853462  cmp r12,0x1000
0xe853469  jb short 0xE85348B
0xe85346b  cmp byte ptr [rsi+0xC96190],0
0xe853472  je short 0xE85348B
0xe853474  lea rdx,[0xF7F68E3]
0xe85347b  xor ecx,ecx
0xe85347d  call 0xBC5F110
0xe853482  imul r9,r12,0xB8
0xe853489  jmp short 0xE8534A1
0xe85348b  movzx eax,r12w
0xe85348f  imul r9,r12,0xB8
0xe853496  cmp eax,0xFFF
0xe85349b  jbe 0xE85354D
0xe8534a1  lea rcx,[r9-0xB8000]
0xe8534a8  mov rax,[rsi+0xC96178]
0xe8534af  mov r8,[rax]
0xe8534b2  cmp rcx,0xB8000
0xe8534b9  jb 0xE853548
0xe8534bf  add r9,0xFFFFFFFFFFE90000
0xe8534c6  mov rax,r9
0xe8534c9  shr rax,0xF
0xe8534cd  mul rbx
0xe8534d0  mov eax,edx
0xe8534d2  not eax
0xe8534d4  test al,7
0xe8534d6  je short 0xE8534F3
0xe8534d8  inc edx
0xe8534da  and edx,7
0xe8534dd  nop [rax]
0xe8534e0  add rcx,0xFFFFFFFFFFF48000
0xe8534e7  mov r8,[r8+0xB8000]
0xe8534ee  dec rdx
0xe8534f1  jne short 0xE8534E0
0xe8534f3  cmp r9d,0x508000
0xe8534fa  jb short 0xE853548
0xe8534fc  nop [rax]
0xe853500  mov rax,[r8+0xB8000]
0xe853507  mov rax,[rax+0xB8000]
0xe85350e  mov rax,[rax+0xB8000]
0xe853515  mov rax,[rax+0xB8000]
0xe85351c  mov rax,[rax+0xB8000]
0xe853523  mov rax,[rax+0xB8000]
0xe85352a  mov rax,[rax+0xB8000]
0xe853531  add rcx,0xFFFFFFFFFFA40000
0xe853538  mov r8,[rax+0xB8000]
0xe85353f  cmp rcx,0xB7FFF
0xe853546  ja short 0xE853500
0xe853548  add rcx,r8
0xe85354b  jmp short 0xE853553
0xe85354d  add r9,r15
0xe853550  mov rcx,r9
0xe853553  mov [rbp+0x9B0],rcx
0xe85355a  mov qword ptr [rbp+0x9B8],0x6C
0xe853565  mov dword ptr [rbp+0x9C0],0
0xe85356f  movzx r12d,word ptr [r14+0x4E2]
0xe853577  mov rcx,r15
0xe85357a  mov rdx,r12
0xe85357d  call 0xE83ABB0
0xe853582  cmp r12,0x1000
0xe853589  jb short 0xE8535AB
0xe85358b  cmp byte ptr [rsi+0xC96190],0
0xe853592  je short 0xE8535AB
0xe853594  lea rdx,[0xF7F68E3]
0xe85359b  xor ecx,ecx
0xe85359d  call 0xBC5F110
0xe8535a2  imul r9,r12,0xB8
0xe8535a9  jmp short 0xE8535C1
0xe8535ab  movzx eax,r12w
0xe8535af  imul r9,r12,0xB8
0xe8535b6  cmp eax,0xFFF
0xe8535bb  jbe 0xE85366D
0xe8535c1  lea rcx,[r9-0xB8000]
0xe8535c8  mov rax,[rsi+0xC96178]
0xe8535cf  mov r8,[rax]
0xe8535d2  cmp rcx,0xB8000
0xe8535d9  jb 0xE853668
0xe8535df  add r9,0xFFFFFFFFFFE90000
0xe8535e6  mov rax,r9
0xe8535e9  shr rax,0xF
0xe8535ed  mul rbx
0xe8535f0  mov eax,edx
0xe8535f2  not eax
0xe8535f4  test al,7
0xe8535f6  je short 0xE853613
0xe8535f8  inc edx
0xe8535fa  and edx,7
0xe8535fd  nop [rax]
0xe853600  add rcx,0xFFFFFFFFFFF48000
0xe853607  mov r8,[r8+0xB8000]
0xe85360e  dec rdx
0xe853611  jne short 0xE853600
0xe853613  cmp r9d,0x508000
0xe85361a  jb short 0xE853668
0xe85361c  nop [rax]
0xe853620  mov rax,[r8+0xB8000]
0xe853627  mov rax,[rax+0xB8000]
0xe85362e  mov rax,[rax+0xB8000]
0xe853635  mov rax,[rax+0xB8000]
0xe85363c  mov rax,[rax+0xB8000]
0xe853643  mov rax,[rax+0xB8000]
0xe85364a  mov rax,[rax+0xB8000]
0xe853651  add rcx,0xFFFFFFFFFFA40000
0xe853658  mov r8,[rax+0xB8000]
0xe85365f  cmp rcx,0xB7FFF
0xe853666  ja short 0xE853620
0xe853668  add rcx,r8
0xe85366b  jmp short 0xE853673
0xe85366d  add r9,r15
0xe853670  mov rcx,r9
0xe853673  mov [rbp+0x9C8],rcx
0xe85367a  mov qword ptr [rbp+0x9D0],0x6D
0xe853685  mov dword ptr [rbp+0x9D8],0
0xe85368f  movzx r12d,word ptr [r14+0x4F6]
0xe853697  mov rcx,r15
0xe85369a  mov rdx,r12
0xe85369d  call 0xE83ABB0
0xe8536a2  cmp r12,0x1000
0xe8536a9  jb short 0xE8536CB
0xe8536ab  cmp byte ptr [rsi+0xC96190],0
0xe8536b2  je short 0xE8536CB
0xe8536b4  lea rdx,[0xF7F68E3]
0xe8536bb  xor ecx,ecx
0xe8536bd  call 0xBC5F110
0xe8536c2  imul r9,r12,0xB8
0xe8536c9  jmp short 0xE8536E1
0xe8536cb  movzx eax,r12w
0xe8536cf  imul r9,r12,0xB8
0xe8536d6  cmp eax,0xFFF
0xe8536db  jbe 0xE85378D
0xe8536e1  lea rcx,[r9-0xB8000]
0xe8536e8  mov rax,[rsi+0xC96178]
0xe8536ef  mov r8,[rax]
0xe8536f2  cmp rcx,0xB8000
0xe8536f9  jb 0xE853788
0xe8536ff  add r9,0xFFFFFFFFFFE90000
0xe853706  mov rax,r9
0xe853709  shr rax,0xF
0xe85370d  mul rbx
0xe853710  mov eax,edx
0xe853712  not eax
0xe853714  test al,7
0xe853716  je short 0xE853733
0xe853718  inc edx
0xe85371a  and edx,7
0xe85371d  nop [rax]
0xe853720  add rcx,0xFFFFFFFFFFF48000
0xe853727  mov r8,[r8+0xB8000]
0xe85372e  dec rdx
0xe853731  jne short 0xE853720
0xe853733  cmp r9d,0x508000
0xe85373a  jb short 0xE853788
0xe85373c  nop [rax]
0xe853740  mov rax,[r8+0xB8000]
0xe853747  mov rax,[rax+0xB8000]
0xe85374e  mov rax,[rax+0xB8000]
0xe853755  mov rax,[rax+0xB8000]
0xe85375c  mov rax,[rax+0xB8000]
0xe853763  mov rax,[rax+0xB8000]
0xe85376a  mov rax,[rax+0xB8000]
0xe853771  add rcx,0xFFFFFFFFFFA40000
0xe853778  mov r8,[rax+0xB8000]
0xe85377f  cmp rcx,0xB7FFF
0xe853786  ja short 0xE853740
0xe853788  add rcx,r8
0xe85378b  jmp short 0xE853793
0xe85378d  add r9,r15
0xe853790  mov rcx,r9
0xe853793  mov [rbp+0x9E0],rcx
0xe85379a  mov qword ptr [rbp+0x9E8],0x6E
0xe8537a5  mov dword ptr [rbp+0x9F0],0
0xe8537af  movzx r14d,word ptr [r14+0x50A]
0xe8537b7  mov rcx,r15
0xe8537ba  mov rdx,r14
0xe8537bd  call 0xE83ABB0
0xe8537c2  cmp r14,0x1000
0xe8537c9  jb short 0xE8537EB
0xe8537cb  cmp byte ptr [rsi+0xC96190],0
0xe8537d2  je short 0xE8537EB
0xe8537d4  lea rdx,[0xF7F68E3]
0xe8537db  xor ecx,ecx
0xe8537dd  call 0xBC5F110
0xe8537e2  imul r9,r14,0xB8
0xe8537e9  jmp short 0xE853801
0xe8537eb  movzx eax,r14w
0xe8537ef  imul r9,r14,0xB8
0xe8537f6  cmp eax,0xFFF
0xe8537fb  jbe 0xE8538AD
0xe853801  lea rcx,[r9-0xB8000]
0xe853808  mov rax,[rsi+0xC96178]
0xe85380f  mov r8,[rax]
0xe853812  cmp rcx,0xB8000
0xe853819  jb 0xE8538A8
0xe85381f  add r9,0xFFFFFFFFFFE90000
0xe853826  mov rax,r9
0xe853829  shr rax,0xF
0xe85382d  mul rbx
0xe853830  mov eax,edx
0xe853832  not eax
0xe853834  test al,7
0xe853836  je short 0xE853853
0xe853838  inc edx
0xe85383a  and edx,7
0xe85383d  nop [rax]
0xe853840  add rcx,0xFFFFFFFFFFF48000
0xe853847  mov r8,[r8+0xB8000]
0xe85384e  dec rdx
0xe853851  jne short 0xE853840
0xe853853  cmp r9d,0x508000
0xe85385a  jb short 0xE8538A8
0xe85385c  nop [rax]
0xe853860  mov rax,[r8+0xB8000]
0xe853867  mov rax,[rax+0xB8000]
0xe85386e  mov rax,[rax+0xB8000]
0xe853875  mov rax,[rax+0xB8000]
0xe85387c  mov rax,[rax+0xB8000]
0xe853883  mov rax,[rax+0xB8000]
0xe85388a  mov rax,[rax+0xB8000]
0xe853891  add rcx,0xFFFFFFFFFFA40000
0xe853898  mov r8,[rax+0xB8000]
0xe85389f  cmp rcx,0xB7FFF
0xe8538a6  ja short 0xE853860
0xe8538a8  add rcx,r8
0xe8538ab  jmp short 0xE8538B3
0xe8538ad  add r9,r15
0xe8538b0  mov rcx,r9
0xe8538b3  lea rbx,[rsi+0x4165928]
0xe8538ba  mov [rbp+0x9F8],rcx
0xe8538c1  mov qword ptr [rbp+0xA00],0x6F
0xe8538cc  mov dword ptr [rbp+0xA08],0
0xe8538d6  xor r14d,r14d
0xe8538d9  mov r15,0xD37A6F4DE9BD37A7
0xe8538e3  mov r12,0x1642C8590B21642D
0xe8538ed  mov r13d,0xFFFF
0xe8538f3  jmp short 0xE853940
0xe853900  mov r9d,[rsi+0x415E654]
0xe853907  imul r9d,eax
0xe85390e  mov rcx,[rsi+0x408]
0xe853915  mov rdx,[rdi]
0xe853918  add rdi,0x40
0xe85391c  mov rax,[rcx]
0xe85391f  mov rax,[rax+0x90]
0xe853926  mov r8,rdi
0xe853929  call qword ptr [0xF99FFA0]
0xe85392f  add r14,0x18
0xe853933  cmp r14,0x6C0
0xe85393a  je 0xE853AB6
0xe853940  mov rdi,[rbp+r14+0x350]
0xe853948  mov r9d,[rbp+r14+0x360]
0xe853950  test r9d,r9d
0xe853953  je short 0xE853980
0xe853955  mov rax,rdi
0xe853958  sub rax,rbx
0xe85395b  mov ecx,eax
0xe85395d  shr ecx,3
0xe853960  imul ecx,0x37A7
0xe853966  cmp rax,0x508
0xe85396c  cmovae ecx,r13d
0xe853970  test rax,rax
0xe853973  cmovs ecx,r13d
0xe853977  jmp 0xE853A41
0xe85397c  nop [rax]
0xe853980  mov rcx,rdi
0xe853983  lea rax,[rsi+0xBDE178]
0xe85398a  sub rcx,rax
0xe85398d  sar rcx,3
0xe853991  mov r10,[rsi+0xC96180]
0xe853998  mov rax,r10
0xe85399b  shr rax,3
0xe85399f  mul r12
0xe8539a2  imul rcx,r15
0xe8539a6  shr rdx,1
0xe8539a9  cmp rcx,0xFFF
0xe8539b0  ja short 0xE8539BB
0xe8539b2  cmp rcx,rdx
0xe8539b5  cmovae rcx,rdx
0xe8539b9  jmp short 0xE853A3A
0xe8539bb  mov rcx,rdx
0xe8539be  cmp r10,0xB80B8
0xe8539c5  jb short 0xE853A3A
0xe8539c7  mov rcx,[rsi+0xC96178]
0xe8539ce  test rcx,rcx
0xe8539d1  je short 0xE853A17
0xe8539d3  mov rax,[rcx+0x10]
0xe8539d7  test rax,rax
0xe8539da  je short 0xE853A17
0xe8539dc  mov rcx,[rcx]
0xe8539df  test rcx,rcx
0xe8539e2  je short 0xE853A12
0xe8539e4  xor r11d,r11d
0xe8539e7  nop [rax+rax]
0xe8539f0  mov r8,rdi
0xe8539f3  sub r8,rcx
0xe8539f6  cmp r8,0xB8000
0xe8539fd  jb 0xE853AA1
0xe853a03  inc r11d
0xe853a06  mov rcx,[rcx+0xB8000]
0xe853a0d  test rcx,rcx
0xe853a10  jne short 0xE8539F0
0xe853a12  mov r10,rdx
0xe853a15  jmp short 0xE853A1C
0xe853a17  mov r10,rdx
0xe853a1a  xor eax,eax
0xe853a1c  shr rax,3
0xe853a20  mul r12
0xe853a23  mov rcx,rdx
0xe853a26  shr rcx,1
0xe853a29  add rcx,0x1000
0xe853a30  mov rdx,r10
0xe853a33  cmp rcx,r10
0xe853a36  cmovae rcx,r10
0xe853a3a  cmp rcx,rdx
0xe853a3d  cmovae ecx,r13d
0xe853a41  mov eax,[rbp+r14+0x35C]
0xe853a49  add eax,[rbp+r14+0x358]
0xe853a51  mov edx,eax
0xe853a53  shl rdx,4
0xe853a57  lea r8,[rsi+0x415E890]
0xe853a5e  mov [r8+rdx],rdi
0xe853a62  mov [r8+rdx+8],cx
0xe853a68  mov [r8+rdx+0xC],r9d
0xe853a6d  mov rcx,[rsi+0x415E670]
0xe853a74  test rcx,rcx
0xe853a77  jne 0xE853900
0xe853a7d  mov r9d,[rsi+0x415E654]
0xe853a84  mov ecx,[rsi+0x415E640]
0xe853a8a  imul ecx,r9d
0xe853a8e  imul ecx,[rsi+0x415E64C]
0xe853a95  add rcx,[rsi+0x415E660]
0xe853a9c  jmp 0xE853907
0xe853ac4  mov dword ptr [rsp+0x30],0
0xe853acc  mov qword ptr [rsp+0x28],0
0xe853ad5  mov dword ptr [rsp+0x20],5
0xe853add  lea r9,[0xF4EF2E0]
0xe853ae4  mov rcx,rsi
0xe853ae7  mov rdx,rbx
0xe853aea  mov r8,rdi
0xe853aed  call 0xE8542D0
0xe853af2  mov rax,[rsi+0x415E670]
0xe853af9  test rax,rax
0xe853afc  mov r15,[rbp+0xA20]
0xe853b03  je short 0xE853B0D
0xe853b05  mov ecx,[rsi+0x415E654]
0xe853b0b  jmp short 0xE853B2A
0xe853b0d  mov ecx,[rsi+0x415E654]
0xe853b13  mov eax,[rsi+0x415E640]
0xe853b19  imul eax,ecx
0xe853b1c  imul eax,[rsi+0x415E64C]
0xe853b23  add rax,[rsi+0x415E660]
0xe853b2a  imul r9d,ecx,0x43
0xe853b2e  add r9,rax
0xe853b31  mov rcx,[rsi+0x408]
0xe853b38  lea r8,[rsi+0x418E9C0]
0xe853b3f  mov rdx,[rsi+0x418E9B8]
0xe853b46  mov rax,[rcx]
0xe853b49  mov rax,[rax+0x90]
0xe853b50  call qword ptr [0xF99FFA0]
0xe853b56  xorps xmm0,xmm0
0xe853b59  movaps [rbp-0x40],xmm0
0xe853b5d  mov qword ptr [rbp-0x30],0
0xe853b65  mov eax,[rsi+0x50]
0xe853b68  and eax,1
0xe853b6b  imul rax,0x78
0xe853b6f  add rax,rsi
0xe853b72  add rax,0x436EC10
0xe853b78  mov [rbp+0x350],rax
0xe853b7f  mov dword ptr [rbp+0x358],0x31
0xe853b89  lea rax,[rsi+0x418E8C8]
0xe853b90  mov [rbp+0x360],rax
0xe853b97  mov dword ptr [rbp+0x368],0x32
0xe853ba1  lea rax,[rsi+0x418E940]
0xe853ba8  mov [rbp+0x370],rax
0xe853baf  mov dword ptr [rbp+0x378],0x33
0xe853bb9  lea rax,[rsi+0x418EA30]
0xe853bc0  mov [rbp+0x380],rax
0xe853bc7  mov dword ptr [rbp+0x388],0x53
0xe853bd1  lea rax,[rsi+0x418EAA8]
0xe853bd8  mov [rbp+0x390],rax
0xe853bdf  mov dword ptr [rbp+0x398],0x67
0xe853be9  lea rax,[rsi+0x418EB20]
0xe853bf0  mov [rbp+0x3A0],rax
0xe853bf7  mov dword ptr [rbp+0x3A8],0x68
0xe853c01  xor edi,edi
0xe853c03  cmp rdi,0x60
0xe853c07  je 0xE853C8C
0xe853c10  mov rax,[rsi+0x415E670]
0xe853c17  test rax,rax
0xe853c1a  je short 0xE853C30
0xe853c1c  mov r9d,[rsi+0x415E654]
0xe853c23  jmp short 0xE853C4F
0xe853c25  nop [rax+rax]
0xe853c30  mov r9d,[rsi+0x415E654]
0xe853c37  mov eax,[rsi+0x415E640]
0xe853c3d  imul eax,r9d
0xe853c41  imul eax,[rsi+0x415E64C]
0xe853c48  add rax,[rsi+0x415E660]
0xe853c4f  imul r9d,[rbp+rdi+0x358]
0xe853c58  add r9,rax
0xe853c5b  mov rcx,[rsi+0x408]
0xe853c62  mov r8,[rbp+rdi+0x350]
0xe853c6a  mov rdx,[r8]
0xe853c6d  add r8,8
0xe853c71  mov rax,[rcx]
0xe853c74  mov rax,[rax+0x90]
0xe853c7b  call qword ptr [0xF99FFA0]
0xe853c82  add rdi,0x10
0xe853c86  cmp rdi,0x60
0xe853c8a  jne short 0xE853C10
0xe853c8c  mov rax,[rsi+0x415E670]
0xe853c93  test rax,rax
0xe853c96  je short 0xE853CA0
0xe853c98  mov ecx,[rsi+0x415E654]
0xe853c9e  jmp short 0xE853CBD
0xe853ca0  mov ecx,[rsi+0x415E654]
0xe853ca6  mov eax,[rsi+0x415E640]
0xe853cac  imul eax,ecx
0xe853caf  imul eax,[rsi+0x415E64C]
0xe853cb6  add rax,[rsi+0x415E660]
0xe853cbd  shl ecx,4
0xe853cc0  lea r9d,[rcx+rcx*2]
0xe853cc4  add r9,rax
0xe853cc7  mov rcx,[rsi+0x408]
0xe853cce  movzx eax,word ptr [rsi+0x41564D0]
0xe853cd5  imul rax,0x78
0xe853cd9  lea r8,[rsi+rax]
0xe853cdd  add r8,0x57A180
0xe853ce4  mov rax,[rcx]
0xe853ce7  mov rax,[rax+0x90]
0xe853cee  xor edx,edx
0xe853cf0  call qword ptr [0xF99FFA0]
0xe853cf7  mov rax,[rsi+0x415E670]
0xe853cfe  test rax,rax
0xe853d01  je short 0xE853D0B
0xe853d03  mov ecx,[rsi+0x415E654]
0xe853d09  jmp short 0xE853D28
0xe853d0b  mov ecx,[rsi+0x415E654]
0xe853d11  mov eax,[rsi+0x415E640]
0xe853d17  imul eax,ecx
0xe853d1a  imul eax,[rsi+0x415E64C]
0xe853d21  add rax,[rsi+0x415E660]
0xe853d28  imul r8d,ecx,0x91
0xe853d2f  add r8,rax
0xe853d32  mov rcx,[rsi+0x408]
0xe853d39  lea r9,[rsi+0x418E9E8]
0xe853d40  mov rdx,[rsi+0x418E9B8]
0xe853d47  mov rax,[rcx]
0xe853d4a  mov rax,[rax+0x98]
0xe853d51  mov r10,[0xF99FFA0]
0xe853d58  mov [rsp+0x20],r8
0xe853d5d  xor r8d,r8d
0xe853d60  call r10
0xe853d64  mov rax,[rsi+0x415E670]
0xe853d6b  test rax,rax
0xe853d6e  je short 0xE853D78
0xe853d70  mov ecx,[rsi+0x415E654]
0xe853d76  jmp short 0xE853D95
0xe853d78  mov ecx,[rsi+0x415E654]
0xe853d7e  mov eax,[rsi+0x415E640]
0xe853d84  imul eax,ecx
0xe853d87  imul eax,[rsi+0x415E64C]
0xe853d8e  add rax,[rsi+0x415E660]
0xe853d95  imul r8d,ecx,0x92
0xe853d9c  add r8,rax
0xe853d9f  mov rcx,[rsi+0x408]
0xe853da6  lea r9,[rsi+0x4165B00]
0xe853dad  mov rdx,[rsi+0x4165A98]
0xe853db4  mov rax,[rcx]
0xe853db7  mov rax,[rax+0x98]
0xe853dbe  mov r10,[0xF99FFA0]
0xe853dc5  mov [rsp+0x20],r8
0xe853dca  xor r8d,r8d
0xe853dcd  call r10
0xe853e2b  mov r10,[0xF99FFA0]
0xe853e32  mov [rsp+0x20],r8
0xe853e37  xor r8d,r8d
0xe853e3a  call r10
0xe853ea2  mov r10,[0xF99FFA0]
0xe853ea9  mov [rsp+0x20],r8
0xe853eae  xor r8d,r8d
0xe853eb1  call r10
0xe853f34  mov r10,[0xF99FFA0]
0xe853f3b  mov [rsp+0x20],r8
0xe853f40  xor r8d,r8d
0xe853f43  call r10
0xe853fa8  mov r10,[0xF99FFA0]
0xe853faf  mov [rsp+0x20],r8
0xe853fb4  xor r8d,r8d
0xe853fb7  call r10
0xe854045  mov r10,[0xF99FFA0]
0xe85404c  mov [rsp+0x20],r8
0xe854051  xor r8d,r8d
0xe854054  call r10
0xe8540d5  call qword ptr [0xF99FFA0]
0xe854136  mov r10,[0xF99FFA0]
0xe85413d  mov [rsp+0x20],r8
0xe854142  xor r8d,r8d
0xe854145  call r10
0xe8541a3  call qword ptr [0xF99FFA0]
0xe854204  mov r10,[0xF99FFA0]
0xe85420b  mov [rsp+0x20],r8
0xe85420b  mov [rsp+0x20],r8
#endif
