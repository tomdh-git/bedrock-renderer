// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12 RTX slot 64
// CHUNK 0xe851763..0xe852f63
#include "sub_e84e210_chunk_c03.h"
#include "sub_e84e210_chunk_c02.h"
#include "client/features/render/native/Lift.h"

#include <intrin.h>

namespace native {
namespace d3d12 {

using S = ChunkState_e84e210_c03;

// 0xe8517b4 lea rdx,[0xF7F68E3]: the gated-heap failure message is game data,
// so the address is imageBase() + rva (same accessor chunk c02 uses).
__declspec(noinline) static const char* chunk_c03_bounds_message() {
    return reinterpret_cast<const char*>(imageBase() + S::BoundsMessageRva);
}

// The 0xB8000 page walk, 0xe8517e1..0xe851888 and its twenty repetitions.
// r9 is the record byte offset, r8 the page pointer carried out; the result is
// the next record's rcx.  The slow-path chain (0xe851840..0xe851886) repeats
// until the cursor is at or below 0xB7FFF.
static inline std::uintptr_t chunk_c03_walk(std::uintptr_t r9, std::uintptr_t rbx,
                                            std::uintptr_t rsi, std::uintptr_t& r8) {
    std::uintptr_t rcx = r9 - S::PageStride;                          // 0xe8517e1 lea rcx,[r9-0xB8000]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rsi + S::PageTableRoot); // 0xe8517e8
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);                     // 0xe8517ef
    if (rcx < S::PageStride)                                          // 0xe8517f2 cmp rcx,0xB8000
        return rcx + r8;                                              // 0xe851888 add rcx,r8
    r9 += 0xFFFFFFFFFFE90000ull;                                      // 0xe8517ff add r9,-0x170000
    rax = r9 >> 0xF;                                                  // 0xe851806 / 0xe851809
    std::uint64_t hi = 0;
    _umul128(rax, rbx, &hi);                                          // 0xe85180d mul rbx
    std::uint32_t edx = static_cast<std::uint32_t>(hi);               // 0xe851810 mov eax,edx
    std::uint32_t eax = ~edx;                                         // 0xe851812 not eax
    if ((eax & 7u) != 0) {                                            // 0xe851814 test al,7
        std::uint32_t n = (edx + 1u) & 7u;                            // 0xe851818 / 0xe85181a
        do {
            rcx += 0xFFFFFFFFFFF48000ull;                             // 0xe851820 add rcx,-0xB8000
            r8 = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride); // 0xe851827
        } while (--n != 0);                                           // 0xe851831 jne
    }
    if (static_cast<std::uint32_t>(r9) < 0x508000u)                   // 0xe851833 cmp r9d,0x508000
        return rcx + r8;                                              // 0xe851888 add rcx,r8
    for (;;) {                                                        // 0xe851840 chain
        rax = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride);  // 0xe851840
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe851847
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85184e
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe851855
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85185c
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe851863
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85186a
        rcx += 0xFFFFFFFFFFA40000ull;                                 // 0xe851871 add rcx,-0x5C0000
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);  // 0xe851878
        if (rcx <= S::CursorLimit)                                    // 0xe85187f cmp rcx,0xB7FFF
            break;                                                    // 0xe851886 ja 0xE851840
    }
    return rcx + r8;                                                  // 0xe851888 add rcx,r8
}

// Step for chunk 4/6 (0xe851763..0xe852f63): the tail of chunk c02's walk,
// slots 21..41 and the head of slot 42's page walk.
static inline void chunk_c03_step(S* state) {
    S& s = *state;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = 0;
    std::uint32_t eax = 0;
    std::uint32_t edx = 0;
    std::uint64_t product_hi = 0;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    const std::uintptr_t rbp = s.rbp;
    auto frame = [&](std::uintptr_t off) -> std::uintptr_t { return rbp + off; };
    std::uint32_t exit_code = ChunkExit_c03_AddWalk;

    // 0xe851763..0xe851773 -- entry from c02.  The chunk cut falls three bytes
    // into c02's `0xe85175f cmp rcx,0xB7FFF`; c02 already executed it and left
    // the result in chain_pending.  Wait for the chain body while it is set
    // (0xe851766 ja 0xE851720), then 0xe851768 add rcx,r8.  The direct exit
    // (0xe85176d add r9,r15 / 0xe851770 mov rcx,r9) is c02's jbe path.
    if (s.exit == ChunkExit_e84e210_c02::ChunkExit_Direct) {
        r9 += r15;                                                    // 0xe85176d add r9,r15
        rcx = r9;                                                     // 0xe851770 mov rcx,r9
    } else {
        while (s.chain_pending != 0) {                                // 0xe851766 ja 0xE851720
            ChunkState_e84e210_c02 c02{};
            c02.rcx = s.rcx;
            c02.r8 = s.r8;
            c02.chain_pending = 1;
            sub_e84e210_chunk_c02_chain(&c02);
            s.rcx = c02.rcx;
            s.r8 = c02.r8;
            s.chain_pending = c02.chain_pending;
        }
        rcx += r8;                                                    // 0xe851768 add rcx,r8
    }

    // 0xe851773..0xe85188d -- slot 21: store 0x5F, record 37 (0x2EE).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(21))) = rcx;    // 0xe851773
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(21))) = 0x5Full; // 0xe85177a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(21))) = 0;        // 0xe851785
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot21)); // 0xe85178f
    rcx = r15;                                                        // 0xe851797
    rdx = r12;                                                        // 0xe85179a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85179d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8517b4
        rcx = 0;                                                      // 0xe8517bb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8517bd
        r9 = r12 * 0xB8;                                              // 0xe8517c2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe8517e1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe8517cb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe8517cf
        if (eax <= S::DirectLimit) {                                  // 0xe8517d6 / 0xe8517db
            r9 += r15;                                                // 0xe85188d add r9,r15
            rcx = r9;                                                 // 0xe851890 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe8517e1..
        }
    }

    // 0xe851893..0xe8519ad -- slot 22: store 0x78, record 38 (0x302).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(22))) = rcx;    // 0xe851893
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(22))) = 0x78ull; // 0xe85189a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(22))) = 0;        // 0xe8518a5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot22)); // 0xe8518af
    rcx = r15;                                                        // 0xe8518b7
    rdx = r12;                                                        // 0xe8518ba
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8518bd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8518d4
        rcx = 0;                                                      // 0xe8518db
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8518dd
        r9 = r12 * 0xB8;                                              // 0xe8518e2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851901..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe8518eb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe8518ef
        if (eax <= S::DirectLimit) {                                  // 0xe8518f6 / 0xe8518fb
            r9 += r15;                                                // 0xe8519ad add r9,r15
            rcx = r9;                                                 // 0xe8519b0 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851901..
        }
    }

    // 0xe8519b3..0xe851ae3 -- slot 23: store 0x100000078, record 39 (0x316).
    // The constant is materialised with mov rax,imm and stored through rax.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(23))) = rcx;    // 0xe8519b3
    rax = 0x100000078ull;                                             // 0xe8519ba mov rax,0x100000078
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(23))) = rax;     // 0xe8519c4
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(23))) = 0;        // 0xe8519cb
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot23)); // 0xe8519d5
    rcx = r15;                                                        // 0xe8519dd
    rdx = r12;                                                        // 0xe8519e0
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8519e3
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8519fa
        rcx = 0;                                                      // 0xe851a01
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851a03
        r9 = r12 * 0xB8;                                              // 0xe851a08
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851a27..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851a11 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851a15
        if (eax <= S::DirectLimit) {                                  // 0xe851a1c / 0xe851a21
            r9 += r15;                                                // 0xe851add add r9,r15
            rcx = r9;                                                 // 0xe851ae0 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851a27..
        }
    }

    // 0xe851ae3..0xe851c13 -- slot 24: store 0x200000078, record 40 (0x32A).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(24))) = rcx;    // 0xe851ae3
    rax = 0x200000078ull;                                             // 0xe851aea mov rax,0x200000078
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(24))) = rax;     // 0xe851af4
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(24))) = 0;        // 0xe851afb
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot24)); // 0xe851b05
    rcx = r15;                                                        // 0xe851b0d
    rdx = r12;                                                        // 0xe851b10
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851b13
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe851b2a
        rcx = 0;                                                      // 0xe851b31
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851b33
        r9 = r12 * 0xB8;                                              // 0xe851b38
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851b57..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851b41 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851b45
        if (eax <= S::DirectLimit) {                                  // 0xe851b4c / 0xe851b51
            r9 += r15;                                                // 0xe851c0d add r9,r15
            rcx = r9;                                                 // 0xe851c10 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851b57..
        }
    }

    // 0xe851c13..0xe851d43 -- slot 25: store 0x300000078, record 41 (0x33E).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(25))) = rcx;    // 0xe851c13
    rax = 0x300000078ull;                                             // 0xe851c1a mov rax,0x300000078
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(25))) = rax;     // 0xe851c24
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(25))) = 0;        // 0xe851c2b
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot25)); // 0xe851c35
    rcx = r15;                                                        // 0xe851c3d
    rdx = r12;                                                        // 0xe851c40
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851c43
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe851c5a
        rcx = 0;                                                      // 0xe851c61
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851c63
        r9 = r12 * 0xB8;                                              // 0xe851c68
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851c87..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851c71 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851c75
        if (eax <= S::DirectLimit) {                                  // 0xe851c7c / 0xe851c81
            r9 += r15;                                                // 0xe851d3d add r9,r15
            rcx = r9;                                                 // 0xe851d40 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851c87..
        }
    }

    // 0xe851d43..0xe851e63 -- slot 26: store 0x54, record 42 (0x352).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(26))) = rcx;    // 0xe851d43
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(26))) = 0x54ull; // 0xe851d4a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(26))) = 0;        // 0xe851d55
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot26)); // 0xe851d5f
    rcx = r15;                                                        // 0xe851d67
    rdx = r12;                                                        // 0xe851d6a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851d6d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe851d84
        rcx = 0;                                                      // 0xe851d8b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851d8d
        r9 = r12 * 0xB8;                                              // 0xe851d92
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851db1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851d9b movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851d9f
        if (eax <= S::DirectLimit) {                                  // 0xe851da6 / 0xe851dab
            r9 += r15;                                                // 0xe851e5d add r9,r15
            rcx = r9;                                                 // 0xe851e60 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851db1..
        }
    }

    // 0xe851e63..0xe851f83 -- slot 27: store 0x55, record 43 (0x366).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(27))) = rcx;    // 0xe851e63
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(27))) = 0x55ull; // 0xe851e6a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(27))) = 0;        // 0xe851e75
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot27)); // 0xe851e7f
    rcx = r15;                                                        // 0xe851e87
    rdx = r12;                                                        // 0xe851e8a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851e8d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe851ea4
        rcx = 0;                                                      // 0xe851eab
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851ead
        r9 = r12 * 0xB8;                                              // 0xe851eb2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe851ed1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851ebb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851ebf
        if (eax <= S::DirectLimit) {                                  // 0xe851ec6 / 0xe851ecb
            r9 += r15;                                                // 0xe851f7d add r9,r15
            rcx = r9;                                                 // 0xe851f80 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe851ed1..
        }
    }

    // 0xe851f83..0xe8520ba -- slot 28: store 0x62, index 5*(0x2D-r13).
    // r10 is reloaded from [rbp+0xA38] on both exits and feeds slot 29.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(28))) = rcx;    // 0xe851f83
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(28))) = 0x62ull; // 0xe851f8a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(28))) = 0;        // 0xe851f95
    eax = S::Mirror28 - static_cast<std::uint32_t>(r13);              // 0xe851f9f / 0xe851fa4
    rax = eax * 5u;                                                   // 0xe851fa7 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe851fab
    rcx = r15;                                                        // 0xe851fb1
    rdx = r12;                                                        // 0xe851fb4
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851fb7
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe851fce
        rcx = 0;                                                      // 0xe851fd5
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851fd7
        r9 = r12 * 0xB8;                                              // 0xe851fdc
        r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA38));   // 0xe851ffb mov r10d,[rbp+0xA38]
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852002..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe851fe5 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe851fe9
        if (eax <= S::DirectLimit) {                                  // 0xe851ff0 / 0xe851ff5
            r9 += r15;                                                // 0xe8520ad add r9,r15
            rcx = r9;                                                 // 0xe8520b0 mov rcx,r9
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA38)); // 0xe8520b3 mov r10d,[rbp+0xA38]
        } else {
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA38)); // 0xe851ffb mov r10d,[rbp+0xA38]
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852002..
        }
    }

    // 0xe8520ba..0xe8521ea -- slot 29: store 0x58, index 5*r10 ([rbp+0xA38]).
    // r10 is reloaded from [rbp+0xA34] and feeds slot 30.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(29))) = rcx;    // 0xe8520ba
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(29))) = 0x58ull; // 0xe8520c1
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(29))) = 0;        // 0xe8520cc
    eax = static_cast<std::uint32_t>(r10);                            // 0xe8520d6 mov eax,r10d
    rax = eax * 5u;                                                   // 0xe8520d9 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe8520dd
    rcx = r15;                                                        // 0xe8520e3
    rdx = r12;                                                        // 0xe8520e6
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8520e9
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852100
        rcx = 0;                                                      // 0xe852107
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852109
        r9 = r12 * 0xB8;                                              // 0xe85210e
        r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA34));   // 0xe85212d mov r10d,[rbp+0xA34]
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852134..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852117 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe85211b
        if (eax <= S::DirectLimit) {                                  // 0xe852122 / 0xe852127
            r9 += r15;                                                // 0xe8521dd add r9,r15
            rcx = r9;                                                 // 0xe8521e0 mov rcx,r9
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA34)); // 0xe8521e3 mov r10d,[rbp+0xA34]
        } else {
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA34)); // 0xe85212d mov r10d,[rbp+0xA34]
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852134..
        }
    }

    // 0xe8521ea..0xe852313 -- slot 30: store 0x59, index 5*r10 ([rbp+0xA34]).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(30))) = rcx;    // 0xe8521ea
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(30))) = 0x59ull; // 0xe8521f1
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(30))) = 0;        // 0xe8521fc
    eax = static_cast<std::uint32_t>(r10);                            // 0xe852206 mov eax,r10d
    rax = eax * 5u;                                                   // 0xe852209 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe85220d
    rcx = r15;                                                        // 0xe852213
    rdx = r12;                                                        // 0xe852216
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852219
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852230
        rcx = 0;                                                      // 0xe852237
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852239
        r9 = r12 * 0xB8;                                              // 0xe85223e
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe85225d..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852247 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe85224b
        if (eax <= S::DirectLimit) {                                  // 0xe852252 / 0xe852257
            r9 += r15;                                                // 0xe85230d add r9,r15
            rcx = r9;                                                 // 0xe852310 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe85225d..
        }
    }

    // 0xe852313..0xe852443 -- slot 31: store 0x5B, index 5*(0x2F-r13).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(31))) = rcx;    // 0xe852313
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(31))) = 0x5Bull; // 0xe85231a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(31))) = 0;        // 0xe852325
    eax = S::Mirror31 - static_cast<std::uint32_t>(r13);              // 0xe85232f / 0xe852334
    rax = eax * 5u;                                                   // 0xe852337 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe85233b
    rcx = r15;                                                        // 0xe852341
    rdx = r12;                                                        // 0xe852344
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852347
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe85235e
        rcx = 0;                                                      // 0xe852365
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852367
        r9 = r12 * 0xB8;                                              // 0xe85236c
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe85238b..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852375 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe852379
        if (eax <= S::DirectLimit) {                                  // 0xe852380 / 0xe852385
            r9 += r15;                                                // 0xe85243d add r9,r15
            rcx = r9;                                                 // 0xe852440 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe85238b..
        }
    }

    // 0xe852443..0xe852563 -- slot 32: store 0x61, record 19 (0x186).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(32))) = rcx;    // 0xe852443
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(32))) = 0x61ull; // 0xe85244a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(32))) = 0;        // 0xe852455
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot32)); // 0xe85245f
    rcx = r15;                                                        // 0xe852467
    rdx = r12;                                                        // 0xe85246a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85246d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852484
        rcx = 0;                                                      // 0xe85248b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85248d
        r9 = r12 * 0xB8;                                              // 0xe852492
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe8524b1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe85249b movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe85249f
        if (eax <= S::DirectLimit) {                                  // 0xe8524a6 / 0xe8524ab
            r9 += r15;                                                // 0xe85255d add r9,r15
            rcx = r9;                                                 // 0xe852560 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe8524b1..
        }
    }

    // 0xe852563..0xe852683 -- slot 33: store 0x5C, record 48 (0x3CA).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(33))) = rcx;    // 0xe852563
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(33))) = 0x5Cull; // 0xe85256a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(33))) = 0;        // 0xe852575
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot33)); // 0xe85257f
    rcx = r15;                                                        // 0xe852587
    rdx = r12;                                                        // 0xe85258a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85258d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8525a4
        rcx = 0;                                                      // 0xe8525ab
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8525ad
        r9 = r12 * 0xB8;                                              // 0xe8525b2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe8525d1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe8525bb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe8525bf
        if (eax <= S::DirectLimit) {                                  // 0xe8525c6 / 0xe8525cb
            r9 += r15;                                                // 0xe85267d add r9,r15
            rcx = r9;                                                 // 0xe852680 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe8525d1..
        }
    }

    // 0xe852683..0xe8527a3 -- slot 34: store 0x5D, record 49 (0x3DE).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(34))) = rcx;    // 0xe852683
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(34))) = 0x5Dull; // 0xe85268a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(34))) = 0;        // 0xe852695
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot34)); // 0xe85269f
    rcx = r15;                                                        // 0xe8526a7
    rdx = r12;                                                        // 0xe8526aa
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8526ad
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8526c4
        rcx = 0;                                                      // 0xe8526cb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8526cd
        r9 = r12 * 0xB8;                                              // 0xe8526d2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe8526f1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe8526db movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe8526df
        if (eax <= S::DirectLimit) {                                  // 0xe8526e6 / 0xe8526eb
            r9 += r15;                                                // 0xe85279d add r9,r15
            rcx = r9;                                                 // 0xe8527a0 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe8526f1..
        }
    }

    // 0xe8527a3..0xe8528da -- slot 35: store 0x5E, index 5*r10 ([rbp+0xA34]).
    // r10 is reloaded from [rbp+0xA28] on both exits and feeds slots 36/37.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(35))) = rcx;    // 0xe8527a3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(35))) = 0x5Eull; // 0xe8527aa
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(35))) = 0;        // 0xe8527b5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot35)); // 0xe8527bf
    rcx = r15;                                                        // 0xe8527c7
    rdx = r12;                                                        // 0xe8527ca
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8527cd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe8527e4
        rcx = 0;                                                      // 0xe8527eb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8527ed
        r9 = r12 * 0xB8;                                              // 0xe8527f2
        r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA28));   // 0xe852811 mov r10d,[rbp+0xA28]
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852818..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe8527fb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe8527ff
        if (eax <= S::DirectLimit) {                                  // 0xe852806 / 0xe85280b
            r9 += r15;                                                // 0xe8528cd add r9,r15
            rcx = r9;                                                 // 0xe8528d0 mov rcx,r9
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA28)); // 0xe8528d3 mov r10d,[rbp+0xA28]
        } else {
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::SlotA28)); // 0xe852811 mov r10d,[rbp+0xA28]
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852818..
        }
    }

    // 0xe8528da..0xe852a03 -- slot 36: store 0x5F, index 5*r10 ([rbp+0xA28]).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(36))) = rcx;    // 0xe8528da
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(36))) = 0x5Full; // 0xe8528e1
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(36))) = 0;        // 0xe8528ec
    eax = static_cast<std::uint32_t>(r10);                            // 0xe8528f6 mov eax,r10d
    rax = eax * 5u;                                                   // 0xe8528f9 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe8528fd
    rcx = r15;                                                        // 0xe852903
    rdx = r12;                                                        // 0xe852906
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852909
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852920
        rcx = 0;                                                      // 0xe852927
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852929
        r9 = r12 * 0xB8;                                              // 0xe85292e
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe85294d..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852937 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe85293b
        if (eax <= S::DirectLimit) {                                  // 0xe852942 / 0xe852947
            r9 += r15;                                                // 0xe8529fd add r9,r15
            rcx = r9;                                                 // 0xe852a00 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe85294d..
        }
    }

    // 0xe852a03..0xe852b33 -- slot 37: store 0x49, index 5*(0x34-r13).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(37))) = rcx;    // 0xe852a03
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(37))) = 0x49ull; // 0xe852a0a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(37))) = 0;        // 0xe852a15
    eax = S::Mirror38 - static_cast<std::uint32_t>(r13);              // 0xe852a1f / 0xe852a24
    rax = eax * 5u;                                                   // 0xe852a27 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe852a2b
    rcx = r15;                                                        // 0xe852a31
    rdx = r12;                                                        // 0xe852a34
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852a37
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852a4e
        rcx = 0;                                                      // 0xe852a55
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852a57
        r9 = r12 * 0xB8;                                              // 0xe852a5c
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852a7b..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852a65 movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe852a69
        if (eax <= S::DirectLimit) {                                  // 0xe852a70 / 0xe852a75
            r9 += r15;                                                // 0xe852b2d add r9,r15
            rcx = r9;                                                 // 0xe852b30 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852a7b..
        }
    }

    // 0xe852b33..0xe852c53 -- slot 38: store 0x4A, record 53 (0x42E).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(38))) = rcx;    // 0xe852b33
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(38))) = 0x4Aull; // 0xe852b3a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(38))) = 0;        // 0xe852b45
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot38)); // 0xe852b4f
    rcx = r15;                                                        // 0xe852b57
    rdx = r12;                                                        // 0xe852b5a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852b5d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852b74
        rcx = 0;                                                      // 0xe852b7b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852b7d
        r9 = r12 * 0xB8;                                              // 0xe852b82
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852ba1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852b8b movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe852b8f
        if (eax <= S::DirectLimit) {                                  // 0xe852b96 / 0xe852b9b
            r9 += r15;                                                // 0xe852c4d add r9,r15
            rcx = r9;                                                 // 0xe852c50 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852ba1..
        }
    }

    // 0xe852c53..0xe852d73 -- slot 39: store 0x4B, record 54 (0x442).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(39))) = rcx;    // 0xe852c53
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(39))) = 0x4Bull; // 0xe852c5a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(39))) = 0;        // 0xe852c65
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot39)); // 0xe852c6f
    rcx = r15;                                                        // 0xe852c77
    rdx = r12;                                                        // 0xe852c7a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852c7d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852c94
        rcx = 0;                                                      // 0xe852c9b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852c9d
        r9 = r12 * 0xB8;                                              // 0xe852ca2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852cc1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852cab movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe852caf
        if (eax <= S::DirectLimit) {                                  // 0xe852cb6 / 0xe852cbb
            r9 += r15;                                                // 0xe852d6d add r9,r15
            rcx = r9;                                                 // 0xe852d70 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852cc1..
        }
    }

    // 0xe852d73..0xe852e93 -- slot 40: store 0x63, record 55 (0x456).
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(40))) = rcx;    // 0xe852d73
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(40))) = 0x63ull; // 0xe852d7a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(40))) = 0;        // 0xe852d85
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot40)); // 0xe852d8f
    rcx = r15;                                                        // 0xe852d97
    rdx = r12;                                                        // 0xe852d9a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852d9d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852db4
        rcx = 0;                                                      // 0xe852dbb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852dbd
        r9 = r12 * 0xB8;                                              // 0xe852dc2
        rcx = chunk_c03_walk(r9, rbx, rsi, r8);                       // 0xe852de1..
    } else {
        eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;              // 0xe852dcb movzx eax,r12w
        r9 = r12 * 0xB8;                                              // 0xe852dcf
        if (eax <= S::DirectLimit) {                                  // 0xe852dd6 / 0xe852ddb
            r9 += r15;                                                // 0xe852e8d add r9,r15
            rcx = r9;                                                 // 0xe852e90 mov rcx,r9
        } else {
            rcx = chunk_c03_walk(r9, rbx, rsi, r8);                   // 0xe852de1..
        }
    }

    // 0xe852e93..0xe852f63 -- slot 41: store 0x64, record 56 (0x46A), then the
    // head of its page walk.  The chunk byte cut falls three bytes into
    // 0xe852f60 `mov rax,[r8+0xB8000]`; the three exits below leave the range
    // and are finished by chunk c04, selected by exit_code.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(41))) = rcx;    // 0xe852e93
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(41))) = 0x64ull; // 0xe852e9a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(41))) = 0;        // 0xe852ea5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Slot41)); // 0xe852eaf
    rcx = r15;                                                        // 0xe852eb7
    rdx = r12;                                                        // 0xe852eba
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe852ebd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c03_bounds_message()); // 0xe852ed4
        rcx = 0;                                                      // 0xe852edb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe852edd
        r9 = r12 * 0xB8;                                              // 0xe852ee2
        goto walk41;                                                  // 0xe852ee9 jmp 0xE852F01
    }
    eax = static_cast<std::uint32_t>(r12) & 0xFFFFu;                  // 0xe852eeb movzx eax,r12w
    r9 = r12 * 0xB8;                                                  // 0xe852eef
    if (eax <= S::DirectLimit) {                                      // 0xe852ef6 / 0xe852efb
        exit_code = ChunkExit_c03_AddDirect;                          // 0xe852efb jbe 0xE852FAD
        goto finish;
    }

walk41:
    rcx = r9 - S::PageStride;                                         // 0xe852f01 lea rcx,[r9-0xB8000]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + S::PageTableRoot); // 0xe852f08
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);                     // 0xe852f0f
    if (rcx < S::PageStride) {                                        // 0xe852f12 cmp rcx,0xB8000
        exit_code = ChunkExit_c03_AddWalk;                            // 0xe852f19 jb 0xE852FA8
        goto finish;
    }
    r9 += 0xFFFFFFFFFFE90000ull;                                      // 0xe852f1f
    rax = r9 >> 0xF;                                                  // 0xe852f26 / 0xe852f29
    _umul128(rax, rbx, &product_hi);                                  // 0xe852f2d mul rbx
    edx = static_cast<std::uint32_t>(product_hi);                     // 0xe852f30 mov eax,edx
    eax = ~edx;                                                       // 0xe852f32 not eax
    if ((eax & 7u) != 0) {                                            // 0xe852f34 test al,7
        std::uint32_t n = (edx + 1u) & 7u;                            // 0xe852f38 / 0xe852f3a
        do {
            rcx += 0xFFFFFFFFFFF48000ull;                             // 0xe852f40
            r8 = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride); // 0xe852f47
        } while (--n != 0);                                           // 0xe852f51 jne
    }
    if (static_cast<std::uint32_t>(r9) < 0x508000u) {                 // 0xe852f53 cmp r9d,0x508000
        exit_code = ChunkExit_c03_AddWalk;                            // 0xe852f5a jb 0xE852FA8
        goto finish;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride);     // 0xe852f60 mov rax,[r8+0xB8000]
    exit_code = ChunkExit_c03_Chain;                                  // 0xe852f63 handoff to c04

finish:
    s.rbp = rbp;
    s.rbx = rbx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.rcx = rcx;
    s.rax = rax;
    s.exit = exit_code;
}

} // namespace d3d12

// The step is the c03 slice of the game function, so it takes the state pointer.
void sub_e84e210_chunk_c03_step(ChunkState_e84e210_c03* state) {
    d3d12::chunk_c03_step(state);
}

} // namespace native

LIFT_FN(chunk_e84e210_c03,
        "RendererContextD3D12::RTX_slot_64 chunk c03 (0xe851763..0xe852f63)",
        0xe84e210, native::sub_e84e210_chunk_c03_step, nullptr);

// Instruction quotes for the chunk range.  Every call is repeated here verbatim
// so the text is checked against the image, not only the address arithmetic in
// the code above.
#if 0
0xe85175f  cmp rcx,0xB7FFF
0xe851766  ja short 0xE851720
0xe85179d  call 0xE83ABB0
0xe8517bd  call 0xBC5F110
0xe8518bd  call 0xE83ABB0
0xe8518dd  call 0xBC5F110
0xe8519e3  call 0xE83ABB0
0xe851a03  call 0xBC5F110
0xe851b13  call 0xE83ABB0
0xe851b33  call 0xBC5F110
0xe851c43  call 0xE83ABB0
0xe851c63  call 0xBC5F110
0xe851d6d  call 0xE83ABB0
0xe851d8d  call 0xBC5F110
0xe851e8d  call 0xE83ABB0
0xe851ead  call 0xBC5F110
0xe851fb7  call 0xE83ABB0
0xe851fd7  call 0xBC5F110
0xe8520e9  call 0xE83ABB0
0xe852109  call 0xBC5F110
0xe852219  call 0xE83ABB0
0xe852239  call 0xBC5F110
0xe852347  call 0xE83ABB0
0xe852367  call 0xBC5F110
0xe85246d  call 0xE83ABB0
0xe85248d  call 0xBC5F110
0xe85258d  call 0xE83ABB0
0xe8525ad  call 0xBC5F110
0xe8526ad  call 0xE83ABB0
0xe8526cd  call 0xBC5F110
0xe8527cd  call 0xE83ABB0
0xe8527ed  call 0xBC5F110
0xe852909  call 0xE83ABB0
0xe852929  call 0xBC5F110
0xe852a37  call 0xE83ABB0
0xe852a57  call 0xBC5F110
0xe852b5d  call 0xE83ABB0
0xe852b7d  call 0xBC5F110
0xe852c7d  call 0xE83ABB0
0xe852c9d  call 0xBC5F110
0xe852d9d  call 0xE83ABB0
0xe852dbd  call 0xBC5F110
0xe852ebd  call 0xE83ABB0
0xe852edd  call 0xBC5F110
0xe852f60  mov rax,[r8+0xB8000]
#endif


