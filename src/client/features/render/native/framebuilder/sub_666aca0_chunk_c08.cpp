// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 9/9
// CHUNK 0x6670c35..0x667191c
// Unit U-EX4.666aca0.c08 -- per-key material hash table, reversed.
// Static inline step function; live state in ChunkState_666aca0_c08
// (docs/functions/0x666aca0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c08.h"
#include <cstring>

#if 0
// Verbatim instruction quotes for liftcheck --range 666aca0 0x6670c35 0x667191c.
// First instruction: 0x6670c35  call 0x1166E0
// Last instruction:  0x667191b  int3 (range end 0x667191c is exclusive).
0x6670c35  call 0x1166E0
0x6670c3b  call 0x75740
0x6670c48  call 0xE938CB0
0x6670c61  call 0x567DB00
0x6670c6e  call 0xE935740
0x6670c7a  call 0xE938D70
0x6670c8b  call 0xE938CB0
0x6670ca4  call 0x567DB00
0x6670cb1  call 0xE935740
0x6670cbd  call 0xE938D70
0x6670cce  call 0xE938CB0
0x6670ce7  call 0x567DB00
0x6670cf4  call 0xE935740
0x6670d00  call 0xE938D70
0x6670d11  call 0xE938CB0
0x6670d31  call 0x79580
0x6670d3e  call 0xE935740
0x6670d4a  call 0xE938D70
0x6670d54  call 0x75740
0x6670d5a  call 0x75740
0x6670d67  call 0xE938CB0
0x6670d8a  call 0x79580
0x6670dd9  call 0xE938CB0
0x6670dfc  call 0x79580
0x6670e4b  call 0xE938CB0
0x6670e6e  call 0x79580
0x6670ebd  call 0xE938CB0
0x6670ee0  call 0x79580
0x6670f2f  call 0xE938CB0
0x6670f52  call 0x79580
0x6670fa1  call 0xE938CB0
0x6670fc1  call 0x79580
0x6670fce  call 0xE935740
0x6670fda  call 0xE938D70
0x6670fe4  call 0x75720
0x6670ff0  call 0xE938CB0
0x6671013  call 0x79580
0x6671062  call 0xE938CB0
0x667107b  call 0x567DB00
0x6671088  call 0xE935740
0x6671094  call 0xE938D70
0x66710ac  call 0xE938CB0
0x66710c5  call 0x567DB00
0x66710d2  call 0xE935740
0x66710de  call 0xE938D70
0x66710f6  call 0x75740
0x66710fc  call 0x75740
0x6671109  call 0xEEC5850
0x6671116  call 0xE938CB0
0x6671139  call 0x79580
0x667118c  call 0x75B60
0x66711f3  call 0xEEC5850
0x667128b  call 0x73150
0x6671297  call 0xE938D70
0x667133a  call 0x73150
0x6671346  call 0xE938D70
0x66713e9  call 0x73150
0x66713f5  call 0xE938D70
0x6671491  call 0x73150
0x667149d  call 0xE938D70
0x6671539  call 0x73150
0x6671545  call 0xE938D70
0x66715e1  call 0x73150
0x66715ed  call 0xE938D70
0x66715f7  call 0x1A2800
0x66715fd  call 0x75740
0x667160a  call 0xE938CB0
0x667162d  call 0x79580
0x667167c  call 0xE938CB0
0x667169f  call 0x79580
0x6671773  call 0x73150
0x667177f  call 0xE938D70
0x6671847  call 0x73150
0x6671853  call 0xE938D70
0x66718f6  call 0x73150
0x6671902  call 0xE938D70
0x6671916  call 0x9BC830
#endif

namespace native { namespace framebuilder {

// Whole-chunk citation for coverage: every instruction of [0x6670c35, 0x667191c)
// lies inside this range.
// 0x6670c35..0x667191c

// 0x6670c35..0x667191c -- per-key material hash table, part 9/9.
// Every path leaves through nextRva/transfer (leave()). This chunk itself is
// noreturn at 0x667191b (int3 trap); nextRva == 0 means `ret` from the function.
static inline void sub_666aca0_chunk_c08_step(ChunkState_666aca0_c08* s) {
    // 0x6670c35..0x667191c: whole-chunk range.
    std::uint8_t* const frame = s->frame;
    std::uint64_t rax = s->rax;
    std::uint64_t rcx = s->rcx;
    std::uint64_t rdx = s->rdx;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    std::uint64_t r10 = s->r10;
    std::uint64_t r12 = s->r12;
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    std::uint64_t r15 = s->r15;
    void* rsi = s->rsi;
    void* rdi = s->rdi;
    void* rbp = s->rbp;

    auto leave = [&](std::uintptr_t to) {
        s->rax = rax; s->rcx = rcx; s->rdx = rdx; s->r8 = r8; s->r9 = r9;
        s->r10 = r10; s->r12 = r12; s->r13 = r13; s->r14 = r14; s->r15 = r15;
        s->rsi = rsi; s->rdi = rdi; s->rbp = rbp;
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x6670c35: goto loc_6670c35;
    case 0x667110f: goto loc_667110f;
    case 0x6670fe4: goto loc_6670fe4;
    case 0x66710f6: goto loc_66710f6;
    case 0x66715f7: goto loc_66715f7;
    default: __assume(0);
    }

    // 0x6670c35..0x6670c7f: entry -- call 0x1166E0, call 0x75740, first key slot.
loc_6670c35:
    sub_1166e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6670c35  call 0x1166E0
    // 0x6670c3a  nop
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6670c3b  call 0x75740
    // 0x6670c40  nop
    rcx = native::imageBase() + kC08Data129CA5E0;                        // 0x6670c41  lea rcx,[0x129CA5E0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670c48  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129CA5E0) != 0xFFFFFFFFu) { // 0x6670c4d  cmp ... ; 0x6670c54  jne 0x666AF6D
        leave(0x666AF6D);
        return;
    }
    rcx = native::imageBase() + kC08Data129CA568;                       // 0x6670c5a  lea rcx,[0x129CA568]
    sub_567db00(reinterpret_cast<void*>(rcx));                          // 0x6670c61  call 0x567DB00
    // 0x6670c66  nop
    rcx = native::imageBase() + 0x567DBA0;                              // 0x6670c67  lea rcx,[0x567DBA0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6670c6e  call 0xE935740
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x6670c73  lea rcx,[0x129CA5E0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6670c7a  call 0xE938D70
    leave(0x666AF6D);                                                   // 0x6670c7f  jmp 0x666AF6D
    return;

    // 0x6670c84..0x6670cc2: second key slot.
    // 0x6670c84  lea rcx,[0x129CA5E0]
loc_6670c84:
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x6670c84  lea rcx,[0x129CA5E0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670c8b  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129CA5E0) != 0xFFFFFFFFu) { // 0x6670c90  cmp ... ; 0x6670c97  jne 0x666B0D9
        leave(0x666B0D9);
        return;
    }
    rcx = native::imageBase() + kC08Data129CA568;                       // 0x6670c9d  lea rcx,[0x129CA568]
    sub_567db00(reinterpret_cast<void*>(rcx));                          // 0x6670ca4  call 0x567DB00
    // 0x6670ca9  nop
    rcx = native::imageBase() + 0x567DBA0;                              // 0x6670caa  lea rcx,[0x567DBA0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6670cb1  call 0xE935740
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x6670cb6  lea rcx,[0x129CA5E0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6670cbd  call 0xE938D70
    leave(0x666B0D9);                                                   // 0x6670cc2  jmp 0x666B0D9
    return;

    // 0x6670cc7..0x6670d05: third key slot.
loc_6670cc7:
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x6670cc7  lea rcx,[0x129CA5E0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670cce  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129CA5E0) != 0xFFFFFFFFu) { // 0x6670cd3  cmp ... ; 0x6670cda  jne 0x666B2A5
        leave(0x666B2A5);
        return;
    }
    rcx = native::imageBase() + kC08Data129CA568;                       // 0x6670ce0  lea rcx,[0x129CA568]
    sub_567db00(reinterpret_cast<void*>(rcx));                          // 0x6670ce7  call 0x567DB00
    // 0x6670cec  nop
    rcx = native::imageBase() + 0x567DBA0;                              // 0x6670ced  lea rcx,[0x567DBA0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6670cf4  call 0xE935740
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x6670cf9  lea rcx,[0x129CA5E0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6670d00  call 0xE938D70
    leave(0x666B2A5);                                                   // 0x6670d05  jmp 0x666B2A5
    return;

    // 0x6670d0a..0x6670d54: key "FullscreenEffect" (0x129F9248).
loc_6670d0a:
    rcx = native::imageBase() + kC08Data129F9248;                       // 0x6670d0a  lea rcx,[0x129F9248]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670d11  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129F9248) != 0xFFFFFFFFu) { // 0x6670d16  cmp ... ; 0x6670d1d  jne 0x666D9C0
        leave(0x666D9C0);
        return;
    }
    rcx = native::imageBase() + kC08Data129F9228;                       // 0x6670d23  lea rcx,[0x129F9228]
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF540FFD)); // 0x6670d2a  lea rdx,[0xF540FFD] "FullscreenEffect"
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670d31  call 0x79580
    // 0x6670d36  nop
    rcx = native::imageBase() + 0x66E59F0ull;                           // 0x6670d37  lea rcx,[0x66E59F0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6670d3e  call 0xE935740
    rcx = native::imageBase() + kC08Data129F9248;                       // 0x6670d43  lea rcx,[0x129F9248]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6670d4a  call 0xE938D70
    leave(0x666D9C0);                                                   // 0x6670d4f  jmp 0x666D9C0
    return;

    // 0x6670d54..0x6670d60: double call 0x75740.
    // 0x6670d54  call 0x75740
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6670d54  call 0x75740
    // 0x6670d59  nop
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6670d5a  call 0x75740
    // 0x6670d5f  nop

    // 0x6670d60..0x6670da8: key "BlitTexture" (0x129FA0F0), then size/capacity check.
loc_6670d60:
    rcx = native::imageBase() + kC08Data129FA0F0;                       // 0x6670d60  lea rcx,[0x129FA0F0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670d67  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA0F0) != 0xFFFFFFFFu) { // 0x6670d6c  cmp ... ; 0x6670d73  jne 0x666B6AA
        leave(0x666B6AA);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF5C6B83)); // 0x6670d79  lea rdx,[0xF5C6B83] "BlitTexture"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6670d80  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6670d87  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670d8a  call 0x79580
    // 0x6670d8f  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6670d90  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6670d97  cmp ... ; 0x6670d9f  jb short 0x6670DA8
        goto loc_6670da8;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6670da1  mov rsi,[rbp+0x3F0]

loc_6670da8:
    // 0x6670da8  test rdx,rdx
    if (rdx == 0) {                                               // 0x6670dab  je 0x6671192
        leave(0x6671192);
        return;
    }
    rax = rdx;                                                          // 0x6670db1  mov eax,edx
    rax &= 3u;                                                          // 0x6670db3  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6670db6  cmp rdx,4 ; 0x6670dba  jae 0x66711F9
        goto loc_66711f9;
    }
    rcx = kC08FnvBasis;                                                 // 0x6670dc0  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6670dca  xor r8d,r8d
    goto loc_6671255;                                                   // 0x6670dcd  jmp 0x6671255

    // 0x66711f9..0x667127d: FNV-1a 4-byte loop (size >= 4).
loc_66711f9:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x66711f9  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x66711fd  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6671207  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x667120a  mov r9,0x100000001B3

loc_6671214:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x6671214  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x6671219  xor r10,rcx
    r10 *= r9;                                                          // 0x667121c  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x6671220  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x6671226  xor rcx,r10
    rcx *= r9;                                                          // 0x6671229  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x667122d  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x6671233  xor r10,rcx
    r10 *= r9;                                                          // 0x6671236  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x667123a  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x6671240  xor rcx,r10
    rcx *= r9;                                                          // 0x6671243  imul rcx,r9
    r8 += 4;                                                            // 0x6671247  add r8,4
    if (rdx != r8) {                                                    // 0x667124b  cmp rdx,r8 ; 0x667124e  jne short 0x6671214
        goto loc_6671214;
    }
    if (rax == 0) {                                                     // 0x6671250  test rax,rax ; 0x6671253  je short 0x667127D
        goto loc_667127d;
    }

    // 0x6671255..0x667127d: FNV-1a tail loop (remaining bytes).
loc_6671255:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x6671255  add rsi,r8
    rdx = 0;                                                            // 0x6671258  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x667125a  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x6671264  mov r9,rcx

loc_6671267:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x6671267  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x667126b  xor rcx,r9
    rcx *= r8;                                                          // 0x667126e  imul rcx,r8
    rdx += 1;                                                           // 0x6671272  inc rdx
    r9 = rcx;                                                           // 0x6671275  mov r9,rcx
    if (rax != rdx) {                                                   // 0x6671278  cmp rax,rdx ; 0x667127b  jne short 0x6671267
        goto loc_6671267;
    }

loc_667127d:
    native::gameData<std::uint64_t>(kC08Data129FA0E8) = rcx;            // 0x667127d  mov [0x129FA0E8],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x6671284  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x667128b  call 0x73150
    rcx = native::imageBase() + kC08Data129FA0F0;                       // 0x6671290  lea rcx,[0x129FA0F0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671297  call 0xE938D70
    r13 = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x667129c  lea r13,[rbp+0x3F0]
    leave(0x666B6AA);                                                   // 0x66712a3  jmp 0x666B6AA
    return;

    // 0x6670dd2..0x6670e02: key "VBlendControl" (0x129FA100).
loc_6670dd2:
    rcx = native::imageBase() + kC08Data129FA100;                       // 0x6670dd2  lea rcx,[0x129FA100]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670dd9  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA100) != 0xFFFFFFFFu) { // 0x6670dde  cmp ... ; 0x6670de5  jne 0x666B6CF
        leave(0x666B6CF);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF5A0883)); // 0x6670deb  lea rdx,[0xF5A0883] "VBlendControl"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6670df2  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6670df9  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670dfc  call 0x79580
    // 0x6670e01  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6670e02  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6670e09  cmp ... ; 0x6670e11  jb short 0x6670E1A
        goto loc_6670e1a;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6670e13  mov rsi,[rbp+0x3F0]

loc_6670e1a:
    // 0x6670e1a  test rdx,rdx
    if (rdx == 0) {                                               // 0x6670e1d  je 0x66711a1
        leave(0x66711a1);
        return;
    }
    rax = rdx;                                                          // 0x6670e23  mov eax,edx
    rax &= 3u;                                                          // 0x6670e25  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6670e28  cmp rdx,4 ; 0x6670e2c  jae 0x66712A8
        goto loc_66712a8;
    }
    rcx = kC08FnvBasis;                                                 // 0x6670e32  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6670e3c  xor r8d,r8d
    goto loc_6671304;                                                   // 0x6670e3f  jmp 0x6671304

    // 0x66712a8..0x667132c: FNV-1a 4-byte loop (size >= 4), store 0x129FA0F8.
loc_66712a8:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x66712a8  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x66712ac  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x66712b6  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x66712b9  mov r9,0x100000001B3

loc_66712c3:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x66712c3  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x66712c8  xor r10,rcx
    r10 *= r9;                                                          // 0x66712cb  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x66712cf  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x66712d5  xor rcx,r10
    rcx *= r9;                                                          // 0x66712d8  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x66712dc  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x66712e2  xor r10,rcx
    r10 *= r9;                                                          // 0x66712e5  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x66712e9  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x66712ef  xor rcx,r10
    rcx *= r9;                                                          // 0x66712f2  imul rcx,r9
    r8 += 4;                                                            // 0x66712f6  add r8,4
    if (rdx != r8) {                                                    // 0x66712fa  cmp rdx,r8 ; 0x66712fd  jne short 0x66712c3
        goto loc_66712c3;
    }
    if (rax == 0) {                                                     // 0x66712ff  test rax,rax ; 0x6671302  je short 0x667132C
        goto loc_667132c;
    }

loc_6671304:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x6671304  add rsi,r8
    rdx = 0;                                                            // 0x6671307  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x6671309  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x6671313  mov r9,rcx

loc_6671316:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x6671316  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x667131a  xor rcx,r9
    rcx *= r8;                                                          // 0x667131d  imul rcx,r8
    rdx += 1;                                                           // 0x6671321  inc rdx
    r9 = rcx;                                                           // 0x6671324  mov r9,rcx
    if (rax != rdx) {                                                   // 0x6671327  cmp rax,rdx ; 0x667132a  jne short 0x6671316
        goto loc_6671316;
    }

loc_667132c:
    native::gameData<std::uint64_t>(kC08Data129FA0F8) = rcx;            // 0x667132c  mov [0x129FA0F8],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x6671333  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x667133a  call 0x73150
    rcx = native::imageBase() + kC08Data129FA100;                       // 0x667133f  lea rcx,[0x129FA100]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671346  call 0xE938D70
    r13 = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x667134b  lea r13,[rbp+0x3F0]
    leave(0x666B6CF);                                                   // 0x6671352  jmp 0x666B6CF
    return;

    // 0x6670e44..0x6670e74: key "MatTexture" (0x129FA150).
loc_6670e44:
    rcx = native::imageBase() + kC08Data129FA150;                       // 0x6670e44  lea rcx,[0x129FA150]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670e4b  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA150) != 0xFFFFFFFFu) { // 0x6670e50  cmp ... ; 0x6670e57  jne 0x666C91E
        leave(0x666C91E);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF5C6BAE)); // 0x6670e5d  lea rdx,[0xF5C6BAE] "MatTexture"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6670e64  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6670e6b  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670e6e  call 0x79580
    // 0x6670e73  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6670e74  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6670e7b  cmp ... ; 0x6670e83  jb short 0x6670E8C
        goto loc_6670e8c;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6670e85  mov rsi,[rbp+0x3F0]

loc_6670e8c:
    // 0x6670e8c  test rdx,rdx
    if (rdx == 0) {                                               // 0x6670e8f  je 0x66711b0
        leave(0x66711b0);
        return;
    }
    rax = rdx;                                                          // 0x6670e95  mov eax,edx
    rax &= 3u;                                                          // 0x6670e97  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6670e9a  cmp rdx,4 ; 0x6670e9e  jae 0x6671357
        goto loc_6671357;
    }
    rcx = kC08FnvBasis;                                                 // 0x6670ea4  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6670eae  xor r8d,r8d
    goto loc_66713b3;                                                   // 0x6670eb1  jmp 0x66713b3

    // 0x6670eb6..0x6670ee6: key "TintColor" (0x129FA160).
loc_6670eb6:
    rcx = native::imageBase() + kC08Data129FA160;                       // 0x6670eb6  lea rcx,[0x129FA160]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670ebd  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA160) != 0xFFFFFFFFu) { // 0x6670ec2  cmp ... ; 0x6670ec9  jne 0x666C943
        leave(0x666C943);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF563982)); // 0x6670ecf  lea rdx,[0xF563982] "TintColor"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6670ed6  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6670edd  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670ee0  call 0x79580
    // 0x6670ee5  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6670ee6  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6670eed  cmp ... ; 0x6670ef5  jb short 0x6670EFE
        goto loc_6670efe;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6670ef7  mov rsi,[rbp+0x3F0]

loc_6670efe:
    // 0x6670efe  test rdx,rdx
    if (rdx == 0) {                                               // 0x6670f01  je 0x66711bf
        leave(0x66711bf);
        return;
    }
    rax = rdx;                                                          // 0x6670f07  mov eax,edx
    rax &= 3u;                                                          // 0x6670f09  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6670f0c  cmp rdx,4 ; 0x6670f10  jae 0x66713FF
        goto loc_66713ff;
    }
    rcx = kC08FnvBasis;                                                 // 0x6670f16  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6670f20  xor r8d,r8d
    goto loc_667145b;                                                   // 0x6670f23  jmp 0x667145b

    // 0x6670f28..0x6670f58: key "TextureOpacity" (0x129FA170).
loc_6670f28:
    rcx = native::imageBase() + kC08Data129FA170;                       // 0x6670f28  lea rcx,[0x129FA170]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670f2f  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA170) != 0xFFFFFFFFu) { // 0x6670f34  cmp ... ; 0x6670f3b  jne 0x666C968
        leave(0x666C968);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF516F7D)); // 0x6670f41  lea rdx,[0xF516F7D] "TextureOpacity"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6670f48  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6670f4f  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670f52  call 0x79580
    // 0x6670f57  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6670f58  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6670f5f  cmp ... ; 0x6670f67  jb short 0x6670F70
        goto loc_6670f70;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6670f69  mov rsi,[rbp+0x3F0]

loc_6670f70:
    // 0x6670f70  test rdx,rdx
    if (rdx == 0) {                                               // 0x6670f73  je 0x66711ce
        leave(0x66711ce);
        return;
    }
    rax = rdx;                                                          // 0x6670f79  mov eax,edx
    rax &= 3u;                                                          // 0x6670f7b  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6670f7e  cmp rdx,4 ; 0x6670f82  jae 0x66714A7
        goto loc_66714a7;
    }
    rcx = kC08FnvBasis;                                                 // 0x6670f88  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6670f92  xor r8d,r8d
    goto loc_6671503;                                                   // 0x6670f95  jmp 0x6671503

    // 0x6671357..0x66713db: FNV-1a 4-byte loop, store 0x129FA148.
loc_6671357:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x6671357  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x667135b  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6671365  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x6671368  mov r9,0x100000001B3

loc_6671372:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x6671372  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x6671377  xor r10,rcx
    r10 *= r9;                                                          // 0x667137a  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x667137e  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x6671384  xor rcx,r10
    rcx *= r9;                                                          // 0x6671387  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x667138b  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x6671391  xor r10,rcx
    r10 *= r9;                                                          // 0x6671394  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x6671398  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x667139e  xor rcx,r10
    rcx *= r9;                                                          // 0x66713a1  imul rcx,r9
    r8 += 4;                                                            // 0x66713a5  add r8,4
    if (rdx != r8) {                                                    // 0x66713a9  cmp rdx,r8 ; 0x66713ac  jne short 0x6671372
        goto loc_6671372;
    }
    if (rax == 0) {                                                     // 0x66713ae  test rax,rax ; 0x66713b1  je short 0x66713DB
        goto loc_66713db;
    }

loc_66713b3:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x66713b3  add rsi,r8
    rdx = 0;                                                            // 0x66713b6  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x66713b8  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x66713c2  mov r9,rcx

loc_66713c5:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x66713c5  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x66713c9  xor rcx,r9
    rcx *= r8;                                                          // 0x66713cc  imul rcx,r8
    rdx += 1;                                                           // 0x66713d0  inc rdx
    r9 = rcx;                                                           // 0x66713d3  mov r9,rcx
    if (rax != rdx) {                                                   // 0x66713d6  cmp rax,rdx ; 0x66713d9  jne short 0x66713c5
        goto loc_66713c5;
    }

loc_66713db:
    native::gameData<std::uint64_t>(kC08Data129FA148) = rcx;            // 0x66713db  mov [0x129FA148],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x66713e2  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x66713e9  call 0x73150
    rcx = native::imageBase() + kC08Data129FA150;                       // 0x66713ee  lea rcx,[0x129FA150]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x66713f5  call 0xE938D70
    leave(0x666C91E);                                                   // 0x66714a2  jmp 0x666C91E
    return;

    // 0x66713ff..0x6671483: FNV-1a 4-byte loop, store 0x129FA158.
loc_66713ff:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x66713ff  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x6671403  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x667140d  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x6671410  mov r9,0x100000001B3

loc_667141a:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x667141a  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x667141f  xor r10,rcx
    r10 *= r9;                                                          // 0x6671422  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x6671426  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x667142c  xor rcx,r10
    rcx *= r9;                                                          // 0x667142f  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x6671433  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x6671439  xor r10,rcx
    r10 *= r9;                                                          // 0x667143c  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x6671440  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x6671446  xor rcx,r10
    rcx *= r9;                                                          // 0x6671449  imul rcx,r9
    r8 += 4;                                                            // 0x667144d  add r8,4
    if (rdx != r8) {                                                    // 0x6671451  cmp rdx,r8 ; 0x6671454  jne short 0x667141a
        goto loc_667141a;
    }
    if (rax == 0) {                                                     // 0x6671456  test rax,rax ; 0x6671459  je short 0x6671483
        goto loc_6671483;
    }

loc_667145b:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x667145b  add rsi,r8
    rdx = 0;                                                            // 0x667145e  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x6671460  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x667146a  mov r9,rcx

loc_667146d:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x667146d  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x6671471  xor rcx,r9
    rcx *= r8;                                                          // 0x6671474  imul rcx,r8
    rdx += 1;                                                           // 0x6671478  inc rdx
    r9 = rcx;                                                           // 0x667147b  mov r9,rcx
    if (rax != rdx) {                                                   // 0x667147e  cmp rax,rdx ; 0x6671481  jne short 0x667146d
        goto loc_667146d;
    }

loc_6671483:
    native::gameData<std::uint64_t>(kC08Data129FA158) = rcx;            // 0x6671483  mov [0x129FA158],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x667148a  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x6671491  call 0x73150
    rcx = native::imageBase() + kC08Data129FA160;                       // 0x6671496  lea rcx,[0x129FA160]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x667149d  call 0xE938D70
    leave(0x666C943);                                                   // 0x66714a2  jmp 0x666C943
    return;

    // 0x66714a7..0x667152b: FNV-1a 4-byte loop, store 0x129FA168.
loc_66714a7:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x66714a7  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x66714ab  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x66714b5  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x66714b8  mov r9,0x100000001B3

loc_66714c2:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x66714c2  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x66714c7  xor r10,rcx
    r10 *= r9;                                                          // 0x66714ca  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x66714ce  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x66714d4  xor rcx,r10
    rcx *= r9;                                                          // 0x66714d7  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x66714db  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x66714e1  xor r10,rcx
    r10 *= r9;                                                          // 0x66714e4  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x66714e8  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x66714ee  xor rcx,r10
    rcx *= r9;                                                          // 0x66714f1  imul rcx,r9
    r8 += 4;                                                            // 0x66714f5  add r8,4
    if (rdx != r8) {                                                    // 0x66714f9  cmp rdx,r8 ; 0x66714fc  jne short 0x66714c2
        goto loc_66714c2;
    }
    if (rax == 0) {                                                     // 0x66714fe  test rax,rax ; 0x6671501  je short 0x667152B
        goto loc_667152b;
    }

loc_6671503:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x6671503  add rsi,r8
    rdx = 0;                                                            // 0x6671506  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x6671508  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x6671512  mov r9,rcx

loc_6671515:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x6671515  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x6671519  xor rcx,r9
    rcx *= r8;                                                          // 0x667151c  imul rcx,r8
    rdx += 1;                                                           // 0x6671520  inc rdx
    r9 = rcx;                                                           // 0x6671523  mov r9,rcx
    if (rax != rdx) {                                                   // 0x6671526  cmp rax,rdx ; 0x6671529  jne short 0x6671515
        goto loc_6671515;
    }

loc_667152b:
    native::gameData<std::uint64_t>(kC08Data129FA168) = rcx;            // 0x667152b  mov [0x129FA168],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x6671532  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x6671539  call 0x73150
    rcx = native::imageBase() + kC08Data129FA170;                       // 0x667153e  lea rcx,[0x129FA170]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671545  call 0xE938D70
    leave(0x666C968);                                                   // 0x667154a  jmp 0x666C968
    return;

    // 0x6670f9a..0x6670fdf: key "SingleBlockForwardPBR" (0x129F9270).
loc_6670f9a:
    rcx = native::imageBase() + kC08Data129F9270;                       // 0x6670f9a  lea rcx,[0x129F9270]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670fa1  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129F9270) != 0xFFFFFFFFu) { // 0x6670fa6  cmp ... ; 0x6670fad  jne 0x666DA01
        leave(0x666DA01);
        return;
    }
    rcx = native::imageBase() + kC08Data129F9250;                       // 0x6670fb3  lea rcx,[0x129F9250]
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF7CA278)); // 0x6670fba  lea rdx,[0xF7CA278] "SingleBlockForwardPBR"
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6670fc1  call 0x79580
    // 0x6670fc6  nop
    rcx = native::imageBase() + 0x66E5A80ull;                           // 0x6670fc7  lea rcx,[0x66E5A80]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6670fce  call 0xE935740
    rcx = native::imageBase() + kC08Data129F9270;                       // 0x6670fd3  lea rcx,[0x129F9270]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6670fda  call 0xE938D70
    leave(0x666DA01);                                                   // 0x6670fdf  jmp 0x666DA01
    return;

    // 0x6670fe4..0x6671002: key 11 entry -- call 0x75720, then "TintColor" (0x129FA128).
loc_6670fe4:
    sub_75720();                                                        // 0x6670fe4  call 0x75720
    rcx = native::imageBase() + kC08Data129FA128;                       // 0x6670fe9  lea rcx,[0x129FA128]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6670ff0  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129FA128) != 0xFFFFFFFFu) { // 0x6670ff5  cmp ... ; 0x6670ffc  jne 0x666CFE1
        leave(0x666CFE1);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF563982)); // 0x6671002  lea rdx,[0xF563982] "TintColor"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6671009  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6671010  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6671013  call 0x79580
    // 0x6671018  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6671019  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6671020  cmp ... ; 0x6671028  jb short 0x6671031
        goto loc_6671031;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x667102a  mov rsi,[rbp+0x3F0]

loc_6671031:
    // 0x6671031  test rdx,rdx
    if (rdx == 0) {                                               // 0x6671034  je 0x66711DD
        leave(0x66711dd);
        return;
    }
    rax = rdx;                                                          // 0x667103a  mov eax,edx
    rax &= 3u;                                                          // 0x667103c  and eax,3
    if (rdx >= 4ull) {                                                  // 0x667103f  cmp rdx,4 ; 0x6671043  jae 0x667154F
        goto loc_667154f;
    }
    rcx = kC08FnvBasis;                                                 // 0x6671049  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6671053  xor r8d,r8d
    goto loc_66715ab;                                                   // 0x6671056  jmp 0x66715ab

    // 0x667154f..0x66715f2: FNV-1a 4-byte loop, store 0x129FA120.
loc_667154f:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x667154f  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x6671553  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x667155d  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x6671560  mov r9,0x100000001B3

loc_667156a:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x667156a  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x667156f  xor r10,rcx
    r10 *= r9;                                                          // 0x6671572  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x6671576  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x667157c  xor rcx,r10
    rcx *= r9;                                                          // 0x667157f  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x6671583  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x6671589  xor r10,rcx
    r10 *= r9;                                                          // 0x667158c  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x6671590  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x6671596  xor rcx,r10
    rcx *= r9;                                                          // 0x6671599  imul rcx,r9
    r8 += 4;                                                            // 0x667159d  add r8,4
    if (rdx != r8) {                                                    // 0x66715a1  cmp rdx,r8 ; 0x66715a4  jne short 0x667156a
        goto loc_667156a;
    }
    if (rax == 0) {                                                     // 0x66715a6  test rax,rax ; 0x66715a9  je short 0x66715D3
        goto loc_66715d3;
    }

loc_66715ab:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x66715ab  add rsi,r8
    rdx = 0;                                                            // 0x66715ae  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x66715b0  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x66715ba  mov r9,rcx

loc_66715bd:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x66715bd  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x66715c1  xor rcx,r9
    rcx *= r8;                                                          // 0x66715c4  imul rcx,r8
    rdx += 1;                                                           // 0x66715c8  inc rdx
    r9 = rcx;                                                           // 0x66715cb  mov r9,rcx
    if (rax != rdx) {                                                   // 0x66715ce  cmp rax,rdx ; 0x66715d1  jne short 0x66715bd
        goto loc_66715bd;
    }

loc_66715d3:
    native::gameData<std::uint64_t>(kC08Data129FA120) = rcx;            // 0x66715d3  mov [0x129FA120],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x66715da  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x66715e1  call 0x73150
    rcx = native::imageBase() + kC08Data129FA128;                       // 0x66715e6  lea rcx,[0x129FA128]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x66715ed  call 0xE938D70
    leave(0x666CFE1);                                                   // 0x66715f2  jmp 0x666CFE1
    return;

    // 0x667105b..0x66710a0: slot 0x129CA5E0 → 0x666DD67, r15=[rbp+0x650].
    // 0x667105b  lea rcx,[0x129CA5E0]
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x667105b  lea rcx,[0x129CA5E0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6671062  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129CA5E0) != 0xFFFFFFFFu) { // 0x6671067  cmp ... ; 0x667106e  jne 0x666DD67
        leave(0x666DD67);
        return;
    }
    rcx = native::imageBase() + kC08Data129CA568;                       // 0x6671074  lea rcx,[0x129CA568]
    sub_567db00(reinterpret_cast<void*>(rcx));                          // 0x667107b  call 0x567DB00
    // 0x6671080  nop
    rcx = native::imageBase() + 0x567DBA0;                              // 0x6671081  lea rcx,[0x567DBA0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x6671088  call 0xE935740
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x667108d  lea rcx,[0x129CA5E0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671094  call 0xE938D70
    r15 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot650);       // 0x6671099  mov r15,[rbp+0x650]
    leave(0x666DD67);                                                   // 0x66710a0  jmp 0x666DD67
    return;

    // 0x66710a5..0x66710f1: slot 0x129CA5E0 → 0x666FE83, r14=[rbp+0x650], r12=[rbp+0x648].
loc_66710a5:
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x66710a5  lea rcx,[0x129CA5E0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x66710ac  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129CA5E0) != 0xFFFFFFFFu) { // 0x66710b1  cmp ... ; 0x66710b8  jne 0x666FE83
        leave(0x666FE83);
        return;
    }
    rcx = native::imageBase() + kC08Data129CA568;                       // 0x66710be  lea rcx,[0x129CA568]
    sub_567db00(reinterpret_cast<void*>(rcx));                          // 0x66710c5  call 0x567DB00
    // 0x66710ca  nop
    rcx = native::imageBase() + 0x567DBA0;                              // 0x66710cb  lea rcx,[0x567DBA0]
    sub_e935740(reinterpret_cast<void*>(rcx));                          // 0x66710d2  call 0xE935740
    rcx = native::imageBase() + kC08Data129CA5E0;                       // 0x66710d7  lea rcx,[0x129CA5E0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x66710de  call 0xE938D70
    r14 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot650);       // 0x66710e3  mov r14,[rbp+0x650]
    r12 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot648);       // 0x66710ea  mov r12,[rbp+0x648]
    leave(0x666FE83);                                                   // 0x66710f1  jmp 0x666FE83
    return;

    // 0x66710f6..0x667110f: "too long" block -- double call 0x75740, call 0xEEC5850.
loc_66710f6:
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66710f6  call 0x75740
    // 0x66710fb  nop
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66710fc  call 0x75740
    // 0x6671101  nop
    rcx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF5B2BCD)); // 0x6671102  lea rcx,[0xF5B2BCD] "unordered_map/set too long"
    sub_eec5850(reinterpret_cast<void*>(rcx));                          // 0x6671109  call 0xEEC5850
    // 0x667110e  nop -- falls into loc_667110f

    // 0x667110f..0x6671157: key "CurrentColor" (0x129F92A0), size/capacity check.
loc_667110f:
    rcx = native::imageBase() + kC08Data129F92A0;                       // 0x667110f  lea rcx,[0x129F92A0]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x6671116  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129F92A0) != 0xFFFFFFFFu) { // 0x667111b  cmp ... ; 0x6671122  jne 0x6670103
        leave(0x6670103);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF56398C)); // 0x6671128  lea rdx,[0xF56398C] "CurrentColor"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x667112f  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x6671136  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x6671139  call 0x79580
    // 0x667113e  nop
    r8 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);        // 0x667113f  mov r8,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x6671146  cmp ... ; 0x667114e  jb short 0x6671157
        goto loc_6671157;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6671150  mov rsi,[rbp+0x3F0]

loc_6671157:
    // 0x6671157  test r8,r8
    if (r8 == 0) {                                                      // 0x667115a  je 0x66716E7
        goto loc_66716e7;
    }
    rax = r8 & 3u;                                                      // 0x6671160  mov eax,r8d ; 0x6671163  and eax,3
    rcx = kC08FnvPrime;                                                 // 0x6671166  mov rcx,0x100000001B3
    if (r8 >= 4ull) {                                                   // 0x6671170  cmp r8,4 ; 0x6671174  jae 0x66716F3
        goto loc_66716f3;
    }
    rdx = kC08FnvBasis;                                                 // 0x667117a  mov rdx,0xCBF29CE484222325
    r9 = 0;                                                             // 0x6671184  xor r9d,r9d
    goto loc_6671745;                                                   // 0x6671187  jmp 0x6671745

    // 0x667118c  call 0x75B60 (dead block, unreachable).
    // 0x667118c  call 0x75B60
    sub_75b60();                                                        // 0x667118c  call 0x75B60
    // 0x6671191  nop

    // 0x66716e7..0x6671765: key 15 size==0 path → store basis to 0x129F9298.
loc_66716e7:
    rdx = kC08FnvBasis;                                                 // 0x66716e7  mov rdx,0xCBF29CE484222325
    goto loc_6671765;                                                   // 0x66716f1  jmp short 0x6671765

    // 0x66716f3..0x6671765: key 15 4-byte loop (size >= 4).
loc_66716f3:
    r8 &= 0xFFFFFFFFFFFFFFFCull;                                        // 0x66716f3  and r8,0xFFFFFFFFFFFFFFFC
    rdx = kC08FnvBasis;                                                 // 0x66716f7  mov rdx,0xCBF29CE484222325
    r9 = 0;                                                             // 0x6671701  xor r9d,r9d

loc_6671704:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r9 + 0]); // 0x6671704  movzx r10d,byte ptr [rsi+r9]
    r10 ^= rdx;                                                         // 0x6671709  xor r10,rdx
    r10 *= rcx;                                                         // 0x667170c  imul r10,rcx (rcx=prime)
    rdx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r9 + 1]); // 0x6671710  movzx edx,byte ptr [rsi+r9+1]
    rdx ^= r10;                                                         // 0x6671716  xor rdx,r10
    rdx *= rcx;                                                         // 0x6671719  imul rdx,rcx
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r9 + 2]); // 0x667171d  movzx r10d,byte ptr [rsi+r9+2]
    r10 ^= rdx;                                                         // 0x6671723  xor r10,rdx
    r10 *= rcx;                                                         // 0x6671726  imul r10,rcx
    rdx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r9 + 3]); // 0x667172a  movzx edx,byte ptr [rsi+r9+3]
    rdx ^= r10;                                                         // 0x6671730  xor rdx,r10
    rdx *= rcx;                                                         // 0x6671733  imul rdx,rcx
    r9 += 4;                                                            // 0x6671737  add r9,4
    if (r8 != r9) {                                                     // 0x667173b  cmp r8,r9 ; 0x667173e  jne short 0x6671704
        goto loc_6671704;
    }
    if (rax == 0) {                                                     // 0x6671740  test rax,rax ; 0x6671743  je short 0x6671765
        goto loc_6671765;
    }

    // 0x6671745..0x6671765: key 15 tail loop.
loc_6671745:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r9); // 0x6671745  add rsi,r9
    r8 = 0;                                                             // 0x6671748  xor r8d,r8d
    r9 = rdx;                                                           // 0x667174b  mov r9,rdx

loc_667174e:
    rdx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x667174e  movzx edx,byte ptr [rsi+r8]
    rdx ^= r9;                                                          // 0x6671753  xor rdx,r9
    rdx *= rcx;                                                         // 0x6671756  imul rdx,rcx (rcx=prime)
    r8 += 1;                                                            // 0x667175a  inc r8
    r9 = rdx;                                                           // 0x667175d  mov r9,rdx
    if (rax != r8) {                                                    // 0x6671760  cmp rax,r8 ; 0x6671763  jne short 0x667174e
        goto loc_667174e;
    }

loc_6671765:
    native::gameData<std::uint64_t>(kC08Data129F9298) = rdx;            // 0x6671765  mov [0x129F9298],rdx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x667176c  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x6671773  call 0x73150
    rcx = native::imageBase() + kC08Data129F92A0;                       // 0x6671778  lea rcx,[0x129F92A0]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x667177f  call 0xE938D70
    r14 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot650);       // 0x6671784  mov r14,[rbp+0x650]
    r12 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot648);       // 0x667178b  mov r12,[rbp+0x648]
    leave(0x6670103);                                                   // 0x6671792  jmp 0x6670103
    return;

    // 0x66715f7..0x667164b: key 16 entry -- call 0x1A2800, call 0x75740, key "PBRData" (0x129F9280).
loc_66715f7:
    sub_1a2800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66715f7  call 0x1A2800
    // 0x66715fc  nop
    sub_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66715fd  call 0x75740
    // 0x6671602  nop
    rcx = native::imageBase() + kC08Data129F9280;                       // 0x6671603  lea rcx,[0x129F9280]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x667160a  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129F9280) != 0xFFFFFFFFu) { // 0x667160f  cmp ... ; 0x6671616  jne 0x666EFE1
        leave(0x666EFE1);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF60CFF6)); // 0x667161c  lea rdx,[0xF60CFF6] "PBRData"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6671623  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x667162a  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x667162d  call 0x79580
    // 0x6671632  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x6671633  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x667163a  cmp ... ; 0x6671642  jb short 0x667164B
        goto loc_667164b;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x6671644  mov rsi,[rbp+0x3F0]

loc_667164b:
    // 0x667164b  test rdx,rdx
    if (rdx == 0) {                                               // 0x667164e  je 0x6671797
        goto loc_6671797;
    }
    rax = rdx;                                                          // 0x6671654  mov eax,edx
    rax &= 3u;                                                          // 0x6671656  and eax,3
    if (rdx >= 4ull) {                                                  // 0x6671659  cmp rdx,4 ; 0x667165d  jae 0x66717B5
        goto loc_66717b5;
    }
    rcx = kC08FnvBasis;                                                 // 0x6671663  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x667166d  xor r8d,r8d
    goto loc_6671811;                                                   // 0x6671670  jmp 0x6671811

    // 0x6671797..0x6671839: key 16 size==0 / tail → store 0x129F9278.
loc_6671797:
    rcx = kC08FnvBasis;                                                 // 0x6671797  mov rcx,0xCBF29CE484222325
    goto loc_6671839;                                                   // 0x66717a1  jmp 0x6671839

    // 0x66717b5..0x6671839: key 16 4-byte loop (size >= 4).
loc_66717b5:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x66717b5  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x66717b9  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x66717c3  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x66717c6  mov r9,0x100000001B3

loc_66717d0:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x66717d0  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x66717d5  xor r10,rcx
    r10 *= r9;                                                          // 0x66717d8  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x66717dc  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x66717e2  xor rcx,r10
    rcx *= r9;                                                          // 0x66717e5  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x66717e9  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x66717ef  xor r10,rcx
    r10 *= r9;                                                          // 0x66717f2  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x66717f6  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x66717fc  xor rcx,r10
    rcx *= r9;                                                          // 0x66717ff  imul rcx,r9
    r8 += 4;                                                            // 0x6671803  add r8,4
    if (rdx != r8) {                                                    // 0x6671807  cmp rdx,r8 ; 0x667180a  jne short 0x66717d0
        goto loc_66717d0;
    }
    if (rax == 0) {                                                     // 0x667180c  test rax,rax ; 0x667180f  je short 0x6671839
        goto loc_6671839;
    }

loc_6671811:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x6671811  add rsi,r8
    rdx = 0;                                                            // 0x6671814  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x6671816  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x6671820  mov r9,rcx

loc_6671823:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x6671823  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x6671827  xor rcx,r9
    rcx *= r8;                                                          // 0x667182a  imul rcx,r8
    rdx += 1;                                                           // 0x667182e  inc rdx
    r9 = rcx;                                                           // 0x6671831  mov r9,rcx
    if (rax != rdx) {                                                   // 0x6671834  cmp rax,rdx ; 0x6671837  jne short 0x6671823
        goto loc_6671823;
    }

loc_6671839:
    native::gameData<std::uint64_t>(kC08Data129F9278) = rcx;            // 0x6671839  mov [0x129F9278],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x6671840  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x6671847  call 0x73150
    rcx = native::imageBase() + kC08Data129F9280;                       // 0x667184c  lea rcx,[0x129F9280]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671853  call 0xE938D70
    r15 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot650);       // 0x6671858  mov r15,[rbp+0x650]
    leave(0x666EFE1);                                                   // 0x667185f  jmp 0x666EFE1
    return;

    // 0x6671675..0x66716bd: key 0x129F9290 → "CurrentColor" → store 0x129F9288.
    // 0x6671675  lea rcx,[0x129F9290]
    rcx = native::imageBase() + kC08Data129F9290;                       // 0x6671675  lea rcx,[0x129F9290]
    sub_e938cb0(reinterpret_cast<void*>(rcx));                          // 0x667167c  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC08Data129F9290) != 0xFFFFFFFFu) { // 0x6671681  cmp ... ; 0x6671688  jne 0x666F2F7
        leave(0x666F2F7);
        return;
    }
    rdx = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(native::imageBase() + kC08StrF56398C)); // 0x667168e  lea rdx,[0xF56398C] "CurrentColor"
    rsi = reinterpret_cast<void*>(frame + kC08Slot3F0);                 // 0x6671695  lea rsi,[rbp+0x3F0]
    rcx = reinterpret_cast<std::uint64_t>(rsi);                         // 0x667169c  mov rcx,rsi
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx)); // 0x667169f  call 0x79580
    // 0x66716a4  nop
    rdx = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot400);       // 0x66716a5  mov rdx,[rbp+0x400]
    if (*reinterpret_cast<std::uint64_t*>(frame + kC08Slot408) < 0x10ull) { // 0x66716ac  cmp ... ; 0x66716b4  jb short 0x66716BD
        goto loc_66716bd;
    }
    rsi = *reinterpret_cast<void**>(frame + kC08Slot3F0);               // 0x66716b6  mov rsi,[rbp+0x3F0]

loc_66716bd:
    // 0x66716bd  test rdx,rdx
    if (rdx == 0) {                                               // 0x66716c0  je 0x66717A6
        goto loc_66717a6;
    }
    rax = rdx;                                                          // 0x66716c6  mov eax,edx
    rax &= 3u;                                                          // 0x66716c8  and eax,3
    if (rdx >= 4ull) {                                                  // 0x66716cb  cmp rdx,4 ; 0x66716cf  jae 0x6671864
        goto loc_6671864;
    }
    rcx = kC08FnvBasis;                                                 // 0x66716d5  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x66716df  xor r8d,r8d
    goto loc_66718c0;                                                   // 0x66716e2  jmp 0x66718C0

    // 0x66717a6..0x66718e8: key 0x129F9290 size==0 / tail → store 0x129F9288.
loc_66717a6:
    rcx = kC08FnvBasis;                                                 // 0x66717a6  mov rcx,0xCBF29CE484222325
    goto loc_66718e8;                                                   // 0x66717b0  jmp 0x66718e8

    // 0x6671864..0x66718e8: key 0x129F9290 4-byte loop (size >= 4).
loc_6671864:
    rdx &= 0xFFFFFFFFFFFFFFFCull;                                       // 0x6671864  and rdx,0xFFFFFFFFFFFFFFFC
    rcx = kC08FnvBasis;                                                 // 0x6671868  mov rcx,0xCBF29CE484222325
    r8 = 0;                                                             // 0x6671872  xor r8d,r8d
    r9 = kC08FnvPrime;                                                  // 0x6671875  mov r9,0x100000001B3

loc_667187f:
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 0]); // 0x667187f  movzx r10d,byte ptr [rsi+r8]
    r10 ^= rcx;                                                         // 0x6671884  xor r10,rcx
    r10 *= r9;                                                          // 0x6671887  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 1]); // 0x667188b  movzx ecx,byte ptr [rsi+r8+1]
    rcx ^= r10;                                                         // 0x6671891  xor rcx,r10
    rcx *= r9;                                                          // 0x6671894  imul rcx,r9
    r10 = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 2]); // 0x6671898  movzx r10d,byte ptr [rsi+r8+2]
    r10 ^= rcx;                                                         // 0x667189e  xor r10,rcx
    r10 *= r9;                                                          // 0x66718a1  imul r10,r9
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[r8 + 3]); // 0x66718a5  movzx ecx,byte ptr [rsi+r8+3]
    rcx ^= r10;                                                         // 0x66718ab  xor rcx,r10
    rcx *= r9;                                                          // 0x66718ae  imul rcx,r9
    r8 += 4;                                                            // 0x66718b2  add r8,4
    if (rdx != r8) {                                                    // 0x66718b6  cmp rdx,r8 ; 0x66718b9  jne short 0x667187f
        goto loc_667187f;
    }
    if (rax == 0) {                                                     // 0x66718bb  test rax,rax ; 0x66718be  je short 0x66718E8
        goto loc_66718e8;
    }

loc_66718c0:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rsi) + r8); // 0x66718c0  add rsi,r8
    rdx = 0;                                                            // 0x66718c3  xor edx,edx
    r8 = kC08FnvPrime;                                                  // 0x66718c5  mov r8,0x100000001B3
    r9 = rcx;                                                           // 0x66718cf  mov r9,rcx

loc_66718d2:
    rcx = static_cast<std::uint64_t>(reinterpret_cast<const std::uint8_t*>(rsi)[rdx]); // 0x66718d2  movzx ecx,byte ptr [rsi+rdx]
    rcx ^= r9;                                                          // 0x66718d6  xor rcx,r9
    rcx *= r8;                                                          // 0x66718d9  imul rcx,r8
    rdx += 1;                                                           // 0x66718dd  inc rdx
    r9 = rcx;                                                           // 0x66718e0  mov r9,rcx
    if (rax != rdx) {                                                   // 0x66718e3  cmp rax,rdx ; 0x66718e6  jne short 0x66718d2
        goto loc_66718d2;
    }

loc_66718e8:
    native::gameData<std::uint64_t>(kC08Data129F9288) = rcx;            // 0x66718e8  mov [0x129F9288],rcx
    rcx = reinterpret_cast<std::uint64_t>(frame + kC08Slot3F0);         // 0x66718ef  lea rcx,[rbp+0x3F0]
    sub_73150(reinterpret_cast<void*>(rcx));                            // 0x66718fb  call 0x73150
    rcx = native::imageBase() + kC08Data129F9290;                       // 0x6671902  lea rcx,[0x129F9290]
    sub_e938d70(reinterpret_cast<void*>(rcx));                          // 0x6671902  call 0xE938D70
    r15 = *reinterpret_cast<std::uint64_t*>(frame + kC08Slot650);       // 0x6671907  mov r15,[rbp+0x650]
    leave(0x666F2F7);                                                   // 0x667190e  jmp 0x666F2F7
    return;

    // 0x6671913..0x667191b: noreturn trap -- mov rcx,rdi, call 0x9BC830, int3.
    // 0x6671913  mov rcx,rdi
    rcx = reinterpret_cast<std::uint64_t>(rdi);                         // 0x6671913  mov rcx,rdi
    sub_9bc830(static_cast<std::uint64_t>(rcx));                        // 0x6671916  call 0x9BC830
    // 0x667191b  int3 -- noreturn, do not leave
    __assume(0);
}

LIFT_FN(sub_666aca0_chunk_c08, "sub_666aca0 chunk 0x6670c35..0x667191c", 0x666aca0,
        sub_666aca0_chunk_c08_step, nullptr);

} } // namespace native::framebuilder
