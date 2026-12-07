// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12::RTX_slot_64
// CHUNK 0xe84ff63..0xe851763

#include "sub_e84e210_chunk_c02.h"
#include "client/features/render/native/Lift.h"

#include <intrin.h>

namespace native {
namespace d3d12 {

using S = ChunkState_e84e210_c02;

// 0xe84ffa4 lea rdx,[0xF7F68E3]: the bounds-check message is game data, so the
// address is imageBase() + rva (the same accessor chunk c04 uses).
__declspec(noinline) static const char* chunk_c02_bounds_message() {
    return reinterpret_cast<const char*>(imageBase() + S::BoundsMessageRva);
}

// The 0xB8000 page walk, 0xe84ffd1..0xe85007b and its nineteen identical
// repetitions.  r9 is the record byte offset, r8 the page pointer carried out.
// The slow-path chain (0xe851720..0xe85175f) repeats until the cursor is at or
// below 0xB7FFF; the walk's direct exit is the caller's job because its target
// belongs to the next block (or, in block 21, to chunk c03).
static inline std::uintptr_t chunk_c02_walk(std::uintptr_t r9, std::uintptr_t rbx,
                                           std::uintptr_t rsi, std::uintptr_t& r8) {
    std::uintptr_t rcx = r9 - S::PageStride;                          // 0xe84ffd1 lea rcx,[r9-0xB8000]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rsi + S::PageTableRoot); // 0xe84ffd8
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);                     // 0xe84ffdf
    if (rcx < S::PageStride)                                          // 0xe84ffe2 cmp rcx,0xB8000
        return rcx + r8;                                              // 0xe850078 add rcx,r8
    r9 += 0xFFFFFFFFFFE90000ull;                                      // 0xe84ffef add r9,-0x170000
    rax = r9 >> 0xF;                                                  // 0xe84fff9 shr rax,0xF
    std::uint64_t hi = 0;
    _umul128(rax, rbx, &hi);                                          // 0xe84fffd mul rbx
    std::uint32_t edx = static_cast<std::uint32_t>(hi);               // 0xe850000 mov eax,edx
    std::uint32_t eax = ~edx;                                         // 0xe850002 not eax
    if ((eax & 7u) != 0) {                                            // 0xe850004 test al,7
        std::uint32_t n = (edx + 1u) & 7u;                            // 0xe850008 inc edx / and edx,7
        do {
            rcx += 0xFFFFFFFFFFF48000ull;                             // 0xe850010 add rcx,-0xB8000
            r8 = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride); // 0xe850017
        } while (--n != 0);                                           // 0xe850021 jne
    }
    if (static_cast<std::uint32_t>(r9) < 0x508000u)                   // 0xe850023 cmp r9d,0x508000
        return rcx + r8;                                              // 0xe850078 add rcx,r8
    for (;;) {                                                        // 0xe850030 chain
        rax = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride);  // 0xe850030
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe850037
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85003e
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe850045
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85004c
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe850053
        rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride); // 0xe85005a
        rcx += 0xFFFFFFFFFFA40000ull;                                 // 0xe850061 add rcx,-0x5C0000
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);  // 0xe850068
        if (rcx <= S::CursorLimit)                                    // 0xe85006f cmp rcx,0xB7FFF
            break;                                                    // 0xe850076 ja 0xE850030
    }
    return rcx + r8;                                                  // 0xe850078 add rcx,r8
}

// One pass of the chain loop used by chunk c03 when 0xe851766 `ja 0xE851720`
// is taken.  The comparison at 0xe85175f is the last instruction of this chunk,
// so the branch condition travels in chain_pending; the loop itself stays here
// because its target (0xe851720) is inside this chunk.
static inline void chunk_c02_chain(S& s) {
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride);  // 0xe851720
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe851727
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe85172e
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe851735
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe85173c
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe851743
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);               // 0xe85174a
    rcx += 0xFFFFFFFFFFA40000ull;                                                // 0xe851751
    r8 = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);                // 0xe851758
    s.rcx = rcx;
    s.r8 = r8;
    s.chain_pending = (rcx > S::CursorLimit) ? 1u : 0u;                          // 0xe85175f
}

// Step for chunk 3/6 (0xe84ff63..0xe851763): records 0..20 of the current
// outer-loop iteration, plus the head of record 20's page walk.
static inline void chunk_c02_step(S* state) {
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
    std::uint32_t exit_code = ChunkExit_Walk;
    std::uint32_t pending = 0;

    // 0xe84ff63..0xe850083 -- record 0: store slot 0, const 0x88, record 15.
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(0))) = rcx;     // 0xe84ff63
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(0))) = 0x88ull;  // 0xe84ff6a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(0))) = 0;         // 0xe84ff75
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record01)); // 0xe84ff7f
    rcx = r15;                                                        // 0xe84ff87
    rdx = r12;                                                        // 0xe84ff8a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe84ff8d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe84ffa4
        rcx = 0;                                                      // 0xe84ffab
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe84ffad
        r9 = r12 * 0xB8;                                              // 0xe84ffb2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe84ffbb
        r9 = r12 * 0xB8;                                              // 0xe84ffbf
        if (rax <= S::DirectLimit) {                                  // 0xe84ffc6
            r9 += r15;                                                // 0xe85007d
            rcx = r9;                                                 // 0xe850080
            goto store2;                                              // 0xe850083
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe84ffd1..

    // 0xe850083..0xe8501b3 -- record 1: store slot 1, const 0x100000088, record 16.
store2:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(1))) = rcx;     // 0xe850083
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(1))) = 0x100000088ull; // 0xe85008a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(1))) = 0;         // 0xe85009b
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record02)); // 0xe8500a5
    rcx = r15;                                                        // 0xe8500ad
    rdx = r12;                                                        // 0xe8500b0
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8500b3
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8500ca
        rcx = 0;                                                      // 0xe8500d1
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8500d3
        r9 = r12 * 0xB8;                                              // 0xe8500d8
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8500e1
        r9 = r12 * 0xB8;                                              // 0xe8500e5
        if (rax <= S::DirectLimit) {                                  // 0xe8500ec
            r9 += r15;                                                // 0xe8501ad
            rcx = r9;                                                 // 0xe8501b0
            goto store3;                                              // 0xe8501b3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe8500f7..

    // 0xe8501b3..0xe8502e3 -- record 2: store slot 2, const 0x200000088, record 17.
store3:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(2))) = rcx;     // 0xe8501b3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(2))) = 0x200000088ull; // 0xe8501ba
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(2))) = 0;         // 0xe8501cb
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record03)); // 0xe8501d5
    rcx = r15;                                                        // 0xe8501dd
    rdx = r12;                                                        // 0xe8501e0
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8501e3
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8501fa
        rcx = 0;                                                      // 0xe850201
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850203
        r9 = r12 * 0xB8;                                              // 0xe850208
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850211
        r9 = r12 * 0xB8;                                              // 0xe850215
        if (rax <= S::DirectLimit) {                                  // 0xe85021c
            r9 += r15;                                                // 0xe8502dd
            rcx = r9;                                                 // 0xe8502e0
            goto store4;                                              // 0xe8502e3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850227..

    // 0xe8502e3..0xe85042a -- record 3: store slot 3, const 0x300000088,
    // index 5*r13.  The slow path loads r10d=[rbp+0xA3C] at the walk entry
    // (0xe850360); the direct path loads it after `mov rcx,r9` (0xe850423).
store4:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(3))) = rcx;     // 0xe8502e3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(3))) = 0x300000088ull; // 0xe8502ea
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(3))) = 0;         // 0xe8502fb
    rax = r13 * 5;                                                    // 0xe850305 lea / 0xe85030d add
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe850310
    rcx = r15;                                                        // 0xe850316
    rdx = r12;                                                        // 0xe850319
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85031c
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850333
        rcx = 0;                                                      // 0xe85033a
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85033c
        r9 = r12 * 0xB8;                                              // 0xe850341
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe85034a
        r9 = r12 * 0xB8;                                              // 0xe85034e
        if (rax <= S::DirectLimit) {                                  // 0xe850355
            r9 += r15;                                                // 0xe85041d
            rcx = r9;                                                 // 0xe850420
            r10 = *reinterpret_cast<std::uint32_t*>(frame(S::r10Slot)); // 0xe850423
            goto store5;                                              // 0xe85042a
        }
    }
    r10 = *reinterpret_cast<std::uint32_t*>(frame(S::r10Slot));      // 0xe850360
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850367..

    // 0xe85042a..0xe850553 -- record 4: store slot 4, const 0x3E,
    // index 5*[rbp+0xA3C].
store5:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(4))) = rcx;     // 0xe85042a
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(4))) = 0x3Eull;  // 0xe850431
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(4))) = 0;         // 0xe85043c
    rax = static_cast<std::uint32_t>(r10);                            // 0xe850446 mov eax,r10d
    rax = rax * 5;                                                    // 0xe850449 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe85044d
    rcx = r15;                                                        // 0xe850453
    rdx = r12;                                                        // 0xe850456
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850459
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850470
        rcx = 0;                                                      // 0xe850477
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850479
        r9 = r12 * 0xB8;                                              // 0xe85047e
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850487
        r9 = r12 * 0xB8;                                              // 0xe85048b
        if (rax <= S::DirectLimit) {                                  // 0xe850492
            r9 += r15;                                                // 0xe85054d
            rcx = r9;                                                 // 0xe850550
            goto store6;                                              // 0xe850553
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe85049d..

    // 0xe850553..0xe850673 -- record 5: store slot 5, const 0x3F, record 18.
store6:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(5))) = rcx;     // 0xe850553
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(5))) = 0x3Full;  // 0xe85055a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(5))) = 0;         // 0xe850565
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record06)); // 0xe85056f
    rcx = r15;                                                        // 0xe850577
    rdx = r12;                                                        // 0xe85057a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85057d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850594
        rcx = 0;                                                      // 0xe85059b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85059d
        r9 = r12 * 0xB8;                                              // 0xe8505a2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8505ab
        r9 = r12 * 0xB8;                                              // 0xe8505af
        if (rax <= S::DirectLimit) {                                  // 0xe8505b6
            r9 += r15;                                                // 0xe85066d
            rcx = r9;                                                 // 0xe850670
            goto store7;                                              // 0xe850673
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe8505c1..

    // 0xe850673..0xe850793 -- record 6: store slot 6, const 0x40, record 20.
store7:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(6))) = rcx;     // 0xe850673
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(6))) = 0x40ull;  // 0xe85067a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(6))) = 0;         // 0xe850685
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record07)); // 0xe85068f
    rcx = r15;                                                        // 0xe850697
    rdx = r12;                                                        // 0xe85069a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85069d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8506b4
        rcx = 0;                                                      // 0xe8506bb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8506bd
        r9 = r12 * 0xB8;                                              // 0xe8506c2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8506cb
        r9 = r12 * 0xB8;                                              // 0xe8506cf
        if (rax <= S::DirectLimit) {                                  // 0xe8506d6
            r9 += r15;                                                // 0xe85078d
            rcx = r9;                                                 // 0xe850790
            goto store8;                                              // 0xe850793
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe8506e1..

    // 0xe850793..0xe8508b3 -- record 7: store slot 7, const 0x41, record 22.
store8:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(7))) = rcx;     // 0xe850793
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(7))) = 0x41ull;  // 0xe85079a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(7))) = 0;         // 0xe8507a5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record08)); // 0xe8507af
    rcx = r15;                                                        // 0xe8507b7
    rdx = r12;                                                        // 0xe8507ba
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8507bd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8507d4
        rcx = 0;                                                      // 0xe8507db
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8507dd
        r9 = r12 * 0xB8;                                              // 0xe8507e2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8507eb
        r9 = r12 * 0xB8;                                              // 0xe8507ef
        if (rax <= S::DirectLimit) {                                  // 0xe8507f6
            r9 += r15;                                                // 0xe8508ad
            rcx = r9;                                                 // 0xe8508b0
            goto store9;                                              // 0xe8508b3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850801..

    // 0xe8508b3..0xe8509d3 -- record 8: store slot 8, const 0x42, record 24.
store9:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(8))) = rcx;     // 0xe8508b3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(8))) = 0x42ull;  // 0xe8508ba
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(8))) = 0;         // 0xe8508c5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record09)); // 0xe8508cf
    rcx = r15;                                                        // 0xe8508d7
    rdx = r12;                                                        // 0xe8508da
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8508dd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8508f4
        rcx = 0;                                                      // 0xe8508fb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8508fd
        r9 = r12 * 0xB8;                                              // 0xe850902
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe85090b
        r9 = r12 * 0xB8;                                              // 0xe85090f
        if (rax <= S::DirectLimit) {                                  // 0xe850916
            r9 += r15;                                                // 0xe8509cd
            rcx = r9;                                                 // 0xe8509d0
            goto store10;                                             // 0xe8509d3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850921..

    // 0xe8509d3..0xe850af3 -- record 9: store slot 9, const 0x44, record 21.
store10:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(9))) = rcx;     // 0xe8509d3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(9))) = 0x44ull;  // 0xe8509da
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(9))) = 0;         // 0xe8509e5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record10)); // 0xe8509ef
    rcx = r15;                                                        // 0xe8509f7
    rdx = r12;                                                        // 0xe8509fa
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8509fd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850a14
        rcx = 0;                                                      // 0xe850a1b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850a1d
        r9 = r12 * 0xB8;                                              // 0xe850a22
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850a2b
        r9 = r12 * 0xB8;                                              // 0xe850a2f
        if (rax <= S::DirectLimit) {                                  // 0xe850a36
            r9 += r15;                                                // 0xe850aed
            rcx = r9;                                                 // 0xe850af0
            goto store11;                                             // 0xe850af3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850a41..

    // 0xe850af3..0xe850c13 -- record 10: store slot 10, const 0x45, record 23.
store11:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(10))) = rcx;    // 0xe850af3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(10))) = 0x45ull; // 0xe850afa
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(10))) = 0;        // 0xe850b05
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record11)); // 0xe850b0f
    rcx = r15;                                                        // 0xe850b17
    rdx = r12;                                                        // 0xe850b1a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850b1d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850b34
        rcx = 0;                                                      // 0xe850b3b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850b3d
        r9 = r12 * 0xB8;                                              // 0xe850b42
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850b4b
        r9 = r12 * 0xB8;                                              // 0xe850b4f
        if (rax <= S::DirectLimit) {                                  // 0xe850b56
            r9 += r15;                                                // 0xe850c0d
            rcx = r9;                                                 // 0xe850c10
            goto store12;                                             // 0xe850c13
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850b61..

    // 0xe850c13..0xe850d43 -- record 11: store slot 11, const 0x5A,
    // index 5*(0x1B-r13): eax = 0x1B - r13d zero-extends before the lea.
store12:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(11))) = rcx;    // 0xe850c13
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(11))) = 0x5Aull; // 0xe850c1a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(11))) = 0;        // 0xe850c25
    eax = 0x1Bu - static_cast<std::uint32_t>(r13);                    // 0xe850c2f / 0xe850c34
    rax = eax * 5;                                                    // 0xe850c37 lea rax,[rax+rax*4]
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + rax * 4 + S::IndexBase); // 0xe850c3b
    rcx = r15;                                                        // 0xe850c41
    rdx = r12;                                                        // 0xe850c44
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850c47
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850c5e
        rcx = 0;                                                      // 0xe850c65
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850c67
        r9 = r12 * 0xB8;                                              // 0xe850c6c
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850c75
        r9 = r12 * 0xB8;                                              // 0xe850c79
        if (rax <= S::DirectLimit) {                                  // 0xe850c80
            r9 += r15;                                                // 0xe850d3d
            rcx = r9;                                                 // 0xe850d40
            goto store13;                                             // 0xe850d43
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850c8b..

    // 0xe850d43..0xe850e63 -- record 12: store slot 12, const 0x47, record 28.
store13:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(12))) = rcx;    // 0xe850d43
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(12))) = 0x47ull; // 0xe850d4a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(12))) = 0;        // 0xe850d55
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record13)); // 0xe850d5f
    rcx = r15;                                                        // 0xe850d67
    rdx = r12;                                                        // 0xe850d6a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850d6d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850d84
        rcx = 0;                                                      // 0xe850d8b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850d8d
        r9 = r12 * 0xB8;                                              // 0xe850d92
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850d9b
        r9 = r12 * 0xB8;                                              // 0xe850d9f
        if (rax <= S::DirectLimit) {                                  // 0xe850da6
            r9 += r15;                                                // 0xe850e5d
            rcx = r9;                                                 // 0xe850e60
            goto store14;                                             // 0xe850e63
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850db1..

    // 0xe850e63..0xe850f83 -- record 13: store slot 13, const 0x46, record 29.
store14:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(13))) = rcx;    // 0xe850e63
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(13))) = 0x46ull; // 0xe850e6a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(13))) = 0;        // 0xe850e75
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record14)); // 0xe850e7f
    rcx = r15;                                                        // 0xe850e87
    rdx = r12;                                                        // 0xe850e8a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850e8d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850ea4
        rcx = 0;                                                      // 0xe850eab
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850ead
        r9 = r12 * 0xB8;                                              // 0xe850eb2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850ebb
        r9 = r12 * 0xB8;                                              // 0xe850ebf
        if (rax <= S::DirectLimit) {                                  // 0xe850ec6
            r9 += r15;                                                // 0xe850f7d
            rcx = r9;                                                 // 0xe850f80
            goto store15;                                             // 0xe850f83
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850ed1..

    // 0xe850f83..0xe8510a3 -- record 14: store slot 14, const 0x48, record 30.
store15:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(14))) = rcx;    // 0xe850f83
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(14))) = 0x48ull; // 0xe850f8a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(14))) = 0;        // 0xe850f95
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record15)); // 0xe850f9f
    rcx = r15;                                                        // 0xe850fa7
    rdx = r12;                                                        // 0xe850faa
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe850fad
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe850fc4
        rcx = 0;                                                      // 0xe850fcb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe850fcd
        r9 = r12 * 0xB8;                                              // 0xe850fd2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe850fdb
        r9 = r12 * 0xB8;                                              // 0xe850fdf
        if (rax <= S::DirectLimit) {                                  // 0xe850fe6
            r9 += r15;                                                // 0xe85109d
            rcx = r9;                                                 // 0xe8510a0
            goto store16;                                             // 0xe8510a3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe850ff1..

    // 0xe8510a3..0xe8511c3 -- record 15: store slot 15, const 0x4D, record 31.
store16:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(15))) = rcx;    // 0xe8510a3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(15))) = 0x4Dull; // 0xe8510aa
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(15))) = 0;        // 0xe8510b5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record16)); // 0xe8510bf
    rcx = r15;                                                        // 0xe8510c7
    rdx = r12;                                                        // 0xe8510ca
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8510cd
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe8510e4
        rcx = 0;                                                      // 0xe8510eb
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe8510ed
        r9 = r12 * 0xB8;                                              // 0xe8510f2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8510fb
        r9 = r12 * 0xB8;                                              // 0xe8510ff
        if (rax <= S::DirectLimit) {                                  // 0xe851106
            r9 += r15;                                                // 0xe8511bd
            rcx = r9;                                                 // 0xe8511c0
            goto store17;                                             // 0xe8511c3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe851111..

    // 0xe8511c3..0xe8512e3 -- record 16: store slot 16, const 0x8C, record 32.
store17:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(16))) = rcx;    // 0xe8511c3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(16))) = 0x8Cull; // 0xe8511ca
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(16))) = 0;        // 0xe8511d5
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record17)); // 0xe8511df
    rcx = r15;                                                        // 0xe8511e7
    rdx = r12;                                                        // 0xe8511ea
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe8511ed
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe851204
        rcx = 0;                                                      // 0xe85120b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85120d
        r9 = r12 * 0xB8;                                              // 0xe851212
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe85121b
        r9 = r12 * 0xB8;                                              // 0xe85121f
        if (rax <= S::DirectLimit) {                                  // 0xe851226
            r9 += r15;                                                // 0xe8512dd
            rcx = r9;                                                 // 0xe8512e0
            goto store18;                                             // 0xe8512e3
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe851231..

    // 0xe8512e3..0xe851413 -- record 17: store slot 17, const 0x10000008C
    // (mov rax,imm then store), record 33.
store18:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(17))) = rcx;    // 0xe8512e3
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(17))) = 0x10000008Cull; // 0xe8512ea / 0xe8512f4
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(17))) = 0;        // 0xe8512fb
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record18)); // 0xe851305
    rcx = r15;                                                        // 0xe85130d
    rdx = r12;                                                        // 0xe851310
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe851313
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe85132a
        rcx = 0;                                                      // 0xe851331
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe851333
        r9 = r12 * 0xB8;                                              // 0xe851338
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe851341
        r9 = r12 * 0xB8;                                              // 0xe851345
        if (rax <= S::DirectLimit) {                                  // 0xe85134c
            r9 += r15;                                                // 0xe85140d
            rcx = r9;                                                 // 0xe851410
            goto store19;                                             // 0xe851413
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe851357..

    // 0xe851413..0xe851533 -- record 18: store slot 18, const 0x4E, record 34.
store19:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(18))) = rcx;    // 0xe851413
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(18))) = 0x4Eull; // 0xe85141a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(18))) = 0;        // 0xe851425
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record19)); // 0xe85142f
    rcx = r15;                                                        // 0xe851437
    rdx = r12;                                                        // 0xe85143a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85143d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe851454
        rcx = 0;                                                      // 0xe85145b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85145d
        r9 = r12 * 0xB8;                                              // 0xe851462
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe85146b
        r9 = r12 * 0xB8;                                              // 0xe85146f
        if (rax <= S::DirectLimit) {                                  // 0xe851476
            r9 += r15;                                                // 0xe85152d
            rcx = r9;                                                 // 0xe851530
            goto store20;                                             // 0xe851533
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe851481..

    // 0xe851533..0xe851653 -- record 19: store slot 19, const 0x4F, record 35.
store20:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(19))) = rcx;    // 0xe851533
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(19))) = 0x4Full; // 0xe85153a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(19))) = 0;        // 0xe851545
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record20)); // 0xe85154f
    rcx = r15;                                                        // 0xe851557
    rdx = r12;                                                        // 0xe85155a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85155d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe851574
        rcx = 0;                                                      // 0xe85157b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85157d
        r9 = r12 * 0xB8;                                              // 0xe851582
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe85158b
        r9 = r12 * 0xB8;                                              // 0xe85158f
        if (rax <= S::DirectLimit) {                                  // 0xe851596
            r9 += r15;                                                // 0xe85164d
            rcx = r9;                                                 // 0xe851650
            goto store21;                                             // 0xe851653
        }
    }
    rcx = chunk_c02_walk(r9, rbx, rsi, r8);                           // 0xe8515a1..

    // 0xe851653..0xe851763 -- record 20: store slot 20, const 0x5E, record 36.
    // Both walk exits (0xe8516d9 and 0xe85171a, target 0xE851768) and the direct
    // exit (0xe8516bb, target 0xE85176D) leave the chunk; the exit reason and
    // the comparison's outcome travel in the state.
store21:
    *reinterpret_cast<std::uintptr_t*>(frame(S::Store(20))) = rcx;    // 0xe851653
    *reinterpret_cast<std::uint64_t*>(frame(S::Const(20))) = 0x5Eull; // 0xe85165a
    *reinterpret_cast<std::uint32_t*>(frame(S::Zero(20))) = 0;        // 0xe851665
    r12 = *reinterpret_cast<std::uint16_t*>(r14 + S::IndexOffset(S::Record21)); // 0xe85166f
    rcx = r15;                                                        // 0xe851677
    rdx = r12;                                                        // 0xe85167a
    sub_e83abb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xe85167d
    if (r12 >= S::PageIndexLimit && *reinterpret_cast<std::uint8_t*>(rsi + S::BoundsFlag) != 0) {
        rdx = reinterpret_cast<std::uintptr_t>(chunk_c02_bounds_message()); // 0xe851694
        rcx = 0;                                                      // 0xe85169b
        sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0xe85169d
        r9 = r12 * 0xB8;                                              // 0xe8516a2
    } else {
        rax = r12 & 0xFFFF;                                           // 0xe8516ab
        r9 = r12 * 0xB8;                                              // 0xe8516af
        if (rax <= S::DirectLimit) {                                  // 0xe8516b6
            exit_code = ChunkExit_Direct;                             // 0xe8516bb jbe 0xE85176D
            goto finish;
        }
    }
    rcx = r9 - S::PageStride;                                         // 0xe8516c1 lea rcx,[r9-0xB8000]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + S::PageTableRoot); // 0xe8516c8
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);                     // 0xe8516cf
    if (rcx < S::PageStride) {                                        // 0xe8516d2 cmp rcx,0xB8000
        exit_code = ChunkExit_Walk;                                   // 0xe8516d9 jb 0xE851768
        goto finish;
    }
    r9 += 0xFFFFFFFFFFE90000ull;                                      // 0xe8516df
    rax = r9 >> 0xF;                                                  // 0xe8516e6
    _umul128(rax, rbx, &product_hi);                                  // 0xe8516ed mul rbx
    edx = static_cast<std::uint32_t>(product_hi);                     // 0xe8516f0 mov eax,edx
    eax = ~edx;                                                       // 0xe8516f2 not eax
    if ((eax & 7u) != 0) {                                            // 0xe8516f4 test al,7
        std::uint32_t n = (edx + 1u) & 7u;                            // 0xe8516f8 inc/and
        do {
            rcx += 0xFFFFFFFFFFF48000ull;                             // 0xe851700 add rcx,-0xB8000
            r8 = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride); // 0xe851707
        } while (--n != 0);                                           // 0xe851711 jne
    }
    if (static_cast<std::uint32_t>(r9) < 0x508000u) {                 // 0xe851713 cmp r9d,0x508000
        exit_code = ChunkExit_Walk;                                   // 0xe85171a jb 0xE851768
        goto finish;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + S::PageStride);     // 0xe851720
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe851727
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe85172e
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe851735
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe85173c
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe851743
    rax = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);    // 0xe85174a
    rcx += 0xFFFFFFFFFFA40000ull;                                     // 0xe851751
    r8 = *reinterpret_cast<std::uintptr_t*>(rax + S::PageStride);     // 0xe851758
    pending = (rcx > S::CursorLimit) ? 1u : 0u;                       // 0xe85175f cmp rcx,0xB7FFF
    exit_code = ChunkExit_Walk;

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
    s.exit = exit_code;
    s.chain_pending = pending;
}

} // namespace d3d12

// ABI-visible wrappers.  The step and the chain pass are not the game function
// itself; they are the c02 slice of it, so they take the state pointer.
void sub_e84e210_chunk_c02_chain(ChunkState_e84e210_c02* state) {
    d3d12::chunk_c02_chain(*state);
}

void sub_e84e210_chunk_c02_step(ChunkState_e84e210_c02* state) {
    d3d12::chunk_c02_step(state);
}

} // namespace native

LIFT_FN(chunk_e84e210_c02,
        "RendererContextD3D12::RTX_slot_64 chunk c02 (0xe84ff63..0xe851763)",
        0xe84e210, native::sub_e84e210_chunk_c02_step, nullptr);

// Instruction quotes for the chunk range.  Every call is repeated here verbatim
// so the text is checked against the image, not only the address arithmetic in
// the code above.
#if 0
0xe84ff63  mov [rbp+0x548],rcx
0xe84ff8d  call 0xE83ABB0
0xe84ffad  call 0xBC5F110
0xe8500b3  call 0xE83ABB0
0xe8500d3  call 0xBC5F110
0xe8501e3  call 0xE83ABB0
0xe850203  call 0xBC5F110
0xe85031c  call 0xE83ABB0
0xe85033c  call 0xBC5F110
0xe850459  call 0xE83ABB0
0xe850479  call 0xBC5F110
0xe85057d  call 0xE83ABB0
0xe85059d  call 0xBC5F110
0xe85069d  call 0xE83ABB0
0xe8506bd  call 0xBC5F110
0xe8507bd  call 0xE83ABB0
0xe8507dd  call 0xBC5F110
0xe8508dd  call 0xE83ABB0
0xe8508fd  call 0xBC5F110
0xe8509fd  call 0xE83ABB0
0xe850a1d  call 0xBC5F110
0xe850b1d  call 0xE83ABB0
0xe850b3d  call 0xBC5F110
0xe850c47  call 0xE83ABB0
0xe850c67  call 0xBC5F110
0xe850d6d  call 0xE83ABB0
0xe850d8d  call 0xBC5F110
0xe850e8d  call 0xE83ABB0
0xe850ead  call 0xBC5F110
0xe850fad  call 0xE83ABB0
0xe850fcd  call 0xBC5F110
0xe8510cd  call 0xE83ABB0
0xe8510ed  call 0xBC5F110
0xe8511ed  call 0xE83ABB0
0xe85120d  call 0xBC5F110
0xe851313  call 0xE83ABB0
0xe851333  call 0xBC5F110
0xe85143d  call 0xE83ABB0
0xe85145d  call 0xBC5F110
0xe85155d  call 0xE83ABB0
0xe85157d  call 0xBC5F110
0xe85167d  call 0xE83ABB0
0xe85169d  call 0xBC5F110
0xe85175f  cmp rcx,0xB7FFF
#endif
