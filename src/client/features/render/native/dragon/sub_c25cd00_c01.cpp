// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00
// CHUNK 0xc25cd80..0xc25e4f5
//
// Chunk c01 of 4: switch dispatch and all case bodies (211 basic blocks,
// first in-chunk call 0xc25ce3d, last 0xc25e4e9 sub_62f07f0, then
// jmp 0xc25e870 into chunk c02's loop driver).  Live state is
// ChunkState_c25cd00 (sub_c25cd00.h); its frame image and the live registers
// are documented in docs/functions/c25cd00.md, section 'Chunk state'.
// Entry 0xc25cd80: rbp frame base; rsi=switch table base 0xF478860;
// rdi=a2; r14=a0; r15=rbp+0xB0; ecx=zero-extended byte [a2+0x40]; xmm6=0.
// Slots [rbp-0x18]=a1, [rbp-0x38]=a0+0xA8, [rbp+0x40]=a2+0x20,
// [rbp+0x48]=a2+0x30, [rbp+0x50]=a2+0x10, [rbp+0x260]=a0, [rbp+0x268]=a2.
// Exits: fallthrough 0xc25e4f3 `xor eax,eax` into chunk c02 entry 0xc25e4f5
// (rax=0 live-in), jmp 0xc25e184 into c02 entry 0xc25e4f5, ja 0xc25cd83
// into the c04 terminator 0xc25ea7e; mid entries from the c03 alloc-failure
// thunks rejoin labels inside this range (cited as plain labels).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"
#include "client/features/render/native/dragon/sub_c25cd00_c01.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Forward declarations matching the call-site argument forms used in c01
// (Microsoft x64: rcx, rdx, r8, r9, then stack slots).  See sub_c25cd00_c01.h.
uintptr_t sub_12b5f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_eec6ec0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_1d2c10(uintptr_t rcx, uintptr_t edx);
uintptr_t sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_e93e0f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_c261680(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                      uintptr_t stack0, uintptr_t stack1, uintptr_t stack2);
uintptr_t sub_8f21d0(uintptr_t rcx);
uintptr_t sub_e935700(uintptr_t rcx, uintptr_t edx);
uintptr_t sub_8f1fa0(uintptr_t rcx);
uintptr_t sub_c25c5c0(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_c25c820(uintptr_t a0, uintptr_t a1);
uintptr_t sub_62f07f0(uintptr_t rcx);

// Step c01 of the assembled sub_c25cd00.
static inline void chunk_c25cd00_c01(ChunkState_c25cd00& s) {
    std::byte* const frame = reinterpret_cast<std::byte*>(s.frame);
    const std::ptrdiff_t rbp = kRbp_c25cd00_off;
    auto slot = [&](std::ptrdiff_t off) { return frame + rbp + off; };
    std::uintptr_t rax = 0, rbx = 0, rcx = s.rcx, rdx = 0, rsi = s.rsi,
                   rdi = s.rdi, r8 = 0, r9 = 0, r12 = 0, r13 = 0,
                   r14 = s.r14, r15 = s.r15;
    std::uint32_t eax = 0, esi = 0; // writing these 32-bit registers zero-extends
                                    // into the matching 64-bit register
    std::uint32_t edx = 0, ecx = 0, ebx = 0; // 32-bit sub-registers
    std::uint8_t al = 0, dl = 0, sil = 0, bl = 0; // 8-bit sub-registers
    std::uintptr_t below_rbp_48 = 0; // [rbp-0x48], 8 bytes below the modelled
                                     // frame image (frame starts at rbp-0x40)
    std::uintptr_t r10 = 0, r11 = 0;

    // 0xc25cd80..0xc25cd83
    // cmp cl,4
    // 0xc25cd83..0xc25cd89  ja 0xC25EA7E
    if (rcx > 4) goto loc_c25ea7e;
    // 0xc25cd89..0xc25cd8c
    // movzx eax,cl
    rax = rcx & 0xFFu;
    // 0xc25cd8c..0xc25cd90  movsxd rax,[rsi+rax*4];  0xc25cd90..0xc25cd93  add rax,rsi;
    // 0xc25cd93..0xc25cd95  jmp rax  -- int32 jump table at rsi (=imageBase+0xF478860),
    // entries proven by the disassembly: tag 0 and 4 -> 0xc25cd95, 1 -> 0xc25cdbd,
    // 2 -> 0xc25cdc8, 3 -> 0xc25cd9e; cl > 4 already ja'ed to loc_c25ea7e above.
    switch (static_cast<std::uint32_t>(rcx & 0xFFu)) {
    case 0: goto loc_c25cd95;
    case 4: goto loc_c25cd95;
    case 1: goto loc_c25cdbd;
    case 2: goto loc_c25cdc8;
    case 3: goto loc_c25cd9e;
    default: return; // unreachable: ja 0xC25EA7E excludes cl > 4
    }

loc_c25cd95:
    // 0xc25cd95..0xc25cd9c
    // mov byte ptr [rbp+0x130],0
    *slot(kSlot_c25cd00_flag130) = static_cast<std::byte>(0);
    // 0xc25cd9c..0xc25cd9e  jmp short 0xC25CDB1
    goto loc_c25cdb1;

loc_c25cd9e:
    // 0xc25cd9e..0xc25cda3
    // mov byte ptr [r14+4],1
    *reinterpret_cast<std::uint8_t*>(r14 + 4) = 1u;
    // 0xc25cda3..0xc25cdaa
    // cmp dword ptr [0x12ADF818],0
    // 0xc25cdaa..0xc25cdb1  setne [rbp+0x130]
    *slot(kSlot_c25cd00_flag130) =
        static_cast<std::byte>(native::gameData<std::uint32_t>(0x12ADF818) != 0 ? 1u : 0u);

loc_c25cdb1:
    // 0xc25cdb1..0xc25cdb8
    // mov byte ptr [rbp+0x170],4
    *slot(kSlot_c25cd00_state170) = static_cast<std::byte>(4);
    // 0xc25cdb8..0xc25cdbd  jmp 0xC25E870
    goto loc_c25e870;

loc_c25cdbd:
    // 0xc25cdbd..0xc25cdc1
    // cmp byte ptr [rdi+0x18],1
    // 0xc25cdc1..0xc25cdc3  jne short 0xC25CE01
    if (*reinterpret_cast<const std::uint8_t*>(s.rdi + 0x18) != 1u) goto loc_c25ce01;
    // 0xc25cdc3..0xc25cdc6
    // mov eax,[rdi+0x14]
    eax = *reinterpret_cast<const std::uint32_t*>(s.rdi + 0x14);
    // 0xc25cdc6..0xc25cdc8  jmp short 0xC25CE14
    goto loc_c25ce14;

loc_c25cdc8:
    // 0xc25cdc8..0xc25cdcc
    // mov rax,[rbp+0x40]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a2p20));
    // 0xc25cdcc..0xc25cdcf
    // mov rax,[rax]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25cdcf..0xc25cdd2
    // movzx eax,byte ptr [rax]
    eax = *reinterpret_cast<const std::uint8_t*>(rax);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25cdd2..0xc25cdd4
    // test al,1
    // 0xc25cdd4..0xc25cdda  je 0xC25CFDE
    if ((eax & 1u) == 0u) goto loc_c25cfde;
    // 0xc25cdda..0xc25cdde
    // mov rax,[rdi+0x30]
    rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi + 0x30);
    // 0xc25cdde..0xc25cde0
    // mov esi,[rax]
    esi = *reinterpret_cast<const std::uint32_t*>(rax);
    rsi = static_cast<std::uintptr_t>(esi);
    // 0xc25cde0..0xc25cde7
    // movaps [rbp+0x190],xmm6  (xmm6 == 0)
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190) + 8) = 0;
    // 0xc25cde7..0xc25cdeb
    // mov rax,[rdi+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi + 8);
    // 0xc25cdeb..0xc25cdee
    // test rax,rax
    // 0xc25cdee..0xc25cdf4  je 0xC25DEAD
    if (rax == 0) goto loc_c25dead;
    // 0xc25cdf4..0xc25cdf8
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25cdf8..0xc25cdfc
    // mov r15,[rdi+8]
    r15 = *reinterpret_cast<const std::uintptr_t*>(s.rdi + 8);
    // 0xc25cdfc..0xc25ce01  jmp 0xC25DEB0
    goto loc_c25deb0;

loc_c25ce01:
    // 0xc25ce01..0xc25ce04
    // mov rax,[rdi]
    rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
    // 0xc25ce04..0xc25ce06
    // mov eax,[rax]
    eax = *reinterpret_cast<const std::uint32_t*>(rax);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25ce06..0xc25ce09
    // add eax,0xFFFFFFF9
    eax += 0xFFFFFFF9u;
    // 0xc25ce09..0xc25ce0c
    // cmp eax,2
    // 0xc25ce0c..0xc25ce11  mov eax,3
    // 0xc25ce11..0xc25ce14  sbb eax,0   eax = 3 - CF(cmp eax,2)
    {
        const bool cf = static_cast<std::uint32_t>(eax) < 2u;
        eax = 3u - static_cast<std::uint32_t>(cf);
        rax = static_cast<std::uintptr_t>(eax);
    }
    goto loc_c25ce14;

loc_c25ce14:
    // 0xc25ce14..0xc25ce18
    // mov [r14+8],eax
    *reinterpret_cast<std::uint32_t*>(r14 + 8) = eax;
    // 0xc25ce18..0xc25ce1c
    // mov rsi,[r14+0x10]
    rsi = *reinterpret_cast<const std::uintptr_t*>(r14 + 0x10);
    // 0xc25ce1c..0xc25ce23
    // movaps [rbp+0x1A0],xmm6
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp1A0)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp1A0) + 8) = 0;
    // 0xc25ce23..0xc25ce2a
    // movaps [rbp+0x190],xmm6
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190) + 8) = 0;
    // 0xc25ce2a..0xc25ce31
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25ce31..0xc25ce34
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25ce34..0xc25ce38
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25ce38..0xc25ce3d
    // mov edx,0x20
    edx = 0x20u;
    // 0xc25ce3d..0xc25ce43
    // call qword ptr [0xF99FFA0]  virtual call through data slot 0xF99FFA0;
    // the real target is the function pointer already loaded into rax (vfptr[1]),
    // called with rcx = game global 0x1233E1A8's value, rdx = 0x20
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(
              rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25ce43..0xc25ce44  nop
    // 0xc25ce44..0xc25ce47
    // mov rdi,rax
    rdi = rax;
    // 0xc25ce47..0xc25ce4a
    // test rax,rax
    // 0xc25ce4a..0xc25ce50  je 0xC25E8CB
    if (rax == 0) goto loc_c25e8cb;

loc_c25ce50:
    // 0xc25ce50..0xc25ce57
    // mov [rbp+0x190],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_tmp190)) = rdi;
    // 0xc25ce57..0xc25ce62
    // mov qword ptr [rbp+0x1A0],0x1A
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp1A0)) = 0x1Au;
    // 0xc25ce62..0xc25ce6d
    // mov qword ptr [rbp+0x1A8],0x1F
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp1A0) + 8) = 0x1Fu;
    // 0xc25ce6d..0xc25ce74
    // movups xmm0,[0xF5B8760]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(
                         native::imageBase() + 0xF5B8760), 16);
        std::memcpy(reinterpret_cast<void*>(rdi + 0xA), xmm0, 16);
    }
    // 0xc25ce74..0xc25ce78
    // movups [rdi+0xA],xmm0  (done above)
    // 0xc25ce78..0xc25ce7f
    // movups xmm0,[0xF5B8756]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(
                         native::imageBase() + 0xF5B8756), 16);
        std::memcpy(reinterpret_cast<void*>(rdi), xmm0, 16);
    }
    // 0xc25ce7f..0xc25ce82  movups [rdi],xmm0 (done above)
    // 0xc25ce82..0xc25ce86
    // mov byte ptr [rdi+0x1A],0
    *reinterpret_cast<std::uint8_t*>(rdi + 0x1A) = 0u;
    // 0xc25ce86..0xc25ce90
    // mov dword ptr [rbp+0x1B0],0
    *reinterpret_cast<std::uint32_t*>(slot(0x1B0)) = 0u;
    // 0xc25ce90..0xc25ce94
    // mov rax,[rbp-0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a0A8));
    // 0xc25ce94..0xc25ce9b
    // mov [rbp+0x1B8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_obj1B8)) = rax;
    // 0xc25ce9b..0xc25cea2
    // mov [rbp+0x1C0],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_tmp1C0)) = rsi;
    // 0xc25cea2..0xc25cea9  lea rax,[rbp+0x1A0]
    // 0xc25cea9..0xc25cead  movups [rax+0x48],xmm6  -> [rbp+0x1E8]=0
    // 0xc25cead..0xc25ceb1  movups [rax+0x38],xmm6  -> [rbp+0x1D8]=0
    // 0xc25ceb1..0xc25ceb5  movups [rax+0x28],xmm6  -> [rbp+0x1C8]=0
    *reinterpret_cast<std::uint64_t*>(slot(0x1E8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x1E8) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x1D8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x1D8) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x1C8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x1C8) + 8) = 0;
    // 0xc25ceb5..0xc25ceba
    // cmp dword ptr [r14+8],2
    // 0xc25ceba..0xc25cebc  jne short 0xC25CECE
    if (*reinterpret_cast<const std::uint32_t*>(r14 + 8) != 2u) goto loc_c25cece;
    // 0xc25cebc..0xc25cec3
    // lea rcx,[rbp+0x1E0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x1E0));
    // 0xc25cec3..0xc25cec5
    // xor edx,edx
    rdx = 0;
    // 0xc25cec5..0xc25cec8
    // mov r8,r14
    r8 = r14;
    // 0xc25cec8..0xc25cecd
    // call 0x12B5F0  boundary lift (rcx=&frame[0x1E0], rdx=0, r8=r14);
    // return value is clobbered by the next call before any read: discarded
    sub_12b5f0(rcx, static_cast<std::uintptr_t>(rdx), r8);
    // 0xc25cecd..0xc25cece  nop

loc_c25cece:
    // 0xc25cece..0xc25ced5
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25ced5..0xc25ced8
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25ced8..0xc25cedc
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25cedc..0xc25cee1
    // mov edx,0x3D0
    rdx = 0x3D0u;
    // 0xc25cee1..0xc25cee7
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global 0x1233E1A8,
    // rdx=0x3D0); real target is the function pointer already in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(
              rax)(rcx, static_cast<std::uint32_t>(rdx));
    // 0xc25cee7..0xc25cee8  nop
    // 0xc25cee8..0xc25ceeb
    // mov rsi,rax
    rsi = rax;
    // 0xc25ceeb..0xc25ceee
    // test rax,rax
    // 0xc25ceee..0xc25cef4  je 0xC25E8DB
    if (rax == 0) goto loc_c25e8db;

loc_c25cef4:
    // 0xc25cef4..0xc25cefb
    // lea rax,[0xF478390]
    rax = native::imageBase() + 0xF478390u;
    // 0xc25cefb..0xc25cf02
    // mov [rbp+0xB0],rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_loopB0)) = rax;
    // 0xc25cf02..0xc25cf09
    // mov [rbp+0xE8],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = r15;
    // 0xc25cf09..0xc25cf10
    // mov rax,[rbp+0x1C0]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_tmp1C0));
    // 0xc25cf10..0xc25cf14
    // mov rcx,[rax+0x28]
    rcx = *reinterpret_cast<const std::uintptr_t*>(rax + 0x28);
    // 0xc25cf14..0xc25cf18
    // sub rcx,[rax+0x20]
    rcx -= *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25cf18..0xc25cf1c
    // sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xc25cf1c..0xc25cf23
    // mov [rbp+0x270],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x270)) = rsi;
    // 0xc25cf23..0xc25cf26
    // mov [rsi],rcx
    *reinterpret_cast<std::uintptr_t*>(rsi) = rcx;
    // 0xc25cf26..0xc25cf2d
    // mov rax,[rbp+0x1C8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1C8));
    // 0xc25cf2d..0xc25cf34
    // mov rcx,[rbp+0x1D0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1D0));
    // 0xc25cf34..0xc25cf36
    // xor edx,edx
    rdx = 0;
    // 0xc25cf36..0xc25cf39
    // cmp rax,rcx
    // 0xc25cf39..0xc25cf40  je short 0xC25CF62
    if (rax == rcx) goto loc_c25cf62;
    // 0xc25cf3b..0xc25cf40  nop [rax+rax]
loc_c25cf40:
    // 0xc25cf40..0xc25cf43
    // mov r8,rdx
    r8 = rdx;
    // 0xc25cf43..0xc25cf46
    // mov r9,[rax]
    r9 = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25cf46..0xc25cf4a
    // mov rdx,[r9+0x28]
    rdx = *reinterpret_cast<const std::uintptr_t*>(r9 + 0x28);
    // 0xc25cf4a..0xc25cf4e
    // sub rdx,[r9+0x20]
    rdx -= *reinterpret_cast<const std::uintptr_t*>(r9 + 0x20);
    // 0xc25cf4e..0xc25cf52
    // sar rdx,3
    rdx = static_cast<std::int64_t>(rdx) >> 3;
    // 0xc25cf52..0xc25cf55
    // cmp r8,rdx
    // 0xc25cf55..0xc25cf59  cmova rdx,r8   (unsigned: if r8 > rdx) rdx = r8
    if (r8 > rdx) rdx = r8;
    // 0xc25cf59..0xc25cf5d
    // add rax,8
    rax += 8;
    // 0xc25cf5d..0xc25cf60
    // cmp rax,rcx
    // 0xc25cf60..0xc25cf62  jne short 0xC25CF40
    if (rax != rcx) goto loc_c25cf40;

loc_c25cf62:
    // 0xc25cf62..0xc25cf69
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25cf69..0xc25cf6d
    // mov [rax+8],rdx
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = rdx;
    // 0xc25cf6d..0xc25cf71
    // movups [rax+0x10],xmm6
    *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x18) = 0;
    // 0xc25cf71..0xc25cf75
    // movups [rax+0x20],xmm6
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x28) = 0;
    // 0xc25cf75..0xc25cf79
    // movups [rax+0x30],xmm6
    *reinterpret_cast<std::uint64_t*>(rax + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x38) = 0;
    // 0xc25cf79..0xc25cf81
    // mov qword ptr [rax+0x40],0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x40) = 0;
    // 0xc25cf81..0xc25cf88
    // mov rdi,[rbp+0x1A0]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_tmp1A0));
    // 0xc25cf88..0xc25cf90
    // cmp qword ptr [rbp+0x1A8],0x10
    // 0xc25cf90..0xc25cf97  lea r14,[rbp+0x190]
    r14 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp190));
    // 0xc25cf97..0xc25cf99  jb short 0xC25CFA0
    if (*reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp1A0) + 8) <= 0x10u)
        goto loc_c25cfa0;
    // 0xc25cf99..0xc25cfa0
    // mov r14,[rbp+0x190]
    r14 = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_tmp190));

loc_c25cfa0:
    // 0xc25cfa0..0xc25cfa7
    // mov rbx,[rbp+0x270]
    rbx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25cfa7..0xc25cfab
    // lea rax,[rbx+0x10]
    rax = rbx + 0x10;
    // 0xc25cfab..0xc25cfaf
    // mov [rbp+0x68],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x68)) = rax;
    // 0xc25cfaf..0xc25cfb2
    // test rdi,rdi
    // 0xc25cfb2..0xc25cfb8  js 0xC25EA78   (sign: rdi as int64 < 0)
    if (static_cast<std::int64_t>(rdi) < 0) goto loc_c25ea78;
    // 0xc25cfb8..0xc25cfbc
    // lea rax,[rbx+0x28]
    rax = rbx + 0x28;
    // 0xc25cfbc..0xc25cfc0
    // cmp rdi,0xF
    // 0xc25cfc0..0xc25cfc4  ja short 0xC25CFFF
    if (rdi > 0xFu) goto loc_c25cfff;
    // 0xc25cfc6..0xc25cfca
    // mov [rbx+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x38) = rdi;
    // 0xc25cfca..0xc25cfd2
    // mov qword ptr [rbx+0x40],0xF
    *reinterpret_cast<std::uint64_t*>(rbx + 0x40) = 0xFu;
    // 0xc25cfd2..0xc25cfd6
    // movups xmm0,[r14]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(r14), 16);
        // 0xc25cfd6..0xc25cfd9  movups [rax],xmm0
        std::memcpy(reinterpret_cast<void*>(rax), xmm0, 16);
    }
    // 0xc25cfd9..0xc25cfde  jmp 0xC25D09A
    goto loc_c25d09a;

loc_c25cfde:
    // 0xc25cfde..0xc25cfe5
    // movaps [rbp+0x130],xmm6   (xmm6 == 0, zeroes [rbp+0x130..0x140))
    *reinterpret_cast<std::uint64_t*>(slot(0x130)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x138)) = 0;
    // 0xc25cfe5..0xc25cfe9
    // mov rax,[rdi+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 8);
    // 0xc25cfe9..0xc25cfec
    // test rax,rax
    // 0xc25cfec..0xc25cff2  je 0xC25DFB3
    if (rax == 0) goto loc_c25dfb3;
    // 0xc25cff2..0xc25cff6
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25cff6..0xc25cffa
    // mov rax,[rdi+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 8);
    // 0xc25cffa..0xc25cfff  jmp 0xC25DFB5
    goto loc_c25dfb5;

loc_c25ea78:
    // 0xc25ea78..0xc25ea84  call 0x75720 ... (c04 terminator cold tail, outside chunk)
    return;

loc_c25cfff:
    // 0xc25cfff..0xc25d002
    // mov rdx,rdi
    rdx = rdi;
    // 0xc25d002..0xc25d006
    // or rdx,0xF
    rdx |= 0xFu;
    // 0xc25d006..0xc25d00a
    // cmp rdx,0x17
    // 0xc25d00a..0xc25d013  mov esi,0x16
    esi = 0x16u;
    rsi = static_cast<std::uintptr_t>(esi);
    // 0xc25d013..0xc25d01a  mov rcx,[0x1233E1A8]
    // 0xc25d01a..0xc25d01d  mov rax,[rcx]
    // 0xc25d01d..0xc25d021  mov rax,[rax+8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d021..0xc25d028
    // cmp rdx,0xFFF
    // 0xc25d028..0xc25d02a  jb short 0xC25D055
    if (rdx < 0xFFFu) goto loc_c25d055;
    // 0xc25d02a..0xc25d02e
    // lea rbx,[rsi+0x28]
    rbx = rsi + 0x28;
    // 0xc25d02e..0xc25d031
    // mov rdx,rbx
    rdx = rbx;
    // 0xc25d031..0xc25d037
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global, rdx=rsi+0x28)
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d037..0xc25d038  nop
    // 0xc25d038..0xc25d03b
    // mov r15,rax
    r15 = rax;
    // 0xc25d03b..0xc25d03e
    // test rax,rax
    // 0xc25d03e..0xc25d044  je 0xC25E94A
    if (rax == 0) goto loc_c25e94a;

    // 0xc25d044..0xc25d047
    // mov rax,r15
    rax = r15;
    // 0xc25d047..0xc25d04b
    // add r15,0x27
    r15 += 0x27u;
    // 0xc25d04b..0xc25d053
    // and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xc25d04f..0xc25d053
    // mov [r15-8],rax
    *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
    // 0xc25d053..0xc25d055  jmp short 0xC25D06F
    goto loc_c25d06f;

loc_c25d055:
    // 0xc25d055..0xc25d059
    // lea r12,[rsi+1]
    r12 = rsi + 1;
    // 0xc25d059..0xc25d05c
    // mov rdx,r12
    rdx = r12;
    // 0xc25d05c..0xc25d062
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global, rdx=rsi+1)
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d062..0xc25d063  nop
    // 0xc25d063..0xc25d066
    // mov r15,rax
    r15 = rax;
    // 0xc25d066..0xc25d069
    // test rax,rax
    // 0xc25d069..0xc25d06f  je 0xC25E958
    if (rax == 0) goto loc_c25e958;

loc_c25d06f:
    // 0xc25d06f..0xc25d076
    // mov rbx,[rbp+0x270]
    rbx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d076..0xc25d07a
    // mov [rbx+0x28],r15
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x28) = r15;
    // 0xc25d07a..0xc25d07e
    // mov [rbx+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x38) = rdi;
    // 0xc25d07e..0xc25d082
    // mov [rbx+0x40],rsi
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x40) = rsi;
    // 0xc25d082..0xc25d085
    // inc rdi
    ++rdi;
    // 0xc25d085..0xc25d088
    // mov rcx,r15
    rcx = r15;
    // 0xc25d088..0xc25d08b
    // mov rdx,r14
    rdx = r14;
    // 0xc25d08b..0xc25d08e
    // mov r8,rdi
    r8 = rdi;
    // 0xc25d08e..0xc25d093
    // call 0xEEC6EC0  boundary lift (rcx=r15, rdx=r14, r8=rdi+1); return discarded
    sub_eec6ec0(rcx, rdx, r8);
    // 0xc25d093..0xc25d09a
    // lea r15,[rbp+0xB0]
    r15 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_loopB0));

loc_c25d09a:
    // 0xc25d09a..0xc25d0a0
    // mov eax,[rbp+0x1B0]
    eax = *reinterpret_cast<const std::uint32_t*>(slot(0x1B0));
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d0a0..0xc25d0a3
    // mov [rbx+0x48],eax
    *reinterpret_cast<std::uint32_t*>(rbx + 0x48) = eax;
    // 0xc25d0a3..0xc25d0a7
    // lea rsi,[rbx+0x50]
    rsi = rbx + 0x50;
    // 0xc25d0a7..0xc25d0b2
    // mov qword ptr [rbx+0x88],0
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x88) = 0;
    // 0xc25d0b2..0xc25d0b9
    // mov rcx,[rbp+0xE8]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0xE8));
    // 0xc25d0b9..0xc25d0bc
    // test rcx,rcx
    // 0xc25d0bc..0xc25d0be  je short 0xC25D11B
    if (rcx == 0) goto loc_c25d11b;
    // 0xc25d0be..0xc25d0c1
    // cmp rcx,r15
    // 0xc25d0c1..0xc25d0c3  je short 0xC25D0D3
    if (rcx == r15) goto loc_c25d0d3;
    // 0xc25d0c3..0xc25d0ca
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d0ca..0xc25d0d1
    // mov [rax+0x88],rcx
    *reinterpret_cast<std::uintptr_t*>(rax + 0x88) = rcx;
    // 0xc25d0d1..0xc25d0d3  jmp short 0xC25D110
    goto loc_c25d110;

loc_c25d0d3:
    // 0xc25d0d3..0xc25d0d6
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d0d6..0xc25d0da
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d0da..0xc25d0dd
    // mov rdx,rsi
    rdx = rsi;
    // 0xc25d0dd..0xc25d0e3
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=[rbp+0xE8] object,
    // rdx=&rbx+0x50); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d0e3..0xc25d0ea
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d0ea..0xc25d0f1
    // mov [rcx+0x88],rax
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x88) = rax;
    // 0xc25d0f1..0xc25d0f8
    // mov rcx,[rbp+0xE8]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0xE8));
    // 0xc25d0f8..0xc25d0fb
    // test rcx,rcx
    // 0xc25d0fb..0xc25d0fd  je short 0xC25D11B
    if (rcx == 0) goto loc_c25d11b;
    // 0xc25d0fd..0xc25d100
    // cmp rcx,r15
    // 0xc25d100..0xc25d103  setne dl
    edx = (*reinterpret_cast<const std::uintptr_t*>(slot(0xE8)) != r15) ? 1u : 0u;
    rdx = static_cast<std::uintptr_t>(edx);
    // 0xc25d103..0xc25d106
    // mov rax,[rcx]   rcx = [rbp+0xE8] (still live from 0xc25d0b2)
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d106..0xc25d10a
    // mov rax,[rax+0x20]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25d10a..0xc25d110
    // call qword ptr [0xF99FFA0]  virtual call vfptr[4](rcx=[rbp+0xE8], rdx=setne);
    // real target in rax; return discarded
    reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(
        rax)(rcx, static_cast<std::uint32_t>(rdx));
loc_c25d110:
    // 0xc25d110..0xc25d11b
    // mov qword ptr [rbp+0xE8],0
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = 0;

loc_c25d11b:
    // 0xc25d11b..0xc25d11f
    // mov [rbp-0x20],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(-0x20)) = rsi;
    // 0xc25d11f..0xc25d126
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d126..0xc25d131
    // mov qword ptr [rax+0x90],0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x90) = 0;
    // 0xc25d131..0xc25d138
    // lea rcx,[rax+0x98]
    rcx = rax + 0x98;
    // 0xc25d138..0xc25d13d
    // mov edx,0x400
    rdx = 0x400u;
    // 0xc25d13d..0xc25d141
    // mov [rbp-0x30],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x30)) = rcx;
    // 0xc25d141..0xc25d147
    // call 0x1D2C10  boundary lift (rcx=&obj+0x98, rdx=0x400); return discarded
    sub_1d2c10(rcx, static_cast<std::uintptr_t>(rdx));
    // 0xc25d146..0xc25d147  nop
    // 0xc25d147..0xc25d14e
    // mov rsi,[rbp+0x270]
    rsi = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d14e..0xc25d155
    // lea rcx,[rsi+0x300]
    rcx = rsi + 0x300;
    // 0xc25d155..0xc25d15f
    // mov dword ptr [rsi+0x300],0
    *reinterpret_cast<std::uint32_t*>(rsi + 0x300) = 0;
    // 0xc25d15f..0xc25d166
    // movups [rsi+0x308],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x308) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x310) = 0;
    // 0xc25d166..0xc25d16d
    // movups [rsi+0x318],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x318) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x320) = 0;
    // 0xc25d16d..0xc25d174
    // movups [rsi+0x328],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x328) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x330) = 0;
    // 0xc25d174..0xc25d17b
    // movups [rsi+0x338],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x338) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x340) = 0;
    // 0xc25d17b..0xc25d186
    // mov qword ptr [rsi+0x348],0
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x348) = 0;
    // 0xc25d186..0xc25d18b
    // mov edx,2
    rdx = 2u;
    // 0xc25d18b..0xc25d190  call 0xEEC5870  import thunk (jmp qword ptr [0xF9A75A0]);
    // its target is in neither the lift set nor docs/data/native_boundary.tsv, so
    // no wrapper is invented and the call is not emulated.  rcx = rsi + 0x300,
    // rdx = 2 at the site; the return value (stored at [rbp+0x38] by 0xc25d1ca)
    // is unknown and [rbp+0x38] is left untouched here (reported in the unit
    // result file docs/progress/oc_U-EX3.c25cd00.c01.md).
    // 0xc25d190..0xc25d197
    // lea rcx,[rsi+0x350]
    rcx = rsi + 0x350;
    // 0xc25d197..0xc25d19e
    // movups [rsi+0x380],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x380) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x388) = 0;
    // 0xc25d19e..0xc25d1a5
    // movups [rsi+0x370],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x370) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x378) = 0;
    // 0xc25d1a5..0xc25d1ac
    // movups [rsi+0x360],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x360) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x368) = 0;
    // 0xc25d1ac..0xc25d1b3
    // movups [rsi+0x350],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x350) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x358) = 0;
    // 0xc25d1b3..0xc25d1be
    // mov qword ptr [rsi+0x390],0
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x390) = 0;
    // 0xc25d1be..0xc25d1c3  call 0xEEC5860  import thunk (jmp qword ptr [0xF9A7570]);
    // its target is in neither the lift set nor docs/data/native_boundary.tsv, so
    // no wrapper is invented and the call is not emulated.  rcx = rsi + 0x350 at
    // the site; return value unused here (reported in the unit result file).
    // 0xc25d1c3..0xc25d1ca
    // lea rax,[rsi+0x398]
    rax = rsi + 0x398;
    // 0xc25d1ca..0xc25d1ce
    // mov [rbp+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x38)) = rax;
    // 0xc25d1ce..0xc25d1d5
    // lea rax,[rsi+0x3A0]
    rax = rsi + 0x3A0;
    // 0xc25d1d5..0xc25d1dc
    // mov [rbp+0x188],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x188)) = rax;
    // 0xc25d1dc..0xc25d1e3
    // movups [rsi+0x3B8],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x3B8) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x3C0) = 0;
    // 0xc25d1e3..0xc25d1ea
    // movups [rsi+0x3A8],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x3A8) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x3B0) = 0;
    // 0xc25d1ea..0xc25d1f1
    // movups [rsi+0x398],xmm6
    *reinterpret_cast<std::uint64_t*>(rsi + 0x398) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x3A0) = 0;
    // 0xc25d1f1..0xc25d1fc
    // mov qword ptr [rsi+0x3C8],0
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x3C8) = 0;
    // 0xc25d1fc..0xc25d203
    // mov rdi,[rbp+0x1E8]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E8));
    // 0xc25d203..0xc25d20a
    // mov rcx,[rbp+0x1E0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E0));
    // 0xc25d20a..0xc25d20d
    // mov rax,rdi
    rax = rdi;
    // 0xc25d20d..0xc25d210
    // sub rax,rcx
    rax -= rcx;
    // 0xc25d210..0xc25d213
    // sub rdi,rcx
    rdi -= rcx;
    // 0xc25d213..0xc25d219
    // je 0xC25D2D4
    if (rdi == 0) goto loc_c25d2d4;
    // 0xc25d219..0xc25d21d
    // sar rax,2
    rax = static_cast<std::int64_t>(static_cast<std::uint64_t>(rax)) >> 2;
    // 0xc25d21d..0xc25d220
    // mov rcx,rax
    rcx = rax;
    // 0xc25d220..0xc25d224
    // shr rcx,0x3E
    // 0xc25d224..0xc25d22a  jne 0xC25EA84
    if ((rcx >> 62) != 0u) goto loc_c25ea84;
    // 0xc25d22a..0xc25d230
    // cmp rax,0x400
    // 0xc25d230..0xc25d232  jb short 0xC25D26B
    if (rax < 0x400u) goto loc_c25d26b;
    // 0xc25d232..0xc25d236
    // lea r15,[rdi+0x27]
    r15 = rdi + 0x27u;
    // 0xc25d236..0xc25d23d
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d23d..0xc25d240
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d240..0xc25d244
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d244..0xc25d247
    // mov rdx,r15
    rdx = r15;
    // 0xc25d247..0xc25d24d
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=len+7); real target in rax -> r14
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d24d..0xc25d24e  nop
    // 0xc25d24e..0xc25d251
    // mov r14,rax
    r14 = rax;
    // 0xc25d251..0xc25d254
    // test rax,rax
    // 0xc25d254..0xc25d25a  je 0xC25E92B
    if (rax == 0) goto loc_c25e92b;

    // 0xc25d25a..0xc25d25d
    // mov rax,r14
    rax = r14;
    // 0xc25d25d..0xc25d261
    // add r14,0x27
    r14 += 0x27u;
    // 0xc25d261..0xc25d265
    // and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xc25d265..0xc25d269
    // mov [r14-8],rax
    *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;
    // 0xc25d269..0xc25d26b  jmp short 0xC25D28F
    goto loc_c25d28f;

loc_c25d26b:
    // 0xc25d26b..0xc25d272
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d272..0xc25d275
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d275..0xc25d279
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d279..0xc25d27c
    // mov rdx,rdi
    rdx = rdi;
    // 0xc25d27c..0xc25d282
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=len); real target in rax -> r14
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d282..0xc25d283  nop
    // 0xc25d283..0xc25d286
    // mov r14,rax
    r14 = rax;
    // 0xc25d286..0xc25d289
    // test rax,rax
    // 0xc25d289..0xc25d28f  je 0xC25E939
    if (rax == 0) goto loc_c25e939;

loc_c25d28f:
    // 0xc25d28f..0xc25d296
    // mov rsi,[rbp+0x270]
    rsi = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d296..0xc25d29d
    // mov [rsi+0x3B8],r14
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x3B8) = r14;
    // 0xc25d29d..0xc25d2a4
    // mov [rsi+0x3C0],r14
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x3C0) = r14;
    // 0xc25d2a4..0xc25d2a7
    // add rdi,r14
    rdi += r14;
    // 0xc25d2a7..0xc25d2ae
    // mov [rsi+0x3C8],rdi
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x3C8) = rdi;
    // 0xc25d2ae..0xc25d2b5
    // mov rdx,[rbp+0x1E0]
    rdx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E0));
    // 0xc25d2b5..0xc25d2bc
    // mov rdi,[rbp+0x1E8]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E8));
    // 0xc25d2bc..0xc25d2bf
    // sub rdi,rdx
    rdi -= rdx;
    // 0xc25d2bf..0xc25d2c2
    // mov rcx,r14
    rcx = r14;
    // 0xc25d2c2..0xc25d2c5
    // mov r8,rdi
    r8 = rdi;
    // 0xc25d2c5..0xc25d2ca
    // call 0xEEC6DE0  boundary lift (rcx=r14(dst), rdx=[rbp+0x1E0](src),
    // r8=len); return discarded
    sub_eec6de0(rcx, rdx, r8);
    // 0xc25d2ca..0xc25d2cd
    // add rdi,r14
    rdi += r14;
    // 0xc25d2cd..0xc25d2d4
    // mov [rsi+0x3C0],rdi
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x3C0) = rdi;

loc_c25d2d4:
    // 0xc25d2d4..0xc25d2d8
    // mov [rbp+0x58],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x58)) = rsi;
    // 0xc25d2d8..0xc25d2dc
    // mov rax,[rsi+0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(rsi + 0x38);
    // 0xc25d2dc..0xc25d2e1
    // cmp qword ptr [rsi+0x40],0x10
    // 0xc25d2e1..0xc25d2e5  jb short 0xC25D2EB
    if (*reinterpret_cast<const std::uint64_t*>(rsi + 0x40) <= 0x10u)
        goto loc_c25d2eb;
    // 0xc25d2e7..0xc25d2eb
    // mov rcx,[rsi+0x28]
    rcx = *reinterpret_cast<const std::uintptr_t*>(rsi + 0x28);

loc_c25d2eb:
    // 0xc25d2eb..0xc25d2ee
    // mov rdx,rsi
    rdx = rsi;
    // 0xc25d2ee..0xc25d2f5
    // add rdx,0x3B8
    rdx += 0x3B8;
    // 0xc25d2f5..0xc25d2f9
    // mov [rbp-0x28],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x28)) = rdx;
    // 0xc25d2f9..0xc25d2fd
    // mov [rbp-0x10],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x10)) = rcx;
    // 0xc25d2fd..0xc25d301
    // mov [rbp-8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(-8)) = rax;
    // 0xc25d301..0xc25d309
    // mov qword ptr [rbp+0x70],0xD
    *reinterpret_cast<std::uint64_t*>(slot(0x70)) = 0xDu;
    // 0xc25d309..0xc25d30d
    // lea rax,[rbp-0x10]
    rax = reinterpret_cast<std::uintptr_t>(slot(-0x10));
    // 0xc25d30d..0xc25d311
    // mov [rbp+0x78],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x78)) = rax;
    // 0xc25d311..0xc25d318
    // lea rax,[0xF81F89E]
    rax = native::imageBase() + 0xF81F89Eu;
    // 0xc25d318..0xc25d31f
    // mov [rbp+0x250],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x250)) = rax;
    // 0xc25d31f..0xc25d32a
    // mov qword ptr [rbp+0x258],0xC
    *reinterpret_cast<std::uint64_t*>(slot(0x258)) = 0xCu;
    // 0xc25d32a..0xc25d331
    // lea rcx,[rbp+0x200]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x200));
    // 0xc25d331..0xc25d338
    // lea rdx,[rbp+0x250]
    rdx = reinterpret_cast<std::uintptr_t>(slot(0x250));
    // 0xc25d338..0xc25d33c
    // lea r8,[rbp+0x70]
    r8 = reinterpret_cast<std::uintptr_t>(slot(0x70));
    // 0xc25d33c..0xc25d341
    // call 0xE93E0F0  boundary lift (rcx=&frame[0x200], rdx=&frame[0x250],
    // r8=&frame[0x70]); return discarded
    sub_e93e0f0(rcx, rdx, r8);
    // 0xc25d341..0xc25d342  nop
    // 0xc25d342..0xc25d349
    // mov rdi,[rbp+0x1B8]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_obj1B8));
    // 0xc25d349..0xc25d350
    // mov r14,[rbp+0x1C0]
    r14 = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_tmp1C0));
    // 0xc25d350..0xc25d357
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d357..0xc25d35a
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d35a..0xc25d35e
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d35e..0xc25d363
    // mov edx,0x168
    rdx = 0x168u;
    // 0xc25d363..0xc25d369
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=0x168); real target in rax -> rsi
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(
              rax)(rcx, static_cast<std::uint32_t>(rdx));
    // 0xc25d369..0xc25d36a  nop
    // 0xc25d36a..0xc25d36d
    // mov rsi,rax
    rsi = rax;
    // 0xc25d36d..0xc25d370
    // test rax,rax
    // 0xc25d370..0xc25d376  je 0xC25E8EB
    if (rax == 0) goto loc_c25e8eb;

loc_c25d376:
    // 0xc25d376..0xc25d37d
    // mov rcx,[rbp+0x1E0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E0));
    // 0xc25d37d..0xc25d384
    // mov rax,[rbp+0x1E8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E8));
    // 0xc25d384..0xc25d387
    // mov rdx,rax
    rdx = rax;
    // 0xc25d387..0xc25d38a
    // sub rdx,rcx
    rdx -= rcx;
    // 0xc25d38a..0xc25d38d
    // mov r8,rdx
    r8 = rdx;
    // 0xc25d38d..0xc25d391
    // sar r8,2
    r8 = static_cast<std::int64_t>(static_cast<std::uint64_t>(r8)) >> 2;
    // 0xc25d391..0xc25d395
    // mov [rbp-0x10],r8
    *reinterpret_cast<std::uintptr_t*>(slot(-0x10)) = r8;
    // 0xc25d395..0xc25d399
    // cmp rdx,0xFFFFFFFFFFFFFFFC
    // 0xc25d399..0xc25d39f  je 0xC25EA40
    if (rdx == 0xFFFFFFFFFFFFFFFCull) goto loc_c25ea40;
    // 0xc25d39f..0xc25d3a3
    // mov [rbp-8],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(-8)) = rcx;
    // 0xc25d3a3..0xc25d3a6
    // test rcx,rcx
    // 0xc25d3a6..0xc25d3a9  setne cl
    edx = (rcx != 0) ? 1u : 0u;   // setne cl -> cl (low byte of rcx)
    rcx = (rcx & 0xFFFFFFFFFFFFFF00ull) | static_cast<std::uintptr_t>(edx);
    // 0xc25d3a9..0xc25d3ac
    // test rax,rax
    // 0xc25d3ac..0xc25d3af  sete al
    eax = (rax == 0) ? 1u : 0u;
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d3af..0xc25d3b1
    // or al,cl
    eax = static_cast<std::uint32_t>(rax) | static_cast<std::uint32_t>(edx);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d3b1..0xc25d3b7
    // je 0xC25EA40
    if (eax == 0u) goto loc_c25ea40;
    // 0xc25d3b7..0xc25d3bd
    // mov eax,[rbp+0x1B0]
    eax = *reinterpret_cast<const std::uint32_t*>(slot(0x1B0));
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d3bd..0xc25d3c4
    // movups xmm0,[rbp+0x200]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0x200)), 16);
        // 0xc25d3cb..0xc25d3cf  movaps [rbp+0x70],xmm0
        *reinterpret_cast<std::uint64_t*>(slot(0x70)) =
            *reinterpret_cast<const std::uint64_t*>(xmm0);
        *reinterpret_cast<std::uint64_t*>(slot(0x70) + 8) =
            *reinterpret_cast<const std::uint64_t*>(xmm0 + 8);
    }
    // 0xc25d3c4..0xc25d3cb
    // movups xmm1,[rbp+0x210]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(slot(0x210)), 16);
        // 0xc25d3cf..0xc25d3d6  movaps [rbp+0x80],xmm1
        *reinterpret_cast<std::uint64_t*>(slot(0x80)) =
            *reinterpret_cast<const std::uint64_t*>(xmm1);
        *reinterpret_cast<std::uint64_t*>(slot(0x80) + 8) =
            *reinterpret_cast<const std::uint64_t*>(xmm1 + 8);
    }
    // 0xc25d3d6..0xc25d3e1
    // mov qword ptr [rbp+0x210],0
    *reinterpret_cast<std::uint64_t*>(slot(0x210)) = 0;
    // 0xc25d3e1..0xc25d3ec
    // mov qword ptr [rbp+0x218],0xF
    *reinterpret_cast<std::uint64_t*>(slot(0x218)) = 0xFu;
    // 0xc25d3ec..0xc25d3f3
    // mov byte ptr [rbp+0x200],0
    *reinterpret_cast<std::uint8_t*>(slot(0x200)) = 0u;
    // 0xc25d3f3..0xc25d3f7
    // lea rcx,[rbp+0x58]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x58));
    // 0xc25d3f7..0xc25d3fc
    // mov [rsp+0x30],rcx   (5th arg of sub_c261680)
    // 0xc25d3fc..0xc25d400
    // lea rcx,[rbp-0x10]
    // 0xc25d400..0xc25d405  mov [rsp+0x28],rcx   (6th arg)
    // 0xc25d405..0xc25d409  mov [rsp+0x20],eax   (7th arg)
    // 0xc25d409..0xc25d40c  mov rcx,rsi
    // 0xc25d40c..0xc25d40f  mov rdx,r14
    // 0xc25d40f..0xc25d412  mov r8,rdi
    // 0xc25d412..0xc25d416  lea r9,[rbp+0x70]
    // 0xc25d416..0xc25d41d  mov [rbp+0x248],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x248)) = rsi;
    // 0xc25d41d..0xc25d422
    // call 0xC261680  lift set
    //   rcx=rsi, rdx=r14, r8=rdi, r9=&frame[0x70],
    //   stack=[eax, [rbp-0x10], [rbp+0x58]]
    sub_c261680(rsi, r14, rdi,
                *reinterpret_cast<std::uintptr_t*>(slot(0x70)),
                static_cast<std::uintptr_t>(eax),
                *reinterpret_cast<const std::uintptr_t*>(slot(-0x10)),
                *reinterpret_cast<const std::uintptr_t*>(slot(0x58)));
    // 0xc25d422..0xc25d423  nop
    // 0xc25d423..0xc25d427
    // mov rax,[rbp+0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x38));
    // 0xc25d427..0xc25d42a
    // mov rdi,[rax]
    rdi = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25d42a..0xc25d431
    // mov rcx,[rbp+0x248]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x248));
    // 0xc25d431..0xc25d434
    // mov [rax],rcx
    *reinterpret_cast<std::uintptr_t*>(rax) = rcx;
    // 0xc25d434..0xc25d437
    // test rdi,rdi
    // 0xc25d437..0xc25d439  je short 0xC25D44E
    if (rdi == 0) goto loc_c25d44e;
    // 0xc25d439..0xc25d43c
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25d43c..0xc25d441
    // call 0x8F21D0  boundary lift (rcx=rdi); return discarded
    sub_8f21d0(rcx);
    // 0xc25d441..0xc25d446
    // mov edx,0x168
    rdx = 0x168u;
    // 0xc25d446..0xc25d449
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25d449..0xc25d44e
    // call 0xE935700  boundary lift (rcx=rdi, rdx=0x168); return discarded
    sub_e935700(rcx, static_cast<std::uintptr_t>(rdx));

loc_c25d44e:
    // 0xc25d44e..0xc25d455
    // mov rax,[rbp+0x218]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x218));
    // 0xc25d455..0xc25d459
    // cmp rax,0x10
    // 0xc25d459..0xc25d45b  jb short 0xC25D493
    if (rax <= 0x10u) goto loc_c25d493;
    // 0xc25d45b..0xc25d462
    // mov rcx,[rbp+0x200]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x200));
    // 0xc25d462..0xc25d466
    // lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc25d466..0xc25d46d
    // cmp rdx,0x1000
    // 0xc25d46d..0xc25d48e  jb short 0xC25D48E
    if (rdx < 0x1000u) {
        // small string: 0xc25d48e  call 0xE935700(rcx=[rbp+0x200], rdx=rax+1)
        // (r8 holds a caller-clobbered value here in the original and is not
        // read on this path)
        sub_e935700(*reinterpret_cast<const std::uintptr_t*>(slot(0x200)),
                    rax + 1);
        goto loc_c25d493;
    }
    // 0xc25d46f..0xc25d473
    // mov r8,[rcx-8]
    r8 = *reinterpret_cast<const std::uintptr_t*>(rcx - 8);
    // 0xc25d473..0xc25d477
    // add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25d477..0xc25d47a
    // sub rcx,r8
    rcx -= r8;
    // 0xc25d47a..0xc25d47e
    // cmp rcx,0x20
    // 0xc25d47e..0xc25d484  jae 0xC25EA4C
    if (rcx >= 0x20u) goto loc_c25ea4c;
    // 0xc25d484..0xc25d488
    // add rax,0x28
    rax += 0x28u;
    // 0xc25d488..0xc25d48b
    // mov rdx,rax
    rdx = rax;
    // 0xc25d48b..0xc25d48e
    // mov rcx,r8
    rcx = r8;
    // 0xc25d48e..0xc25d493
    // call 0xE935700  boundary lift (big/final free form); return discarded
    sub_e935700(rcx, rdx);

loc_c25d493:
    // 0xc25d493..0xc25d49a
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d49a..0xc25d4a1
    // mov rax,[rcx+0x398]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx + 0x398);
    // 0xc25d4a1..0xc25d4a5
    // mov [rbp+0x70],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x70)) = rax;
    // 0xc25d4a5..0xc25d4a9
    // mov rdx,[rcx+0x18]
    rdx = *reinterpret_cast<const std::uintptr_t*>(rcx + 0x18);
    // 0xc25d4a9..0xc25d4ad
    // cmp rdx,[rcx+0x20]
    // 0xc25d4ad..0xc25d4af  je short 0xC25D4B9
    if (rdx == *reinterpret_cast<const std::uintptr_t*>(rcx + 0x20))
        goto loc_c25d4b9;
    // 0xc25d4af..0xc25d4b2
    // mov [rdx],rax
    *reinterpret_cast<std::uintptr_t*>(rdx) = rax;
    // 0xc25d4b2..0xc25d4b7
    // add qword ptr [rcx+0x18],8
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x18) += 8;
    // 0xc25d4b7..0xc25d4c7  jmp short 0xC25D4C7
    goto loc_c25d4c7;

loc_c25d4b9:
    // 0xc25d4b9..0xc25d4bd
    // mov rcx,[rbp+0x68]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x68));
    // 0xc25d4bd..0xc25d4c1
    // lea r8,[rbp+0x70]
    r8 = reinterpret_cast<std::uintptr_t>(slot(0x70));
    // 0xc25d4c1..0xc25d4c6
    // call 0xA4EC0  boundary stl (rcx=[rbp+0x68], r8=&frame[0x70])
    {
        native::Boundary<void, std::uintptr_t, std::uintptr_t> b{"sub_a4ec0"};
        b(rcx, r8);
    }
    // 0xc25d4c6..0xc25d4c7  nop

loc_c25d4c7:
    // 0xc25d4c7..0xc25d4c9
    // xor edx,edx
    rdx = 0;
    // 0xc25d4c9..0xc25d4cb  jmp short 0xC25D4E5
    goto loc_c25d4e5;
    // 0xc25d4cb..0xc25d4d0  nop [rax+rax]

loc_c25d4d0:
    // 0xc25d4d0..0xc25d4d3
    // mov [rbx],rsi
    *reinterpret_cast<std::uintptr_t*>(rbx) = rsi;
    // 0xc25d4d3..0xc25d4db
    // add qword ptr [rax+0x3A8],8
    *reinterpret_cast<std::uintptr_t*>(rax + 0x3A8) += 8;
loc_c25d4db:
    // 0xc25d4db..0xc25d4e2
    // mov rdx,[rbp+0x248]
    rdx = *reinterpret_cast<const std::uintptr_t*>(slot(0x248));
    // 0xc25d4e2..0xc25d4e5
    // inc rdx
    ++rdx;

loc_c25d4e5:
    // 0xc25d4e5..0xc25d4ec
    // mov rax,[rbp+0x1C8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1C8));
    // 0xc25d4ec..0xc25d4f3
    // mov rcx,[rbp+0x1D0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1D0));
    // 0xc25d4f3..0xc25d4f6
    // sub rcx,rax
    rcx -= rax;
    // 0xc25d4f6..0xc25d4fa
    // sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xc25d4fa..0xc25d4fd
    // cmp rdx,rcx
    // 0xc25d4fd..0xc25d503  jae 0xC25DD05
    if (rdx >= static_cast<std::uintptr_t>(rcx)) goto loc_c25dd05;
    // 0xc25d503..0xc25d507
    // mov r14,[rax+rdx*8]
    r14 = *reinterpret_cast<const std::uintptr_t*>(rax + rdx * 8);
    // 0xc25d507..0xc25d509
    // xor edi,edi
    rdi = 0;
    // 0xc25d509..0xc25d510
    // lea r15,[rbp+0x85]
    r15 = reinterpret_cast<std::uintptr_t>(slot(0x85));
    // 0xc25d510..0xc25d517
    // mov [rbp+0x248],rdx
    *reinterpret_cast<std::uintptr_t*>(slot(0x248)) = rdx;
    // 0xc25d517..0xc25d51a
    // mov rcx,rdx
    rcx = rdx;
    // 0xc25d51a..0xc25d524
    // mov r9,0xCCCCCCCCCCCCCCCD
    r9 = 0xCCCCCCCCCCCCCCCDull;
    // 0xc25d524..0xc25d530  nop [rax+rax]
loc_c25d530:
    // 0xc25d530..0xc25d533
    // mov rax,rcx
    rax = rcx;
    // 0xc25d533..0xc25d536
    // mul r9
    {
        std::uintptr_t hi = 0;
        rax = _umul128(static_cast<unsigned __int64>(rcx),
                       static_cast<unsigned __int64>(r9), &hi);
        rdx = hi;
    }
    // 0xc25d536..0xc25d53a
    // shr rdx,3
    rdx >>= 3;
    // 0xc25d53a..0xc25d53d
    // lea eax,[rdx+rdx]
    eax = static_cast<std::uint32_t>(rdx + rdx);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d53d..0xc25d540
    // lea eax,[rax+rax*4]     eax = eax*5   (rcx / 10 * 10 via magic divide)
    eax = static_cast<std::uint32_t>(eax + eax * 4);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d540..0xc25d543
    // mov r8d,ecx
    edx = static_cast<std::uint32_t>(rcx);   // r8d = rcx low 32
    // 0xc25d543..0xc25d546
    // sub r8d,eax
    edx -= eax;                              // r8d = index % 10
    // 0xc25d546..0xc25d54a
    // or r8b,0x30
    r8 = (rdx & 0xFFu) | 0x30u;              // digit char
    // 0xc25d54a..0xc25d54e
    // mov [r15-1],r8b
    *reinterpret_cast<std::uint8_t*>(r15 - 1) = static_cast<std::uint8_t>(r8);
    // 0xc25d54e..0xc25d551
    // dec r15
    --r15;
    // 0xc25d551..0xc25d554
    // inc rdi
    ++rdi;
    // 0xc25d554..0xc25d558
    // cmp rcx,9
    // 0xc25d558..0xc25d55b  mov rcx,rdx
    rcx = rdx;
    // 0xc25d55b..0xc25d55d  ja short 0xC25D530  (loop while quotient > 9)
    if (rcx > 9) goto loc_c25d530;
    // 0xc25d55d..0xc25d561
    // movaps [rbp-0x10],xmm6
    *reinterpret_cast<std::uint64_t*>(slot(-0x10)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(-0x10) + 8) = 0;
    // 0xc25d561..0xc25d564
    // test rdi,rdi
    // 0xc25d564..0xc25d56a  js 0xC25EA46
    if (static_cast<std::int64_t>(rdi) < 0) goto loc_c25ea46;
    // 0xc25d56a..0xc25d56f
    // mov esi,0xF
    rsi = 0xFu;
    // 0xc25d56f..0xc25d573
    // lea r12,[rbp-0x10]
    r12 = reinterpret_cast<std::uintptr_t>(slot(-0x10));
    // 0xc25d573..0xc25d577
    // cmp rdi,0x10
    // 0xc25d577..0xc25d579  jb short 0xC25D5EE
    if (rdi < 0x10u) goto loc_c25d5ee;
    // 0xc25d579..0xc25d57c
    // mov rdx,rdi
    rdx = rdi;
    // 0xc25d57c..0xc25d580
    // or rdx,0xF
    rdx |= 0xFu;
    // 0xc25d580..0xc25d584
    // cmp rdx,0x17
    // 0xc25d584..0xc25d58d  mov esi,0x16
    rsi = 0x16u;
    // 0xc25d589..0xc25d594  cmovae rsi,rdx
    if (rdx >= 0x17u) rsi = rdx;
    // 0xc25d58d..0xc25d594
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d594..0xc25d597
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d597..0xc25d59b
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d59b..0xc25d5a2
    // cmp rdx,0xFFF
    // 0xc25d5a2..0xc25d5a4  jb short 0xC25D5D0
    if (rdx < 0xFFFu) goto loc_c25d5d0;
    // 0xc25d5a4..0xc25d5a8
    // lea rbx,[rsi+0x28]
    rbx = rsi + 0x28;
    // 0xc25d5a8..0xc25d5ab
    // mov rdx,rbx
    rdx = rbx;
    // 0xc25d5ab..0xc25d5b1
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=size+0x28); real target in rax -> r12
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d5b1..0xc25d5b2  nop
    // 0xc25d5b2..0xc25d5b5
    // mov r12,rax
    r12 = rax;
    // 0xc25d5b5..0xc25d5b8
    // test rax,rax
    // 0xc25d5b8..0xc25d5be  je 0xC25DCD8
    if (rax == 0) goto loc_c25dcd8;
loc_c25d5be:
    // 0xc25d5be..0xc25d5c1
    // mov rax,r12
    rax = r12;
    // 0xc25d5c1..0xc25d5c5
    // add r12,0x27
    r12 += 0x27u;
    // 0xc25d5c5..0xc25d5c9
    // and r12,0xFFFFFFFFFFFFFFE0
    r12 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xc25d5c9..0xc25d5ce
    // mov [r12-8],rax
    *reinterpret_cast<std::uintptr_t*>(r12 - 8) = rax;
    // 0xc25d5ce..0xc25d5ea  jmp short 0xC25D5EA
    goto loc_c25d5ea;

loc_c25d5d0:
    // 0xc25d5d0..0xc25d5d4
    // lea rbx,[rsi+1]
    rbx = rsi + 1;
    // 0xc25d5d4..0xc25d5d7
    // mov rdx,rbx
    rdx = rbx;
    // 0xc25d5d7..0xc25d5dd
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=size+1); real target in rax -> r12
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d5dd..0xc25d5de  nop
    // 0xc25d5de..0xc25d5e1
    // mov r12,rax
    r12 = rax;
    // 0xc25d5e1..0xc25d5e4
    // test rax,rax
    // 0xc25d5e4..0xc25d5ea  je 0xC25DCE6
    if (rax == 0) goto loc_c25dce6;

loc_c25d5ea:
    // 0xc25d5ea..0xc25d5ee
    // mov [rbp-0x10],r12
    *reinterpret_cast<std::uintptr_t*>(slot(-0x10)) = r12;
loc_c25d5ee:
    // 0xc25d5ee..0xc25d5f2
    // mov [rbp],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0)) = rdi;
    // 0xc25d5f2..0xc25d5f6
    // mov [rbp+8],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(8)) = rsi;
    // 0xc25d5f6..0xc25d5f9
    // mov rcx,r12
    rcx = r12;
    // 0xc25d5f9..0xc25d5fc
    // mov rdx,r15
    rdx = r15;
    // 0xc25d5fc..0xc25d5ff
    // mov r8,rdi
    r8 = rdi;
    // 0xc25d5ff..0xc25d604
    // call 0xEEC6EC0  boundary lift (rcx=buf, rdx=digit start, r8=count)
    sub_eec6ec0(rcx, rdx, r8);
    // 0xc25d604..0xc25d609
    // mov byte ptr [r12+rdi],0
    *reinterpret_cast<std::uint8_t*>(r12 + rdi) = 0u;
    // 0xc25d609..0xc25d610
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d610..0xc25d614
    // mov rax,[rcx+0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx + 0x38);
    // 0xc25d614..0xc25d619
    // cmp qword ptr [rcx+0x40],0x10   rcx = [rbp+0x270] object
    // 0xc25d619..0xc25d61d  mov rcx,[rbp+0x60]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x60));
    // 0xc25d61d..0xc25d61f  jb short 0xC25D62A   (object size <= 0x10 -> inline buf)
    if (*reinterpret_cast<const std::uint64_t*>(
            *reinterpret_cast<const std::uintptr_t*>(slot(0x270)) + 0x40) <= 0x10u)
        goto loc_c25d62a;
    // 0xc25d61f..0xc25d626  mov rcx,[rbp+0x270]; mov rcx,[rcx+0x28]
    rcx = *reinterpret_cast<const std::uintptr_t*>(
            *reinterpret_cast<const std::uintptr_t*>(slot(0x270)) + 0x28);

loc_c25d62a:
    // 0xc25d62a..0xc25d62e
    // mov [rbp+0x70],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x70)) = rcx;
    // 0xc25d62e..0xc25d632
    // mov [rbp+0x78],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x78)) = rax;
    // 0xc25d632..0xc25d636
    // mov rax,[rbp]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0));
    // 0xc25d636..0xc25d63b
    // cmp qword ptr [rbp+8],0x10
    // 0xc25d63b..0xc25d63f  lea rcx,[rbp-0x10]
    rcx = reinterpret_cast<std::uintptr_t>(slot(-0x10));
    // 0xc25d63f..0xc25d641  jb short 0xC25D645
    if (*reinterpret_cast<const std::uint64_t*>(slot(8)) <= 0x10u)
        goto loc_c25d645;
    // 0xc25d641..0xc25d645
    // mov rcx,[rbp-0x10]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(-0x10));

loc_c25d645:
    // 0xc25d645..0xc25d64c
    // mov [rbp+0x80],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x80)) = rcx;
    // 0xc25d64c..0xc25d653
    // mov [rbp+0x88],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x88)) = rax;
    // 0xc25d653..0xc25d65e
    // mov qword ptr [rbp+0x250],0xDD
    *reinterpret_cast<std::uint64_t*>(slot(0x250)) = 0xDDu;
    // 0xc25d65e..0xc25d662
    // lea rax,[rbp+0x70]
    rax = reinterpret_cast<std::uintptr_t>(slot(0x70));
    // 0xc25d662..0xc25d669
    // mov [rbp+0x258],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x258)) = rax;
    // 0xc25d669..0xc25d670
    // lea rax,[0xF81F22C]
    rax = native::imageBase() + 0xF81F22Cu;
    // 0xc25d670..0xc25d674
    // mov [rbp-0x48],rax   (8 bytes below the modelled frame image)
    below_rbp_48 = rax;
    // 0xc25d674..0xc25d67c
    // mov qword ptr [rbp-0x40],7
    *reinterpret_cast<std::uint64_t*>(frame) = 7u;   // [rbp-0x40] == frame+0
    // 0xc25d67c..0xc25d683
    // lea rcx,[rbp+0x200]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x200));
    // 0xc25d683..0xc25d687
    // lea rdx,[rbp-0x48]
    rdx = reinterpret_cast<std::uintptr_t>(&below_rbp_48);
    // 0xc25d687..0xc25d68e
    // lea r8,[rbp+0x250]
    r8 = reinterpret_cast<std::uintptr_t>(slot(0x250));
    // 0xc25d68e..0xc25d693
    // call 0xE93E0F0  boundary lift (rcx=&frame[0x200], rdx=&[rbp-0x48],
    // r8=&frame[0x250]); return discarded
    sub_e93e0f0(rcx, rdx, r8);
    // 0xc25d693..0xc25d694  nop
    // 0xc25d694..0xc25d69b
    // mov rdi,[rbp+0x1B8]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_obj1B8));
    // 0xc25d69b..0xc25d6a2
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d6a2..0xc25d6a5
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d6a5..0xc25d6a9
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d6a9..0xc25d6ae
    // mov edx,0x168
    rdx = 0x168u;
    // 0xc25d6ae..0xc25d6b4
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=0x168); real target in rax -> rsi
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(
              rax)(rcx, static_cast<std::uint32_t>(rdx));
    // 0xc25d6b4..0xc25d6b5  nop
    // 0xc25d6b5..0xc25d6b8
    // mov rsi,rax
    rsi = rax;
    // 0xc25d6b8..0xc25d6bb
    // test rax,rax
    // 0xc25d6bb..0xc25d6c1  je 0xC25DCC8
    if (rax == 0) goto loc_c25dcc8;
loc_c25d6c1:
    // 0xc25d6c1..0xc25d6c8
    // mov rcx,[rbp+0x1E0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E0));
    // 0xc25d6c8..0xc25d6cf
    // mov rax,[rbp+0x1E8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1E8));
    // 0xc25d6cf..0xc25d6d2
    // mov rdx,rax
    rdx = rax;
    // 0xc25d6d2..0xc25d6d5
    // sub rdx,rcx
    rdx -= rcx;
    // 0xc25d6d5..0xc25d6d8
    // mov r8,rdx
    r8 = rdx;
    // 0xc25d6d8..0xc25d6dc
    // sar r8,2
    r8 = static_cast<std::int64_t>(static_cast<std::uint64_t>(r8)) >> 2;
    // 0xc25d6dc..0xc25d6e3
    // mov [rbp+0x250],r8
    *reinterpret_cast<std::uintptr_t*>(slot(0x250)) = r8;
    // 0xc25d6e3..0xc25d6e7
    // cmp rdx,0xFFFFFFFFFFFFFFFC
    // 0xc25d6e7..0xc25d6ed  je 0xC25EA40
    if (rdx == 0xFFFFFFFFFFFFFFFCull) goto loc_c25ea40;
    // 0xc25d6ed..0xc25d6f4
    // mov [rbp+0x258],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x258)) = rcx;
    // 0xc25d6f4..0xc25d6f7
    // test rcx,rcx
    // 0xc25d6f7..0xc25d6fa  setne cl
    edx = (rcx != 0) ? 1u : 0u;
    rcx = (rcx & 0xFFFFFFFFFFFFFF00ull) | static_cast<std::uintptr_t>(edx);
    // 0xc25d6fa..0xc25d6fd
    // test rax,rax
    // 0xc25d6fd..0xc25d700  sete al
    eax = (rax == 0) ? 1u : 0u;
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d700..0xc25d702
    // or al,cl
    eax = static_cast<std::uint32_t>(rax) | static_cast<std::uint32_t>(edx);
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d702..0xc25d708  je 0xC25EA40
    if (eax == 0u) goto loc_c25ea40;
    // 0xc25d708..0xc25d70e
    // mov eax,[rbp+0x1B0]
    eax = *reinterpret_cast<const std::uint32_t*>(slot(0x1B0));
    rax = static_cast<std::uintptr_t>(eax);
    // 0xc25d70e..0xc25d715
    // movups xmm0,[rbp+0x200]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0x200)), 16);
        *reinterpret_cast<std::uint64_t*>(slot(0x70)) =
            *reinterpret_cast<const std::uint64_t*>(xmm0);
        *reinterpret_cast<std::uint64_t*>(slot(0x70) + 8) =
            *reinterpret_cast<const std::uint64_t*>(xmm0 + 8);
    }
    // 0xc25d715..0xc25d71c
    // movups xmm1,[rbp+0x210]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(slot(0x210)), 16);
        *reinterpret_cast<std::uint64_t*>(slot(0x80)) =
            *reinterpret_cast<const std::uint64_t*>(xmm1);
        *reinterpret_cast<std::uint64_t*>(slot(0x80) + 8) =
            *reinterpret_cast<const std::uint64_t*>(xmm1 + 8);
    }
    // 0xc25d71c..0xc25d727
    // movaps [rbp+0x70],xmm0   (done above)
    // 0xc25d720..0xc25d727  movaps [rbp+0x80],xmm1   (done above)
    // 0xc25d727..0xc25d732
    // mov qword ptr [rbp+0x210],0
    *reinterpret_cast<std::uint64_t*>(slot(0x210)) = 0;
    // 0xc25d732..0xc25d73d
    // mov qword ptr [rbp+0x218],0xF
    *reinterpret_cast<std::uint64_t*>(slot(0x218)) = 0xFu;
    // 0xc25d73d..0xc25d744
    // mov byte ptr [rbp+0x200],0
    *reinterpret_cast<std::uint8_t*>(slot(0x200)) = 0u;
    // 0xc25d744..0xc25d748
    // lea rcx,[rbp+0x58]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x58));
    // 0xc25d748..0xc25d74d
    // mov [rsp+0x30],rcx   (5th arg)
    // 0xc25d74d..0xc25d754
    // lea rcx,[rbp+0x250]
    // 0xc25d754..0xc25d759  mov [rsp+0x28],rcx   (6th arg)
    // 0xc25d759..0xc25d75d  mov [rsp+0x20],eax   (7th arg)
    // 0xc25d75d..0xc25d760  mov rcx,rsi
    // 0xc25d760..0xc25d767  mov [rbp+0x180],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x180)) = rsi;
    // 0xc25d767..0xc25d76a  mov rdx,r14
    rdx = r14;
    // 0xc25d76a..0xc25d76d  mov r8,rdi
    r8 = rdi;
    // 0xc25d76d..0xc25d771  lea r9,[rbp+0x70]
    // 0xc25d771..0xc25d776
    // call 0xC261680  lift set
    //   rcx=rsi, rdx=r14, r8=rdi, r9=&frame[0x70],
    //   stack=[eax, &frame[0x250], [rbp+0x58]]
    sub_c261680(rsi, r14, rdi,
                *reinterpret_cast<std::uintptr_t*>(slot(0x70)),
                static_cast<std::uintptr_t>(eax),
                *reinterpret_cast<const std::uintptr_t*>(slot(0x250)),
                *reinterpret_cast<const std::uintptr_t*>(slot(0x58)));
    // 0xc25d776..0xc25d777  nop
    // 0xc25d777..0xc25d77e
    // mov rax,[rbp+0x180]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x180));
    // 0xc25d77e..0xc25d782
    // mov [rbp+0x30],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x30)) = rax;
    // 0xc25d782..0xc25d789
    // mov rax,[rbp+0x218]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x218));
    // 0xc25d789..0xc25d78d
    // cmp rax,0x10
    // 0xc25d78d..0xc25d78f  jb short 0xC25D7C7
    if (rax <= 0x10u) goto loc_c25d7c7;
    // 0xc25d78f..0xc25d796
    // mov rcx,[rbp+0x200]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x200));
    // 0xc25d796..0xc25d79a
    // lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc25d79a..0xc25d7a1
    // cmp rdx,0x1000
    // 0xc25d7a1..0xc25d7a3  jb short 0xC25D7C2
    if (rdx < 0x1000u) {
        // small free: call 0xE935700(rcx=[rbp+0x200], rdx=rax+1)
        sub_e935700(*reinterpret_cast<const std::uintptr_t*>(slot(0x200)),
                    rax + 1);
        goto loc_c25d7c7;
    }
    // 0xc25d7a3..0xc25d7a7
    // mov r8,[rcx-8]
    r8 = *reinterpret_cast<const std::uintptr_t*>(rcx - 8);
    // 0xc25d7a7..0xc25d7ab
    // add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25d7ab..0xc25d7ae
    // sub rcx,r8
    rcx -= r8;
    // 0xc25d7ae..0xc25d7b2
    // cmp rcx,0x20
    // 0xc25d7b2..0xc25d7b8  jae 0xC25EA4C
    if (rcx >= 0x20u) goto loc_c25ea4c;
    // 0xc25d7b8..0xc25d7bc
    // add rax,0x28
    rax += 0x28u;
    // 0xc25d7bc..0xc25d7bf
    // mov rdx,rax
    rdx = rax;
    // 0xc25d7bf..0xc25d7c2
    // mov rcx,r8
    rcx = r8;
    // 0xc25d7c2..0xc25d7c7
    // call 0xE935700  boundary lift (big free); return discarded
    sub_e935700(rcx, rdx);

loc_c25d7c7:
    // 0xc25d7c7..0xc25d7d2
    // mov qword ptr [rbp+0x210],0
    *reinterpret_cast<std::uint64_t*>(slot(0x210)) = 0;
    // 0xc25d7d2..0xc25d7dd
    // mov qword ptr [rbp+0x218],0xF
    *reinterpret_cast<std::uint64_t*>(slot(0x218)) = 0xFu;
    // 0xc25d7dd..0xc25d7e4
    // mov byte ptr [rbp+0x200],0
    *reinterpret_cast<std::uint8_t*>(slot(0x200)) = 0u;
    // 0xc25d7e4..0xc25d7e8
    // mov rax,[rbp+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(8));
    // 0xc25d7e8..0xc25d7ec
    // cmp rax,0x10
    // 0xc25d7ec..0xc25d7ee  jb short 0xC25D823
    if (rax <= 0x10u) goto loc_c25d823;
    // 0xc25d7ee..0xc25d7f2
    // mov rcx,[rbp-0x10]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(-0x10));
    // 0xc25d7f2..0xc25d7f6
    // lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc25d7f6..0xc25d7fd
    // cmp rdx,0x1000
    // 0xc25d7fd..0xc25d7ff  jb short 0xC25D81E
    if (rdx < 0x1000u) {
        // small free: call 0xE935700(rcx=[rbp-0x10], rdx=rax+1)
        sub_e935700(*reinterpret_cast<const std::uintptr_t*>(slot(-0x10)),
                    rax + 1);
        goto loc_c25d823;
    }
    // 0xc25d7ff..0xc25d803
    // mov r8,[rcx-8]
    r8 = *reinterpret_cast<const std::uintptr_t*>(rcx - 8);
    // 0xc25d803..0xc25d807
    // add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25d807..0xc25d80a
    // sub rcx,r8
    rcx -= r8;
    // 0xc25d80a..0xc25d80e
    // cmp rcx,0x20
    // 0xc25d80e..0xc25d814  jae 0xC25EA4C
    if (rcx >= 0x20u) goto loc_c25ea4c;
    // 0xc25d814..0xc25d818
    // add rax,0x28
    rax += 0x28u;
    // 0xc25d818..0xc25d81b
    // mov rdx,rax
    rdx = rax;
    // 0xc25d81b..0xc25d81e
    // mov rcx,r8
    rcx = r8;
    // 0xc25d81e..0xc25d823
    // call 0xE935700  boundary lift (big free); return discarded
    sub_e935700(rcx, rdx);

loc_c25d823:
    // 0xc25d823..0xc25d827
    // mov [rbp+0x70],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x70)) = rsi;
    // 0xc25d827..0xc25d82e
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d82e..0xc25d832
    // mov rdx,[rax+0x18]
    rdx = *reinterpret_cast<const std::uintptr_t*>(rax + 0x18);
    // 0xc25d832..0xc25d836
    // cmp rdx,[rax+0x20]
    // 0xc25d836..0xc25d838  je short 0xC25D850
    if (rdx == *reinterpret_cast<const std::uintptr_t*>(rax + 0x20))
        goto loc_c25d850;
    // 0xc25d838..0xc25d83b
    // mov [rdx],rsi
    *reinterpret_cast<std::uintptr_t*>(rdx) = rsi;
    // 0xc25d83b..0xc25d840
    // add qword ptr [rax+0x18],8
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) += 8;
    // 0xc25d840..0xc25d85e  jmp short 0xC25D85E
    goto loc_c25d85e;

loc_c25d850:
    // 0xc25d850..0xc25d854
    // mov rcx,[rbp+0x68]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x68));
    // 0xc25d854..0xc25d858
    // lea r8,[rbp+0x70]
    r8 = reinterpret_cast<std::uintptr_t>(slot(0x70));
    // 0xc25d858..0xc25d85e
    // call 0xA4EC0  boundary stl (rcx=[rbp+0x68], r8=&frame[0x70])
    {
        native::Boundary<void, std::uintptr_t, std::uintptr_t> b{"sub_a4ec0"};
        b(rcx, r8);
    }

loc_c25d85e:
    // 0xc25d85e..0xc25d865
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d865..0xc25d86c
    // mov rbx,[rax+0x3A8]
    rbx = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3A8);
    // 0xc25d86c..0xc25d873
    // cmp rbx,[rax+0x3B0]
    // 0xc25d873..0xc25d879  jne 0xC25D4D0
    if (rbx != *reinterpret_cast<const std::uintptr_t*>(rax + 0x3B0))
        goto loc_c25d4d0;
    // 0xc25d879..0xc25d880
    // mov rax,[rbp+0x188]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x188));
    // 0xc25d880..0xc25d883
    // mov r13,[rax]
    r13 = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25d883..0xc25d886
    // mov r12,rbx
    r12 = rbx;
    // 0xc25d886..0xc25d889
    // sub r12,r13
    r12 -= r13;
    // 0xc25d889..0xc25d88c
    // mov rax,r12
    rax = r12;
    // 0xc25d88c..0xc25d890
    // sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xc25d890..0xc25d894
    // lea r8,[rax+1]
    r8 = rax + 1;
    // 0xc25d894..0xc25d897
    // mov r15,rax
    r15 = rax;
    // 0xc25d897..0xc25d89a
    // shr r15,1
    r15 >>= 1;
    // 0xc25d89a..0xc25d8a4
    // mov rdx,0x1FFFFFFFFFFFFFFF
    rdx = 0x1FFFFFFFFFFFFFFFull;
    // 0xc25d8a4..0xc25d8a7
    // mov rcx,rdx
    rcx = rdx;
    // 0xc25d8a7..0xc25d8aa
    // sub rcx,r15
    rcx -= r15;
    // 0xc25d8aa..0xc25d8ad
    // add r15,rax
    r15 += rax;
    // 0xc25d8ad..0xc25d8b0
    // cmp r15,r8
    // 0xc25d8b0..0xc25d8b4  cmovbe r15,r8
    if (r15 <= r8) r15 = r8;
    // 0xc25d8b4..0xc25d8b7
    // cmp rax,rcx
    // 0xc25d8b7..0xc25d8bb  cmova r15,rdx
    if (rax > rcx) r15 = rdx;
    // 0xc25d8bb..0xc25d8be
    // mov rax,r15
    rax = r15;
    // 0xc25d8be..0xc25d8c2
    // shr rax,0x3D
    // 0xc25d8c2..0xc25d8c8  jne 0xC25EA66
    if ((rax >> 61) != 0u) goto loc_c25ea66;
    // 0xc25d8c8..0xc25d8cb
    // test r15,r15
    // 0xc25d8cb..0xc25d8d2  mov [rbp+0x180],r8
    *reinterpret_cast<std::uintptr_t*>(slot(0x180)) = r8;
    // 0xc25d8d2..0xc25d8d8  je 0xC25D95E
    if (r15 == 0) goto loc_c25d95e;
    // 0xc25d8d8..0xc25d8e0
    // lea rdi,[r15*8]
    rdi = r15 * 8;
    // 0xc25d8e0..0xc25d8e7
    // cmp r15,0x200
    // 0xc25d8e7..0xc25d8e9  jb short 0xC25D935
    if (r15 < 0x200u) goto loc_c25d935;
    // 0xc25d8e9..0xc25d8f3
    // mov rax,0x1FFFFFFFFFFFFFFC
    rax = 0x1FFFFFFFFFFFFFFFull;
    // 0xc25d8f3..0xc25d8f6
    // cmp r15,rax
    // 0xc25d8f6..0xc25d8fc  jae 0xC25EA6C
    if (r15 >= 0x1FFFFFFFFFFFFFFFull) goto loc_c25ea6c;
    // 0xc25d8fc..0xc25d900
    // add rdi,0x27
    rdi += 0x27u;
    // 0xc25d900..0xc25d907
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d907..0xc25d90a
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d90a..0xc25d90e
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d90e..0xc25d911
    // mov rdx,rdi
    rdx = rdi;
    // 0xc25d911..0xc25d917
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=r15*8+7); real target in rax -> r14
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d917..0xc25d918  nop
    // 0xc25d918..0xc25d91b
    // mov r14,rax
    r14 = rax;
    // 0xc25d91b..0xc25d91e
    // test rax,rax
    // 0xc25d91e..0xc25d924  je 0xC25DCF7
    if (rax == 0) goto loc_c25dcf7;
loc_c25d924:
    // 0xc25d924..0xc25d927
    // mov rax,r14
    rax = r14;
    // 0xc25d927..0xc25d92b
    // add r14,0x27
    r14 += 0x27u;
    // 0xc25d92b..0xc25d92f
    // and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xc25d92f..0xc25d933
    // mov [r14-8],rax
    *reinterpret_cast<std::uintptr_t*>(r14 - 8) = rax;
    // 0xc25d933..0xc25d935  jmp short 0xC25D961
    goto loc_c25d961;

loc_c25d935:
    // 0xc25d935..0xc25d93c
    // mov rcx,[0x1233E1A8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25d93c..0xc25d93f
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25d93f..0xc25d943
    // mov rax,[rax+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25d943..0xc25d946
    // mov rdx,rdi
    rdx = rdi;
    // 0xc25d946..0xc25d94c
    // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=game global,
    // rdx=r15*8); real target in rax -> r14
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(
              rax)(rcx, rdx);
    // 0xc25d94c..0xc25d94d  nop
    // 0xc25d94d..0xc25d950
    // mov r14,rax
    r14 = rax;
    // 0xc25d950..0xc25d953
    // test rax,rax
    // 0xc25d953..0xc25d955  jne short 0xC25D961
    if (rax != 0) goto loc_c25d961;
    // 0xc25d955..0xc25d958
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25d958..0xc25d95d
    // call 0x9BC830  boundary alloc (rcx=r15*8)
    {
        native::Boundary<std::uintptr_t, std::uintptr_t> b{"sub_9bc830"};
        rax = b(rcx);
    }
    // 0xc25d95d..0xc25d95e  nop
loc_c25d95e:
    // 0xc25d95e..0xc25d961
    // xor r14d,r14d
    r14 = 0;

loc_c25d961:
    // 0xc25d961..0xc25d969
    // mov qword ptr [rbp+0x30],0
    *reinterpret_cast<std::uintptr_t*>(slot(0x30)) = 0;
    // 0xc25d969..0xc25d96f
    // mov [r14+r12],rsi
    *reinterpret_cast<std::uintptr_t*>(r14 + r12) = rsi;
    // 0xc25d96d..0xc25d974
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d974..0xc25d97b
    // mov rdi,[rax+0x3A0]
    rdi = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3A0);
    // 0xc25d97b..0xc25d982
    // mov rax,[rax+0x3A8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3A8);
    // 0xc25d982..0xc25d985
    // cmp rbx,rax
    // 0xc25d985..0xc25d98b  je 0xC25DA7C
    if (rbx == rax) goto loc_c25da7c;
    // 0xc25d98b..0xc25d98e
    // cmp rdi,rbx
    // 0xc25d98e..0xc25d990  je short 0xC25D9F8
    if (rdi == rbx) goto loc_c25d9f8;
    // 0xc25d990..0xc25d993
    // mov rdx,rbx
    rdx = rbx;
    // 0xc25d993..0xc25d996
    // sub rdx,rdi
    rdx -= rdi;
    // 0xc25d996..0xc25d99a
    // add rdx,0xFFFFFFFFFFFFFFF8
    rdx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25d99a..0xc25d99e
    // cmp rdx,0x38
    // 0xc25d99e..0xc25d9a0  jb short 0xC25D9C8
    if (rdx < 0x38u) goto loc_c25d9c8;
    // 0xc25d9a0..0xc25d9a3
    // mov rax,rdx
    rax = rdx;
    // 0xc25d9a3..0xc25d9a7
    // and rax,0xFFFFFFFFFFFFFFF8
    rax &= 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25d9a7..0xc25d9ab
    // lea rcx,[r14+rax]
    rcx = r14 + rax;
    // 0xc25d9ab..0xc25d9af
    // add rcx,8
    rcx += 8;
    // 0xc25d9af..0xc25d9b2
    // cmp rdi,rcx
    // 0xc25d9b2..0xc25d9b8  jae 0xC25DBB0
    if (rdi >= rcx) goto loc_c25dbb0;
    // 0xc25d9b8..0xc25d9bb
    // add rax,rdi
    rax += rdi;
    // 0xc25d9bb..0xc25d9bf
    // add rax,8
    rax += 8;
    // 0xc25d9bf..0xc25d9c2
    // cmp r14,rax
    // 0xc25d9c2..0xc25d9c8  jae 0xC25DBB0
    if (r14 >= rax) goto loc_c25dbb0;

loc_c25d9c8:
    // 0xc25d9c8..0xc25d9cb
    // mov rax,rdi
    rax = rdi;
    // 0xc25d9cb..0xc25d9ce
    // mov rcx,r14
    rcx = r14;
    // 0xc25d9ce..0xc25d9d0  xchg ax,ax
loc_c25d9d0:
    // 0xc25d9d0..0xc25d9d3
    // mov rdx,[rax]
    // 0xc25d9d3..0xc25d9da
    // mov qword ptr [rax],0
    // 0xc25d9da..0xc25d9dd
    // mov [rcx],rdx
    // 0xc25d9dd..0xc25d9e1
    // add rcx,8
    // 0xc25d9e1..0xc25d9e5
    // add rax,8
    // 0xc25d9e5..0xc25d9e8  jne short 0xC25D9D0
    while (rax != rbx) {
        rdx = *reinterpret_cast<const std::uintptr_t*>(rax);
        *reinterpret_cast<std::uintptr_t*>(rax) = 0;
        *reinterpret_cast<std::uintptr_t*>(rcx) = rdx;
        rcx += 8;
        rax += 8;
    }
loc_c25d9ea:
    // 0xc25d9ea..0xc25d9f1
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25d9f1..0xc25d9f8
    // mov rax,[rax+0x3A8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3A8);

loc_c25d9f8:
    // 0xc25d9f8..0xc25d9fb
    // cmp rbx,rax
    // 0xc25d9fb..0xc25da01  je 0xC25DADA
    if (rbx == rax) goto loc_c25dada;
    // 0xc25da01..0xc25da05
    // lea rcx,[r14+r12]
    rcx = r14 + r12;
    // 0xc25da05..0xc25da08
    // mov r8,rax
    r8 = rax;
    // 0xc25da08..0xc25da0b
    // sub r8,rbx
    r8 -= rbx;
    // 0xc25da0b..0xc25da0f
    // add r8,0xFFFFFFFFFFFFFFF8
    r8 += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25da0f..0xc25da13
    // cmp r8,0x48
    // 0xc25da13..0xc25da15  jb short 0xC25DA4B
    if (r8 < 0x48u) goto loc_c25da4b;
    // 0xc25da15..0xc25da18
    // mov rdx,r8
    rdx = r8;
    // 0xc25da18..0xc25da1c
    // and rdx,0xFFFFFFFFFFFFFFF8
    rdx &= 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25da1c..0xc25da20
    // lea r9,[rdx+rbx]
    r9 = rdx + rbx;
    // 0xc25da20..0xc25da23
    // sub r9,r13
    r9 -= r13;
    // 0xc25da23..0xc25da26
    // add r9,r14
    r9 += r14;
    // 0xc25da26..0xc25da2a
    // add r9,0x10
    r9 += 0x10;
    // 0xc25da2a..0xc25da2d
    // cmp rbx,r9
    // 0xc25da2d..0xc25da33  jae 0xC25DC08
    if (rbx >= r9) goto loc_c25dc08;
    // 0xc25da33..0xc25da36
    // add rdx,rbx
    rdx += rbx;
    // 0xc25da36..0xc25da3a
    // add rdx,8
    rdx += 8;
    // 0xc25da3a..0xc25da3e
    // lea r9,[r14+r12]
    r9 = r14 + r12;
    // 0xc25da3e..0xc25da42
    // add r9,8
    r9 += 8;
    // 0xc25da42..0xc25da45
    // cmp r9,rdx
    // 0xc25da45..0xc25da4b  jae 0xC25DC08
    if (r9 >= rdx) goto loc_c25dc08;

loc_c25da4b:
    // 0xc25da4b..0xc25da4e
    // mov rdx,rbx
    rdx = rbx;
loc_c25da4e:
    // 0xc25da4e..0xc25da52
    // add rcx,8
    rcx += 8;
    // 0xc25da52..0xc25da60  nop [rax+rax]
    // 0xc25da60..0xc25da63
    // mov r8,[rdx]
    // 0xc25da63..0xc25da6a
    // mov qword ptr [rdx],0
    // 0xc25da6a..0xc25da6d
    // mov [rcx],r8
    // 0xc25da6d..0xc25da71
    // add rdx,8
    // 0xc25da71..0xc25da75
    // add rcx,8
    // 0xc25da75..0xc25da78  jne short 0xC25DA60
    while (rdx != rax) {
        r8 = *reinterpret_cast<const std::uintptr_t*>(rdx);
        *reinterpret_cast<std::uintptr_t*>(rdx) = 0;
        *reinterpret_cast<std::uintptr_t*>(rcx) = r8;
        rdx += 8;
        rcx += 8;
    }
    // 0xc25da7a..0xc25da7c  jmp short 0xC25DADA
    goto loc_c25dada;

loc_c25dae4:
    // 0xc25dae4..0xc25dae7
    // test rdi,rdi
    // 0xc25dae7..0xc25daed  je 0xC25DB80
    if (rdi == 0) goto loc_c25db80;
    // 0xc25daed..0xc25daf4
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25daf4..0xc25dafb
    // mov rsi,[rax+0x3A8]
    rsi = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3A8);
    // 0xc25dafb..0xc25dafe
    // cmp rdi,rsi
    // 0xc25dafe..0xc25db00  jne short 0xC25DB19
    if (rdi != rsi) goto loc_c25db19;
    // 0xc25db00..0xc25db02  jmp short 0xC25DB42
    goto loc_c25db42;

loc_c25db10:
    // 0xc25db10..0xc25db14
    // add rdi,8
    rdi += 8;
    // 0xc25db14..0xc25db17
    // cmp rdi,rsi
    // 0xc25db17..0xc25db19  je short 0xC25DB38
    if (rdi == rsi) goto loc_c25db38;

loc_c25db19:
    // 0xc25db19..0xc25db1c
    // mov rbx,[rdi]
    rbx = *reinterpret_cast<const std::uintptr_t*>(rdi);
    // 0xc25db1c..0xc25db1f
    // test rbx,rbx
    // 0xc25db1f..0xc25db21  je short 0xC25DB10
    if (rbx == 0) goto loc_c25db10;
    // 0xc25db21..0xc25db24
    // mov rcx,rbx
    rcx = rbx;
    // 0xc25db24..0xc25db29  call 0x8F21D0
    sub_8f21d0(rcx);
    // 0xc25db29..0xc25db2e
    // mov edx,0x168
    edx = 0x168u;
    // 0xc25db2e..0xc25db31
    // mov rcx,rbx
    rcx = rbx;
    // 0xc25db31..0xc25db36  call 0xE935700
    sub_e935700(rcx, edx);
    // 0xc25db36..0xc25db38  jmp short 0xC25DB10
    goto loc_c25db10;

loc_c25db38:
    // 0xc25db38..0xc25db3f
    // mov rax,[rbp+0x188]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x188));
    // 0xc25db3f..0xc25db42  mov rdi,[rax]
    rdi = *reinterpret_cast<const std::uintptr_t*>(rax);

loc_c25db42:
    // 0xc25db42..0xc25db49
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25db49..0xc25db50
    // mov rdx,[rax+0x3B0]
    rdx = *reinterpret_cast<const std::uintptr_t*>(rax + 0x3B0);
    // 0xc25db50..0xc25db53
    // sub rdx,rdi
    rdx -= rdi;
    // 0xc25db53..0xc25db5a
    // cmp rdx,0x1000
    // 0xc25db5a..0xc25db5c  jb short 0xC25DB78
    if (rdx < 0x1000) goto loc_c25db78;
    // 0xc25db5c..0xc25db60
    // mov rax,[rdi-8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi - 8);
    // 0xc25db60..0xc25db64
    // add rdi,0xFFFFFFFFFFFFFFF8
    rdi += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25db64..0xc25db67
    // sub rdi,rax
    rdi -= rax;
    // 0xc25db67..0xc25db6b
    // cmp rdi,0x20
    // 0xc25db6b..0xc25db71  jae 0xC25EA4C
    if (rdi >= 0x20) goto loc_c25ea4c;
    // 0xc25db71..0xc25db75
    // add rdx,0x27
    rdx += 0x27u;
    // 0xc25db75..0xc25db78
    // mov rdi,rax
    rdi = rax;

loc_c25db78:
    // 0xc25db78..0xc25db7b
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25db7b..0xc25db80  call 0xE935700
    sub_e935700(rcx, edx);

loc_c25db80:
    // 0xc25db80..0xc25db87
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25db87..0xc25db8e
    // mov [rcx+0x3A0],r14
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x3A0) = r14;
    // 0xc25db8e..0xc25db95
    // mov rax,[rbp+0x180]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x180));
    // 0xc25db95..0xc25db99
    // lea rax,[r14+rax*8]
    rax = r14 + rax * 8;
    // 0xc25db99..0xc25dba0
    // mov [rcx+0x3A8],rax
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x3A8) = rax;
    // 0xc25dba0..0xc25dba4
    // lea rax,[r14+r15*8]
    rax = r14 + r15 * 8;
    // 0xc25dba4..0xc25dbab
    // mov [rcx+0x3B0],rax
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x3B0) = rax;
    // 0xc25dbab..0xc25dbb0  jmp 0xC25D4DB
    goto loc_c25d4db;

loc_c25da7c:
    // 0xc25da7c..0xc25da7f
    // cmp rdi,rbx
    // 0xc25da7f..0xc25da81  je short 0xC25DAE4
    if (rdi == rbx) goto loc_c25dae4;
    // 0xc25da81..0xc25da84
    // mov rdx,rbx
    rdx = rbx;
    // 0xc25da84..0xc25da87
    // sub rdx,rdi
    rdx -= rdi;
    // 0xc25da87..0xc25da8b
    // add rdx,0xFFFFFFFFFFFFFFF8
    rdx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25da8b..0xc25da8f
    // cmp rdx,0x38
    // 0xc25da8f..0xc25da91  jb short 0xC25DAB9
    if (rdx < 0x38u) goto loc_c25dab9;
    // 0xc25da91..0xc25da94
    // mov rax,rdx
    rax = rdx;
    // 0xc25da94..0xc25da98
    // and rax,0xFFFFFFFFFFFFFFF8
    rax &= 0xFFFFFFFFFFFFFFF8ull;
    // 0xc25da98..0xc25da9c
    // lea rcx,[r14+rax]
    rcx = r14 + rax;
    // 0xc25da9c..0xc25daa0
    // add rcx,8
    rcx += 8;
    // 0xc25daa0..0xc25daa3
    // cmp rdi,rcx
    // 0xc25daa3..0xc25daa9  jae 0xC25DC68
    if (rdi >= rcx) goto loc_c25dc68;
    // 0xc25daa9..0xc25daac
    // add rax,rdi
    rax += rdi;
    // 0xc25daac..0xc25dab0
    // add rax,8
    rax += 8;
    // 0xc25dab0..0xc25dab3
    // cmp r14,rax
    // 0xc25dab3..0xc25dab9  jae 0xC25DC68
    if (r14 >= rax) goto loc_c25dc68;

loc_c25dab9:
    // 0xc25dab9..0xc25dabc
    // mov rax,rdi
    rax = rdi;
    // 0xc25dabc..0xc25dabf
    // mov rcx,r14
    rcx = r14;
    // 0xc25dabf..0xc25dac0  nop
    // 0xc25dac0..0xc25dac3
    // mov rdx,[rax]
    // 0xc25dac3..0xc25daca
    // mov qword ptr [rax],0
    // 0xc25daca..0xc25dacd
    // mov [rcx],rdx
    // 0xc25dacd..0xc25dad1
    // add rcx,8
    // 0xc25dad1..0xc25dad5
    // add rax,8
    // 0xc25dad5..0xc25dad8  jne short 0xC25DAC0
loc_c25dac0:
    while (rax != rbx) {
        rdx = *reinterpret_cast<const std::uintptr_t*>(rax);
        *reinterpret_cast<std::uintptr_t*>(rax) = 0;
        *reinterpret_cast<std::uintptr_t*>(rcx) = rdx;
        rcx += 8;
        rax += 8;
    }

loc_c25dada:  // (no-op join point; blocks above jump straight here)
    ;

    // ---- 16-byte unrolled move variants (dst=r14, src=rdi, count pairs in rdx) ----

loc_c25dbb0:
    // 0xc25dbb0..0xc25dbb4
    // shr rdx,3
    rdx >>= 3;
    // 0xc25dbb4..0xc25dbb7
    // inc rdx
    ++rdx;
    // 0xc25dbb7..0xc25dbba
    // mov r8,rdx
    r8 = rdx;
    // 0xc25dbba..0xc25dc03
    // and r8,0xFFFFFFFFFFFFFFFC   (round pair count down to mult of 4)
    r8 &= 0xFFFFFFFFFFFFFFFCull;
    {
        std::uintptr_t r9 = 0;
        // 0xc25dc03..0xc25dc08  lea rax,[rdi+r8*8]
        rax = rdi + r8 * 8;
        // 0xc25dc08? no: 0xc25dc02-ish  lea rcx,[r14+r8*8]
        rcx = r14 + r8 * 8;
        // 0xc25dc06..0xc25dc0a  xor r9d,r9d   (done: r9 = 0)
        // 0xc25dbd0 loop:
        for (; r9 < r8; r9 += 4) {
            alignas(16) std::uint8_t xmm0[16], xmm1[16];
            // 0xc25dbd0..0xc25dbd5  movups xmm0,[rdi+r9*8]
            std::memcpy(xmm0, reinterpret_cast<const void*>(rdi + r9 * 8), 16);
            // 0xc25dbd5..0xc25dbdb  movups xmm1,[rdi+r9*8+0x10]
            std::memcpy(xmm1, reinterpret_cast<const void*>(rdi + r9 * 8 + 0x10), 16);
            // 0xc25dbdb..0xc25dbe0  movups [rdi+r9*8],xmm6  (zero src)
            // 0xc25dbe0..0xc25dbe6  movups [rdi+r9*8+0x10],xmm6
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 16) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 24) = 0;
            // 0xc25dbe6..0xc25dbeb  movups [r14+r9*8],xmm0
            // 0xc25dbeb..0xc25dbf1  movups [r14+r9*8+0x10],xmm1
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm0);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm0 + 8);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 16) =
                *reinterpret_cast<const std::uint64_t*>(xmm1);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 24) =
                *reinterpret_cast<const std::uint64_t*>(xmm1 + 8);
        }
        // 0xc25dbf1..0xc25dbf5  add r9,4   (loop increment, done)
        // 0xc25dbf5..0xc25dbf8  cmp r8,r9
        // 0xc25dbf8..0xc25dbfa  jne short 0xC25DBD0
        // (loop exits with r9 == r8; rax/rcx still point past the unrolled part)
        // 0xc25dbfa..0xc25dbfd
        // cmp rdx,r8
        // 0xc25dbfd..0xc25dc03  jne 0xC25D9D0   (scalar tail for the remaining pairs)
        if (rdx != r8) goto loc_c25d9d0;
        // 0xc25dc03..0xc25dc08  jmp 0xC25D9EA
        goto loc_c25d9ea;
    }

loc_c25dc08:
    // 0xc25dc08..0xc25dc0c
    // shr r8,3
    r8 >>= 3;
    // 0xc25dc0c..0xc25dc0f
    // inc r8
    ++r8;
    // 0xc25dc0f..0xc25dc12
    // mov r9,r8
    r9 = r8;
    // 0xc25dc12..0xc25dc16
    // and r9,0xFFFFFFFFFFFFFFFC
    r9 &= 0xFFFFFFFFFFFFFFFCull;
    // 0xc25dc16..0xc25dc1a
    // lea rdx,[rbx+r9*8]
    rdx = rbx + r9 * 8;
    // 0xc25dc1a..0xc25dc1e
    // lea rcx,[rcx+r9*8]
    rcx = rcx + r9 * 8;
    // 0xc25dc1e..0xc25dc22
    // lea r10,[r14+r12]
    r10 = r14 + r12;
    // 0xc25dc22..0xc25dc26
    // add r10,0x18
    r10 += 0x18;
    // 0xc25dc26..0xc25dc29
    // xor r11d,r11d
    {
        std::uintptr_t r11 = 0;
        // 0xc25dc30 loop:
        for (; r11 < r9; r11 += 4) {
            alignas(16) std::uint8_t xmm0[16], xmm1[16];
            // 0xc25dc30..0xc25dc35  movups xmm0,[rbx+r11*8]
            std::memcpy(xmm0, reinterpret_cast<const void*>(rbx + r11 * 8), 16);
            // 0xc25dc35..0xc25dc3b  movups xmm1,[rbx+r11*8+0x10]
            std::memcpy(xmm1, reinterpret_cast<const void*>(rbx + r11 * 8 + 0x10), 16);
            // 0xc25dc3b..0xc25dc40  movups [rbx+r11*8],xmm6  (zero src)
            // 0xc25dc40..0xc25dc46  movups [rbx+r11*8+0x10],xmm6
            *reinterpret_cast<std::uint64_t*>(rbx + r11 * 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rbx + r11 * 8 + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rbx + r11 * 8 + 16) = 0;
            *reinterpret_cast<std::uint64_t*>(rbx + r11 * 8 + 24) = 0;
            // 0xc25dc46..0xc25dc4c  movups [r10+r11*8-0x10],xmm0
            // 0xc25dc4c..0xc25dc51  movups [r10+r11*8],xmm1
            *reinterpret_cast<std::uint64_t*>(r10 + r11 * 8 - 0x10) =
                *reinterpret_cast<const std::uint64_t*>(xmm0);
            *reinterpret_cast<std::uint64_t*>(r10 + r11 * 8 - 0x10 + 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm0 + 8);
            *reinterpret_cast<std::uint64_t*>(r10 + r11 * 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm1);
            *reinterpret_cast<std::uint64_t*>(r10 + r11 * 8 + 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm1 + 8);
        }
        // 0xc25dc51..0xc25dc55  add r11,4
        // 0xc25dc55..0xc25dc58  cmp r9,r11
        // 0xc25dc58..0xc25dc5a  jne short 0xC25DC30
        // (r11 == r9 at exit)
    }
    // 0xc25dc5a..0xc25dc5d
    // cmp r8,r9
    // 0xc25dc5d..0xc25dc5f  je 0xC25DADA
    if (r8 == r9) goto loc_c25dada;
    // 0xc25dc63..0xc25dc68  jmp 0xC25DA4E
    goto loc_c25da4e;

loc_c25dc68:
    // 0xc25dc68..0xc25dc6c
    // shr rdx,3
    rdx >>= 3;
    // 0xc25dc6c..0xc25dc6f
    // inc rdx
    ++rdx;
    // 0xc25dc6f..0xc25dc72
    // mov r8,rdx
    r8 = rdx;
    // 0xc25dc72..0xc25dc7a
    // and r8,0xFFFFFFFFFFFFFFFC
    r8 &= 0xFFFFFFFFFFFFFFFCull;
    {
        std::uintptr_t r9 = 0;
        // 0xc25dc76..0xc25dc7a  lea rax,[rdi+r8*8]
        rax = rdi + r8 * 8;
        // 0xc25dc7a..0xc25dc81  lea rcx,[r14+r8*8]
        rcx = r14 + r8 * 8;
        // 0xc25dc7e..0xc25dc86  xor r9d,r9d   (done: r9 = 0)
        // 0xc25dc90 loop:
        for (; r9 < r8; r9 += 4) {
            alignas(16) std::uint8_t xmm0[16], xmm1[16];
            // 0xc25dc90..0xc25dc95  movups xmm0,[rdi+r9*8]
            std::memcpy(xmm0, reinterpret_cast<const void*>(rdi + r9 * 8), 16);
            // 0xc25dc95..0xc25dc9b  movups xmm1,[rdi+r9*8+0x10]
            std::memcpy(xmm1, reinterpret_cast<const void*>(rdi + r9 * 8 + 0x10), 16);
            // 0xc25dc9b..0xc25dca0  movups [rdi+r9*8],xmm6  (zero src)
            // 0xc25dca0..0xc25dca6  movups [rdi+r9*8+0x10],xmm6
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 16) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi + r9 * 8 + 24) = 0;
            // 0xc25dca6..0xc25dcab  movups [r14+r9*8],xmm0
            // 0xc25dcab..0xc25dcb1  movups [r14+r9*8+0x10],xmm1
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm0);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 8) =
                *reinterpret_cast<const std::uint64_t*>(xmm0 + 8);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 16) =
                *reinterpret_cast<const std::uint64_t*>(xmm1);
            *reinterpret_cast<std::uint64_t*>(r14 + r9 * 8 + 24) =
                *reinterpret_cast<const std::uint64_t*>(xmm1 + 8);
        }
    }
    // 0xc25dcb1..0xc25dcb5  add r9,4
    // 0xc25dcb5..0xc25dcb8  cmp r8,r9
    // 0xc25dcb8..0xc25dcba  jne short 0xC25DC90
    // 0xc25dcba..0xc25dcbd
    // cmp rdx,r8
    // 0xc25dcba..0xc25dcbd
    // cmp rdx,r8
    // 0xc25dcbd..0xc25dcc3  jne 0xC25DAC0
    if (rdx != r8) goto loc_c25dac0;
    // 0xc25dcc3..0xc25dcc8  jmp 0xC25DADA
    goto loc_c25dada;

loc_c25dcc8:
    // 0xc25dcc8..0xc25dccd
    // mov ecx,0x168
    ecx = 0x168u;
    // 0xc25dccd..0xc25dcd2  call 0x9BC830  boundary alloc (rcx=0x168)
    {
        native::Boundary<std::uintptr_t, std::uintptr_t> b{"sub_9bc830"};
        rax = b(rcx);
    }
    // 0xc25dcd2..0xc25dcd3  nop
    // 0xc25dcd3..0xc25dcd8  jmp 0xC25D6C1
    goto loc_c25d6c1;

loc_c25dcd8:
    // 0xc25dcd8..0xc25dcdb
    // mov rcx,rbx
    rcx = rbx;
    // 0xc25dcdb..0xc25dce0  call 0x9BC830  boundary alloc (rcx=rbx)
    {
        native::Boundary<std::uintptr_t, std::uintptr_t> b{"sub_9bc830"};
        rax = b(rcx);
    }
    // 0xc25dce0..0xc25dce1  nop
    // 0xc25dce1..0xc25dce6  jmp 0xC25D5BE
    goto loc_c25d5be;

loc_c25dce6:
    // 0xc25dce6..0xc25dce9
    // mov rcx,rbx
    rcx = rbx;
    // 0xc25dce9..0xc25dcee  call 0x9BC830  boundary alloc (rcx=rbx)
    {
        native::Boundary<std::uintptr_t, std::uintptr_t> b{"sub_9bc830"};
        rax = b(rcx);
    }
    // 0xc25dcee..0xc25dcef  nop
    // 0xc25dcef..0xc25dcf2  xor r12d,r12d
    r12 = 0;
    // 0xc25dcf2..0xc25dcf7  jmp 0xC25D5EA
    goto loc_c25d5ea;

loc_c25dcf7:
    // 0xc25dcf7..0xc25dcfa
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25dcfa..0xc25dcff  call 0x9BC830  boundary alloc (rcx=rdi)
    {
        native::Boundary<std::uintptr_t, std::uintptr_t> b{"sub_9bc830"};
        rax = b(rcx);
    }
    // 0xc25dcff..0xc25dd00  nop
    // 0xc25dd00..0xc25dd05  jmp 0xC25D924
    goto loc_c25d924;

loc_c25dd05:
    // 0xc25dd05..0xc25dd0c
    // mov rcx,[rbp+0xE8]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0xE8));
    // 0xc25dd0c..0xc25dd0f
    // test rcx,rcx
    // 0xc25dd0f..0xc25dd16
    // lea r15,[rbp+0xB0]
    r15 = reinterpret_cast<std::uintptr_t>(slot(0xB0));
    // 0xc25dd16..0xc25dd18  je short 0xC25DD2B
    if (rcx == 0) goto loc_c25dd2b;
    // 0xc25dd18..0xc25dd1b
    // cmp rcx,r15
    // 0xc25dd1b..0xc25dd1e  setne dl
    dl = (rcx != r15) ? 1u : 0u;
    // 0xc25dd1e..0xc25dd21
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25dd21..0xc25dd25
    // mov rax,[rax+0x20]   (vfptr[8])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25dd25..0xc25dd2b  call qword ptr [0xF99FFA0]  virtual call vfptr[8](rcx=object, rdx=setne); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(rdx));
loc_c25dd2b:
    // 0xc25dd2b..0xc25dd32
    // mov r14,[rbp+0x260]
    r14 = *reinterpret_cast<const std::uintptr_t*>(slot(0x260));
    // 0xc25dd32..0xc25dd39
    // mov rdi,[r14+0x138]
    rdi = *reinterpret_cast<const std::uintptr_t*>(r14 + 0x138);
    // 0xc25dd39..0xc25dd40
    // mov rax,[rbp+0x270]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25dd40..0xc25dd47
    // mov [r14+0x138],rax
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x138) = rax;
    // 0xc25dd47..0xc25dd4a
    // test rdi,rdi
    // 0xc25dd4a..0xc25dd4c  je short 0xC25DD61
    if (rdi == 0) goto loc_c25dd61;
    // 0xc25dd4c..0xc25dd4f
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25dd4f..0xc25dd54  call 0x8F1FA0   sub_8f1fa0(rcx=rdi)
    {
        auto __r = sub_8f1fa0(rcx);
        (void)__r;
    }
    // 0xc25dd54..0xc25dd59
    // mov edx,0x3D0
    edx = 0x3D0u;
    // 0xc25dd59..0xc25dd5c
    // mov rcx,rdi
    rcx = rdi;
    // 0xc25dd5c..0xc25dd61  call 0xE935700   sub_e935700(rcx=rdi, edx=0x3D0)
    {
        auto __r = sub_e935700(rcx, static_cast<std::uint32_t>(edx));
        (void)__r;
    }

loc_c25dd61:
    // 0xc25dd61..0xc25dd66
    // cmp dword ptr [r14+8],3
    // 0xc25dd66..0xc25dd6a  sete sil
    sil = (*reinterpret_cast<const std::uint32_t*>(r14 + 8) == 3u) ? 1u : 0u;
    // 0xc25dd6a..0xc25dd71
    // mov rax,[rbp+0x268]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x268));
    // 0xc25dd71..0xc25dd75
    // and sil,[rax+0x10]
    sil &= *reinterpret_cast<const std::uint8_t*>(rax + 0x10);
    // 0xc25dd75..0xc25dd7f
    // mov dword ptr [rbp+0x250],3
    *reinterpret_cast<std::uint32_t*>(slot(0x250)) = 3u;
    // 0xc25dd7f..0xc25dd82
    // mov rax,[rax]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25dd82..0xc25dd85
    // movups xmm0,[rax]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(rax), 16);
    }
    // 0xc25dd85..0xc25dd89
    // movups xmm1,[rax+0x10]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(rax + 0x10), 16);
    }
    // 0xc25dd89..0xc25dd8d
    // movups xmm2,[rax+0x20]
    {
        alignas(16) std::uint8_t xmm2[16];
        std::memcpy(xmm2, reinterpret_cast<const void*>(rax + 0x20), 16);
    }
    // 0xc25dd8d..0xc25dd91
    // movups xmm3,[rax+0x30]
    {
        alignas(16) std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<const void*>(rax + 0x30), 16);
    }
    // 0xc25dd91..0xc25dd98
    // movaps [rbp+0xA0],xmm3
    *reinterpret_cast<std::uint64_t*>(slot(0xA0)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0xA0) + 8) = 0;
    // 0xc25dd98..0xc25dd9f
    // movaps [rbp+0x90],xmm2
    *reinterpret_cast<std::uint64_t*>(slot(0x90)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x90) + 8) = 0;
    // 0xc25dd9f..0xc25dda6
    // movaps [rbp+0x80],xmm1
    *reinterpret_cast<std::uint64_t*>(slot(0x80)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x80) + 8) = 0;
    // 0xc25dda6..0xc25ddaa
    // movaps [rbp+0x70],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x70)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x70) + 8) = 0;
    // 0xc25ddaa..0xc25ddb5
    // mov qword ptr [rbp+0xE8],0
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = 0;
    // 0xc25ddb5..0xc25ddbc
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25ddbc..0xc25ddbf
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25ddbf..0xc25ddc3
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25ddc3..0xc25ddc8
    // mov edx,0x58
    edx = 0x58u;
    // 0xc25ddc8..0xc25ddce  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x58); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25ddce..0xc25ddcf  nop
    // 0xc25ddcf..0xc25ddd2
    // mov rdi,rax
    rdi = rax;
    // 0xc25ddd2..0xc25ddd5
    // test rax,rax
    // 0xc25ddd5..0xc25dddb  je 0xC25E8FB   (outside chunk, c02/c03)
    if (rax == 0) goto loc_c25e8fb;
    // 0xc25dddb..0xc25dde2
    // lea rax,[0xF4783F0]
    rax = native::imageBase() + 0xF4783F0ull;
    // 0xc25dde2..0xc25dde5
    // mov [rdi],rax
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    // 0xc25dde5..0xc25dde9
    // movaps xmm0,[rbp+0x70]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0x70)), 16);
    }
    // 0xc25dde9..0xc25ddf0
    // movaps xmm1,[rbp+0x80]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(slot(0x80)), 16);
    }
    // 0xc25ddf0..0xc25ddf7
    // movaps xmm2,[rbp+0x90]
    {
        alignas(16) std::uint8_t xmm2[16];
        std::memcpy(xmm2, reinterpret_cast<const void*>(slot(0x90)), 16);
    }
    // 0xc25ddf7..0xc25ddfe
    // movaps xmm3,[rbp+0xA0]
    {
        alignas(16) std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<const void*>(slot(0xA0)), 16);
    }
    // 0xc25ddfe..0xc25de02
    // movups [rdi+8],xmm0
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 16) = 0;
    // 0xc25de02..0xc25de06
    // movups [rdi+0x18],xmm1
    *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x20) = 0;
    // 0xc25de06..0xc25de0a
    // movups [rdi+0x28],xmm2
    *reinterpret_cast<std::uint64_t*>(rdi + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x30) = 0;
    // 0xc25de0a..0xc25de0e
    // movups [rdi+0x38],xmm3
    *reinterpret_cast<std::uint64_t*>(rdi + 0x38) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x40) = 0;
    // 0xc25de0e..0xc25de15
    // lea rax,[rbp+0x250]
    rax = reinterpret_cast<std::uintptr_t>(slot(0x250));
    // 0xc25de15..0xc25de19
    // mov [rdi+0x48],rax
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x48) = rax;
    // 0xc25de19..0xc25de1d
    // mov [rdi+0x50],sil
    *reinterpret_cast<std::uint8_t*>(rdi + 0x50) = static_cast<std::uint8_t>(sil);
    // 0xc25de1d..0xc25de24
    // mov [rbp+0xE8],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = rdi;
    // 0xc25de24..0xc25de27
    // mov rcx,r14
    rcx = r14;
    // 0xc25de27..0xc25de2a
    // mov rdx,r15
    rdx = r15;
    // 0xc25de2a..0xc25de31
    // mov [rbp+0x270],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0x270)) = rdi;
    // 0xc25de31..0xc25de36  call 0xC25C5C0   sub_c25c5c0(rcx=r14, rdx=r15, r8)
    {
        auto __r = sub_c25c5c0(rcx, rdx, r8);
        (void)__r;
    }
    // 0xc25de36..0xc25de37  nop
    // 0xc25de37..0xc25de39
    // mov ebx,eax
    ebx = static_cast<std::uint32_t>(eax);
    // 0xc25de39..0xc25de40
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25de40..0xc25de43
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25de43..0xc25de47
    // mov rax,[rax+0x20]   (vfptr[8])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25de47..0xc25de49
    // mov dl,1
    dl = 1u;
    // 0xc25de49..0xc25de4f  call qword ptr [0xF99FFA0]  virtual call vfptr[8](rcx=object, rdx=1); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(rdx));
    // 0xc25de4f..0xc25de51
    // test bl,bl
    // 0xc25de51..0xc25de53  je short 0xC25DE8E
    if (bl == 0) goto loc_c25de8e;
    // 0xc25de53..0xc25de5a
    // cmp dword ptr [rbp+0x250],1
    // 0xc25de5a..0xc25de5d  sete al
    al = (*reinterpret_cast<const std::uint32_t*>(slot(0x250)) == 1u) ? 1u : 0u;
    // 0xc25de5d..0xc25de60
    // and sil,al
    sil &= al;
    // 0xc25de60..0xc25de64
    // cmp sil,1
    // 0xc25de64..0xc25de6b
    // mov rdi,[rbp+0x268]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x268));
    // 0xc25de6b..0xc25de6d  jne short 0xC25DEA1
    if (sil != 1u) goto loc_c25dea1;
    // 0xc25de6d..0xc25de74
    // movaps [rbp+0x200],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(slot(0x200)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x200) + 8) = 0;
    // 0xc25de74..0xc25de78
    // mov rax,[rdi+8]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 8);
    // 0xc25de78..0xc25de7b
    // test rax,rax
    // 0xc25de7b..0xc25de81  je 0xC25E1EF   (outside chunk)
    if (rax == 0) goto loc_c25e1ef;
    // 0xc25de81..0xc25de85
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25de85..0xc25de89
    // mov rbx,[rdi+8]
    rbx = *reinterpret_cast<const std::uintptr_t*>(rdi + 8);
    // 0xc25de89..0xc25de8e  jmp 0xC25E1F1   (outside chunk)
    goto loc_c25e1f1;

loc_c25de8e:
    // 0xc25de8e..0xc25de95
    // mov byte ptr [rbp+0x130],0
    *reinterpret_cast<std::uint8_t*>(slot(0x130)) = 0;
    // 0xc25de95..0xc25de9c
    // mov byte ptr [rbp+0x170],4
    *reinterpret_cast<std::uint8_t*>(slot(0x170)) = 4u;
    // 0xc25de9c..0xc25dea1  jmp 0xC25E4D4   (outside chunk)
    goto loc_c25e4d4;

loc_c25dea1:
    // 0xc25dea1..0xc25dea8
    // mov byte ptr [rbp+0x170],3
    *reinterpret_cast<std::uint8_t*>(slot(0x170)) = 3u;
    // 0xc25dea8..0xc25dead  jmp 0xC25E4DB   (outside chunk)
    goto loc_c25e4db;

loc_c25dead:
    // 0xc25dead..0xc25deb0
    // xor r15d,r15d
    r15 = 0;
loc_c25deb0:
    // 0xc25deb0..0xc25deb3
    // mov rbx,[rdi]
    rbx = *reinterpret_cast<const std::uintptr_t*>(rdi);
    // 0xc25deb3..0xc25deba
    // mov [rbp+0x190],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x190)) = rbx;
    // 0xc25deba..0xc25dec1
    // mov [rbp+0x198],r15
    *reinterpret_cast<std::uintptr_t*>(slot(0x198)) = r15;
    // 0xc25dec1..0xc25dec5
    // movzx eax,byte ptr [rdi+0x10]
    eax = *reinterpret_cast<const std::uint8_t*>(rdi + 0x10);
    // 0xc25dec5..0xc25decb
    // mov [rbp+0x1A0],al
    *reinterpret_cast<std::uint8_t*>(slot(0x1A0)) = static_cast<std::uint8_t>(eax);
    // 0xc25decb..0xc25decf
    // mov rax,[rdi+0x14]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x14);
    // 0xc25decf..0xc25ded6
    // mov [rbp+0x1A4],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x1A4)) = rax;
    // 0xc25ded6..0xc25dedd
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25dedd..0xc25dee0
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25dee0..0xc25dee4
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25dee4..0xc25dee9
    // mov edx,0x18
    edx = 0x18u;
    // 0xc25dee9..0xc25deef  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x18); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25deef..0xc25def0  nop
    // 0xc25def0..0xc25def3
    // mov rdi,rax
    rdi = rax;
    // 0xc25def3..0xc25def6
    // test rax,rax
    // 0xc25def6..0xc25defc  je 0xC25E90B   (outside chunk)
    if (rax == 0) goto loc_c25e90b;
    // 0xc25defc..0xc25df06
    // mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xc25df06..0xc25df0a
    // mov [rdi+8],rax
    *reinterpret_cast<std::uintptr_t*>(rdi + 8) = rax;
    // 0xc25df0a..0xc25df11
    // lea rax,[0xEFCC490]
    rax = native::imageBase() + 0xEFCC490ull;
    // 0xc25df11..0xc25df14
    // mov [rdi],rax
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    // 0xc25df14..0xc25df17
    // mov rax,rdi
    rax = rdi;
    // 0xc25df17..0xc25df1b
    // add rax,0x10
    rax += 0x10ull;
    // 0xc25df1b..0xc25df1f
    // mov byte ptr [rdi+0x10],0
    *reinterpret_cast<std::uint8_t*>(rdi + 0x10) = 0;
    // 0xc25df1f..0xc25df26
    // mov [rbp+0x1B0],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x1B0)) = rax;
    // 0xc25df26..0xc25df2d
    // mov [rbp+0x1B8],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0x1B8)) = rdi;
    // 0xc25df2d..0xc25df34
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25df34..0xc25df37
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25df37..0xc25df3b
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25df3b..0xc25df40
    // mov edx,0x18
    edx = 0x18u;
    // 0xc25df40..0xc25df46  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x18); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25df46..0xc25df47  nop
    // 0xc25df47..0xc25df4a
    // mov r14,rax
    r14 = rax;
    // 0xc25df4a..0xc25df4d
    // test rax,rax
    // 0xc25df4d..0xc25df53  je 0xC25E91B   (outside chunk)
    if (rax == 0) goto loc_c25e91b;
    // 0xc25df53..0xc25df5d
    // mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xc25df5d..0xc25df61
    // mov [r14+8],rax
    *reinterpret_cast<std::uintptr_t*>(r14 + 8) = rax;
    // 0xc25df61..0xc25df68
    // lea rax,[0xEFCC490]
    rax = native::imageBase() + 0xEFCC490ull;
    // 0xc25df68..0xc25df6b
    // mov [r14],rax
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;
    // 0xc25df6b..0xc25df6e
    // mov rax,r14
    rax = r14;
    // 0xc25df6e..0xc25df72
    // add rax,0x10
    rax += 0x10ull;
    // 0xc25df72..0xc25df76
    // mov [r14+0x10],esi
    *reinterpret_cast<std::uint32_t*>(r14 + 0x10) = esi;
    // 0xc25df76..0xc25df7d
    // mov [rbp+0x1C0],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x1C0)) = rax;
    // 0xc25df7d..0xc25df84
    // mov [rbp+0x1C8],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0x1C8)) = r14;
    // 0xc25df84..0xc25df8b
    // movaps [rbp+0xB0],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(slot(0xB0)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0xB0) + 8) = 0;
    // 0xc25df8b..0xc25df8e
    // test r15,r15
    // 0xc25df8e..0xc25df94  je 0xC25E049
    if (r15 == 0) goto loc_c25e049;
    // 0xc25df94..0xc25df99
    // lock inc dword ptr [r15+8]
    ++(*reinterpret_cast<std::uint32_t*>(r15 + 8));
    // 0xc25df99..0xc25dfa0
    // mov rbx,[rbp+0x190]
    rbx = *reinterpret_cast<const std::uintptr_t*>(slot(0x190));
    // 0xc25dfa0..0xc25dfa7
    // mov rax,[rbp+0x198]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x198));
    // 0xc25dfa7..0xc25dfae
    // mov rdi,[rbp+0x1B8]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x1B8));
    // 0xc25dfae..0xc25dfb3  jmp 0xC25E04B
    goto loc_c25e04b;

loc_c25dfb3:
    // 0xc25dfb3..0xc25dfb5
    // xor eax,eax
    eax = 0u;
loc_c25dfb5:
    // 0xc25dfb5..0xc25dfb8
    // mov rcx,[rdi]
    rcx = *reinterpret_cast<const std::uintptr_t*>(rdi);
    // 0xc25dfb8..0xc25dfbf
    // mov [rbp+0x130],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x130)) = rcx;
    // 0xc25dfbf..0xc25dfc6
    // mov [rbp+0x138],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x138)) = rax;
    // 0xc25dfc6..0xc25dfca
    // mov rcx,[rbp+0x50]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x50));
    // 0xc25dfca..0xc25dfcd
    // mov eax,[rcx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
    // 0xc25dfcd..0xc25dfd4
    // lea rdx,[rbp+0x140]
    rdx = reinterpret_cast<std::uintptr_t>(slot(0x140));
    // 0xc25dfd4..0xc25dfd7
    // mov [rdx+8],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 8) = eax;
    // 0xc25dfd7..0xc25dfda
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25dfda..0xc25dfdd
    // mov [rdx],rax
    *reinterpret_cast<std::uintptr_t*>(rdx) = rax;
    // 0xc25dfdd..0xc25dfe1
    // movaps [rdx+0x10],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rdx + 0x18) = 0;
    // 0xc25dfe1..0xc25dfe5
    // mov rax,[rdi+0x28]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x28);
    // 0xc25dfe5..0xc25dfe8
    // test rax,rax
    // 0xc25dfe8..0xc25dfea  je short 0xC25DFF4
    if (rax == 0) goto loc_c25dff4;
    // 0xc25dfea..0xc25dfee
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25dfee..0xc25dff2
    // mov rax,[rdi+0x28]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x28);
    // 0xc25dff2..0xc25dff4  jmp short 0xC25DFF6
    goto loc_c25dff6;

loc_c25dff4:
    // 0xc25dff4..0xc25dff6
    // xor eax,eax
    eax = 0u;

loc_c25dff6:
    // 0xc25dff6..0xc25dffa
    // mov rcx,[rdi+0x20]
    rcx = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x20);
    // 0xc25dffa..0xc25e001
    // mov [rbp+0x150],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x150)) = rcx;
    // 0xc25e001..0xc25e008
    // mov [rbp+0x158],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x158)) = rax;
    // 0xc25e008..0xc25e00f
    // lea rax,[rbp+0x140]
    rax = reinterpret_cast<std::uintptr_t>(slot(0x140));
    // 0xc25e00f..0xc25e013
    // movaps [rax+0x20],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x28) = 0;
    // 0xc25e013..0xc25e017
    // mov rax,[rdi+0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x38);
    // 0xc25e017..0xc25e01a
    // test rax,rax
    // 0xc25e01a..0xc25e01c  je short 0xC25E026
    if (rax == 0) goto loc_c25e026;
    // 0xc25e01c..0xc25e020
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25e020..0xc25e024
    // mov rax,[rdi+0x38]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x38);
    // 0xc25e024..0xc25e026  jmp short 0xC25E028
    goto loc_c25e028;

loc_c25e026:
    // 0xc25e026..0xc25e028
    // xor eax,eax
    eax = 0u;

loc_c25e028:
    // 0xc25e028..0xc25e02c
    // mov rcx,[rbp+0x48]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x48));
    // 0xc25e02c..0xc25e02f
    // mov rcx,[rcx]
    rcx = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e02f..0xc25e036
    // mov [rbp+0x160],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0x160)) = rcx;
    // 0xc25e036..0xc25e03d
    // mov [rbp+0x168],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x168)) = rax;
    // 0xc25e03d..0xc25e044
    // mov byte ptr [rbp+0x170],2
    *reinterpret_cast<std::uint8_t*>(slot(0x170)) = 2u;
    // 0xc25e044..0xc25e049  jmp 0xC25E870   (outside chunk)
    goto loc_c25e870;

loc_c25e049:
    // 0xc25e049..0xc25e04b
    // xor eax,eax
    eax = 0u;
loc_c25e04b:
    // 0xc25e04b..0xc25e052
    // lea r15,[rbp+0xB0]
    r15 = reinterpret_cast<std::uintptr_t>(slot(0xB0));
    // 0xc25e052..0xc25e059
    // mov [rbp+0xB0],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0xB0)) = rbx;
    // 0xc25e059..0xc25e060
    // mov [rbp+0xB8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = rax;
    // 0xc25e060..0xc25e067
    // lea rcx,[rbp+0x1A0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x1A0));
    // 0xc25e067..0xc25e06a
    // mov eax,[rcx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
    // 0xc25e06a..0xc25e071
    // lea rdx,[rbp+0xC0]
    rdx = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e071..0xc25e074
    // mov [rdx+8],eax
    *reinterpret_cast<std::uint32_t*>(rdx + 8) = eax;
    // 0xc25e074..0xc25e077
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e077..0xc25e07a
    // mov [rdx],rax
    *reinterpret_cast<std::uintptr_t*>(rdx) = rax;
    // 0xc25e07a..0xc25e07e
    // movups [rdx+0x10],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rdx + 0x18) = 0;
    // 0xc25e07e..0xc25e081
    // test rdi,rdi
    // 0xc25e081..0xc25e083  je short 0xC25E090
    if (rdi == 0) goto loc_c25e090;
    // 0xc25e083..0xc25e087
    // lock inc dword ptr [rdi+8]
    ++(*reinterpret_cast<std::uint32_t*>(rdi + 8));
    // 0xc25e087..0xc25e08e
    // mov rax,[rbp+0x1B8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1B8));
    // 0xc25e08e..0xc25e090  jmp short 0xC25E092
    goto loc_c25e092;

loc_c25e090:
    // 0xc25e090..0xc25e092
    // xor eax,eax
    eax = 0u;

loc_c25e092:
    // 0xc25e092..0xc25e099
    // mov rdx,[rbp+0x268]
    rdx = *reinterpret_cast<const std::uintptr_t*>(slot(0x268));
    // 0xc25e099..0xc25e0a0
    // mov rcx,[rbp+0x1B0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x1B0));
    // 0xc25e0a0..0xc25e0a7
    // mov [rbp+0xD0],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0xD0)) = rcx;
    // 0xc25e0a7..0xc25e0ae
    // mov [rbp+0xD8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xD8)) = rax;
    // 0xc25e0ae..0xc25e0b5
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e0b5..0xc25e0b9
    // movups [rax+0x20],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x28) = 0;
    // 0xc25e0b9..0xc25e0c0
    // mov rax,[rbp+0x1C8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1C8));
    // 0xc25e0c0..0xc25e0c3
    // test rax,rax
    // 0xc25e0c3..0xc25e0c5  je short 0xC25E0D2
    if (rax == 0) goto loc_c25e0d2;
    // 0xc25e0c5..0xc25e0c9
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25e0c9..0xc25e0d0
    // mov r14,[rbp+0x1C8]
    r14 = *reinterpret_cast<const std::uintptr_t*>(slot(0x1C8));
    // 0xc25e0d0..0xc25e0d2  jmp short 0xC25E0D5
    goto loc_c25e0d5;

loc_c25e0d2:
    // 0xc25e0d2..0xc25e0d5
    // xor r14d,r14d
    r14 = 0;

loc_c25e0d5:
    // 0xc25e0d5..0xc25e0dc
    // mov rax,[rbp+0x1C0]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x1C0));
    // 0xc25e0dc..0xc25e0e3
    // mov [rbp+0xE0],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xE0)) = rax;
    // 0xc25e0e3..0xc25e0ea
    // mov [rbp+0xE8],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = r14;
    // 0xc25e0ea..0xc25e0ed
    // mov rax,[rdx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdx);
    // 0xc25e0ed..0xc25e0f0
    // movups xmm0,[rax]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(rax), 16);
    }
    // 0xc25e0f0..0xc25e0f4
    // movups xmm1,[rax+0x10]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(rax + 0x10), 16);
    }
    // 0xc25e0f4..0xc25e0f8
    // movups xmm2,[rax+0x20]
    {
        alignas(16) std::uint8_t xmm2[16];
        std::memcpy(xmm2, reinterpret_cast<const void*>(rax + 0x20), 16);
    }
    // 0xc25e0f8..0xc25e0fc
    // movups xmm3,[rax+0x30]
    {
        alignas(16) std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<const void*>(rax + 0x30), 16);
    }
    // 0xc25e0fc..0xc25e103
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e103..0xc25e107
    // movups [rax+0x40],xmm1
    *reinterpret_cast<std::uint64_t*>(rax + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x48) = 0;
    // 0xc25e107..0xc25e10b
    // movups [rax+0x50],xmm2
    *reinterpret_cast<std::uint64_t*>(rax + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xc25e10b..0xc25e10f
    // movups [rax+0x60],xmm3
    *reinterpret_cast<std::uint64_t*>(rax + 0x60) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x68) = 0;
    // 0xc25e10f..0xc25e113
    // movups [rax+0x30],xmm0
    *reinterpret_cast<std::uint64_t*>(rax + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x38) = 0;
    // 0xc25e113..0xc25e116
    // cmp esi,1
    // 0xc25e116..0xc25e118  je short 0xC25E189
    if (esi == 1u) goto loc_c25e189;
    // 0xc25e118..0xc25e11a
    // mov al,3
    al = 3u;
    // 0xc25e11a..0xc25e11d
    // cmp esi,2
    // 0xc25e11d..0xc25e124
    // lea rsi,[0xF478860]
    rsi = native::imageBase() + 0xF478860ull;
    // 0xc25e124..0xc25e12a  jne 0xC25E70A   (outside chunk)
    if (esi != 2u) goto loc_c25e70a;
    // 0xc25e12a..0xc25e135
    // mov qword ptr [rbp+0xA8],0
    *reinterpret_cast<std::uintptr_t*>(slot(0xA8)) = 0;
    // 0xc25e135..0xc25e13c
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25e13c..0xc25e13f
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e13f..0xc25e143
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25e143..0xc25e148
    // mov edx,0x88
    edx = 0x88u;
    // 0xc25e148..0xc25e14e  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x88); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25e14e..0xc25e14f  nop
    // 0xc25e14f..0xc25e152
    // mov rdi,rax
    rdi = rax;
    // 0xc25e152..0xc25e155
    // test rax,rax
    // 0xc25e155..0xc25e15b  je 0xC25E999   (outside chunk)
    if (rax == 0) goto loc_c25e999;
    // 0xc25e15b..0xc25e162
    // lea rax,[0xF478450]
    rax = native::imageBase() + 0xF478450ull;
    // 0xc25e162..0xc25e165
    // mov [rdi],rax
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    // 0xc25e165..0xc25e169
    // movups [rdi+8],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 16) = 0;
    // 0xc25e169..0xc25e170
    // mov rax,[rbp+0xB8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0xB8));
    // 0xc25e170..0xc25e173
    // test rax,rax
    // 0xc25e173..0xc25e179  je 0xC25E4F3   (chunk exit - xor eax,eax)
    if (rax == 0) goto loc_c25e4f3;
    // 0xc25e179..0xc25e17d
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25e17d..0xc25e184
    // mov rax,[rbp+0xB8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0xB8));
    // 0xc25e184..0xc25e189  jmp 0xC25E4F5   (chunk exit to c02)
    goto loc_c25e4f5;

loc_c25e189:
    // 0xc25e189..0xc25e194
    // mov qword ptr [rbp+0xA8],0
    *reinterpret_cast<std::uintptr_t*>(slot(0xA8)) = 0;
    // 0xc25e194..0xc25e19b
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25e19b..0xc25e19e
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e19e..0xc25e1a2
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25e1a2..0xc25e1a7
    // mov edx,0x88
    edx = 0x88u;
    // 0xc25e1a7..0xc25e1ad  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x88); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25e1ad..0xc25e1ae  nop
    // 0xc25e1ae..0xc25e1b5
    // lea rsi,[0xF478860]
    rsi = native::imageBase() + 0xF478860ull;
    // 0xc25e1b5..0xc25e1b8
    // mov rdi,rax
    rdi = rax;
    // 0xc25e1b8..0xc25e1bb
    // test rax,rax
    // 0xc25e1bb..0xc25e1c1  je 0xC25E9A9   (outside chunk)
    if (rax == 0) goto loc_c25e9a9;
    // 0xc25e1c1..0xc25e1c8
    // lea rax,[0xF478450]
    rax = native::imageBase() + 0xF478450ull;
    // 0xc25e1c8..0xc25e1cb
    // mov [rdi],rax
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    // 0xc25e1cb..0xc25e1cf
    // movups [rdi+8],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 16) = 0;
    // 0xc25e1cf..0xc25e1d6
    // mov rax,[rbp+0xB8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0xB8));
    // 0xc25e1d6..0xc25e1d9
    // test rax,rax
    // 0xc25e1d9..0xc25e1df  je 0xC25E5C0   (outside chunk)
    if (rax == 0) goto loc_c25e5c0;
    // 0xc25e1df..0xc25e1e3
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25e1e3..0xc25e1ea
    // mov rax,[rbp+0xB8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0xB8));
    // 0xc25e1ea..0xc25e1ef  jmp 0xC25E5C2   (outside chunk)
    goto loc_c25e5c2;

loc_c25e1ef:
    // 0xc25e1ef..0xc25e1f1
    // xor ebx,ebx
    ebx = 0u;
loc_c25e1f1:
    // 0xc25e1f1..0xc25e1f4
    // mov rsi,[rdi]
    rsi = *reinterpret_cast<const std::uintptr_t*>(rdi);
    // 0xc25e1f4..0xc25e1fb
    // mov [rbp+0x200],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x200)) = rsi;
    // 0xc25e1fb..0xc25e202
    // mov [rbp+0x208],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x208)) = rbx;
    // 0xc25e202..0xc25e206
    // movzx eax,byte ptr [rdi+0x10]
    eax = *reinterpret_cast<const std::uint8_t*>(rdi + 0x10);
    // 0xc25e206..0xc25e20c
    // mov [rbp+0x210],al
    *reinterpret_cast<std::uint8_t*>(slot(0x210)) = static_cast<std::uint8_t>(eax);
    // 0xc25e20c..0xc25e210
    // mov rax,[rdi+0x14]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdi + 0x14);
    // 0xc25e210..0xc25e217
    // mov [rbp+0x214],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x214)) = rax;
    // 0xc25e217..0xc25e21e
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25e21e..0xc25e221
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e221..0xc25e225
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25e225..0xc25e22a
    // mov edx,0x18
    edx = 0x18u;
    // 0xc25e22a..0xc25e230  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x18); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25e230..0xc25e231  nop
    // 0xc25e231..0xc25e234
    // mov rdi,rax
    rdi = rax;
    // 0xc25e234..0xc25e237
    // test rax,rax
    // 0xc25e237..0xc25e23d  je 0xC25E969   (outside chunk)
    if (rax == 0) goto loc_c25e969;
    // 0xc25e23d..0xc25e247
    // mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xc25e247..0xc25e24b
    // mov [rdi+8],rax
    *reinterpret_cast<std::uintptr_t*>(rdi + 8) = rax;
    // 0xc25e24b..0xc25e252
    // lea rax,[0xEFCC490]
    rax = native::imageBase() + 0xEFCC490ull;
    // 0xc25e252..0xc25e255
    // mov [rdi],rax
    *reinterpret_cast<std::uintptr_t*>(rdi) = rax;
    // 0xc25e255..0xc25e258
    // mov rax,rdi
    rax = rdi;
    // 0xc25e258..0xc25e25c
    // add rax,0x10
    rax += 0x10ull;
    // 0xc25e25c..0xc25e260
    // mov byte ptr [rdi+0x10],0
    *reinterpret_cast<std::uint8_t*>(rdi + 0x10) = 0;
    // 0xc25e260..0xc25e267
    // mov [rbp+0x220],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x220)) = rax;
    // 0xc25e267..0xc25e26e
    // mov [rbp+0x228],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0x228)) = rdi;
    // 0xc25e26e..0xc25e275
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25e275..0xc25e278
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e278..0xc25e27c
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25e27c..0xc25e281
    // mov edx,0x18
    edx = 0x18u;
    // 0xc25e281..0xc25e287  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x18); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25e287..0xc25e288  nop
    // 0xc25e288..0xc25e28b
    // mov r14,rax
    r14 = rax;
    // 0xc25e28b..0xc25e28e
    // test rax,rax
    // 0xc25e28e..0xc25e294  je 0xC25E979   (outside chunk)
    if (rax == 0) goto loc_c25e979;
    // 0xc25e294..0xc25e29e
    // mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xc25e29e..0xc25e2a2
    // mov [r14+8],rax
    *reinterpret_cast<std::uintptr_t*>(r14 + 8) = rax;
    // 0xc25e2a2..0xc25e2a9
    // lea rax,[0xEFCC490]
    rax = native::imageBase() + 0xEFCC490ull;
    // 0xc25e2a9..0xc25e2ac
    // mov [r14],rax
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;
    // 0xc25e2ac..0xc25e2af
    // mov rax,r14
    rax = r14;
    // 0xc25e2af..0xc25e2b3
    // add rax,0x10
    rax += 0x10ull;
    // 0xc25e2b3..0xc25e2b9
    // mov ecx,[rbp+0x250]
    ecx = *reinterpret_cast<const std::uint32_t*>(slot(0x250));
    // 0xc25e2b9..0xc25e2bd
    // mov [r14+0x10],ecx
    *reinterpret_cast<std::uint32_t*>(r14 + 0x10) = ecx;
    // 0xc25e2bd..0xc25e2c4
    // mov [rbp+0x230],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0x230)) = rax;
    // 0xc25e2c4..0xc25e2cb
    // mov [rbp+0x238],r14
    *reinterpret_cast<std::uintptr_t*>(slot(0x238)) = r14;
    // 0xc25e2cb..0xc25e2d2
    // movaps [rbp+0xB0],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(slot(0xB0)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0xB0) + 8) = 0;
    // 0xc25e2d2..0xc25e2d5
    // test rbx,rbx
    // 0xc25e2d5..0xc25e2d7  je short 0xC25E2F2
    if (rbx == 0) goto loc_c25e2f2;
    // 0xc25e2d7..0xc25e2db
    // lock inc dword ptr [rbx+8]
    ++(*reinterpret_cast<std::uint32_t*>(rbx + 8));
    // 0xc25e2db..0xc25e2e2
    // mov rsi,[rbp+0x200]
    rsi = *reinterpret_cast<const std::uintptr_t*>(slot(0x200));
    // 0xc25e2e2..0xc25e2e9
    // mov rax,[rbp+0x208]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x208));
    // 0xc25e2e9..0xc25e2f0
    // mov rdi,[rbp+0x228]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x228));
    // 0xc25e2f0..0xc25e2f2  jmp short 0xC25E2F4
    goto loc_c25e2f4;

loc_c25e2f2:
    // 0xc25e2f2..0xc25e2f4
    // xor eax,eax
    eax = 0u;

loc_c25e2f4:
    // 0xc25e2f4..0xc25e2fb
    // mov r14,[rbp+0x260]
    r14 = *reinterpret_cast<const std::uintptr_t*>(slot(0x260));
    // 0xc25e2fb..0xc25e302
    // mov [rbp+0xB0],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0xB0)) = rsi;
    // 0xc25e302..0xc25e309
    // mov [rbp+0xB8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xB8)) = rax;
    // 0xc25e309..0xc25e310
    // lea rdx,[rbp+0x210]
    rdx = reinterpret_cast<std::uintptr_t>(slot(0x210));
    // 0xc25e310..0xc25e313
    // mov eax,[rdx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rdx + 8);
    // 0xc25e313..0xc25e31a
    // lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e31a..0xc25e31d
    // mov [rcx+8],eax
    *reinterpret_cast<std::uint32_t*>(rcx + 8) = eax;
    // 0xc25e31d..0xc25e320
    // mov rax,[rdx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdx);
    // 0xc25e320..0xc25e323
    // mov [rcx],rax
    *reinterpret_cast<std::uintptr_t*>(rcx) = rax;
    // 0xc25e323..0xc25e327
    // movaps [rcx+0x10],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rcx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rcx + 0x18) = 0;
    // 0xc25e327..0xc25e32a
    // test rdi,rdi
    // 0xc25e32a..0xc25e32c  je short 0xC25E339
    if (rdi == 0) goto loc_c25e339;
    // 0xc25e32c..0xc25e330
    // lock inc dword ptr [rdi+8]
    ++(*reinterpret_cast<std::uint32_t*>(rdi + 8));
    // 0xc25e330..0xc25e337
    // mov rax,[rbp+0x228]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x228));
    // 0xc25e337..0xc25e339  jmp short 0xC25E33B
    goto loc_c25e33b;

loc_c25e339:
    // 0xc25e339..0xc25e33b
    // xor eax,eax
    eax = 0u;

loc_c25e33b:
    // 0xc25e33b..0xc25e342
    // mov rcx,[rbp+0x220]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x220));
    // 0xc25e342..0xc25e349
    // mov [rbp+0xD0],rcx
    *reinterpret_cast<std::uintptr_t*>(slot(0xD0)) = rcx;
    // 0xc25e349..0xc25e350
    // mov [rbp+0xD8],rax
    *reinterpret_cast<std::uintptr_t*>(slot(0xD8)) = rax;
    // 0xc25e350..0xc25e357
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e357..0xc25e35b
    // movaps [rax+0x20],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rax + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x28) = 0;
    // 0xc25e35b..0xc25e362
    // mov rax,[rbp+0x238]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x238));
    // 0xc25e362..0xc25e365
    // test rax,rax
    // 0xc25e365..0xc25e367  je short 0xC25E374
    if (rax == 0) goto loc_c25e374;
    // 0xc25e367..0xc25e36b
    // lock inc dword ptr [rax+8]
    ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
    // 0xc25e36b..0xc25e372
    // mov rsi,[rbp+0x238]
    rsi = *reinterpret_cast<const std::uintptr_t*>(slot(0x238));
    // 0xc25e372..0xc25e374  jmp short 0xC25E376
    goto loc_c25e376;

loc_c25e374:
    // 0xc25e374..0xc25e376
    // xor esi,esi
    esi = 0u;

loc_c25e376:
    // 0xc25e376..0xc25e37d
    // mov rdi,[rbp+0x230]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x230));
    // 0xc25e37d..0xc25e384
    // mov [rbp+0xE0],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0xE0)) = rdi;
    // 0xc25e384..0xc25e38b
    // mov [rbp+0xE8],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = rsi;
    // 0xc25e38b..0xc25e392
    // mov rax,[rbp+0x268]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(0x268));
    // 0xc25e392..0xc25e395
    // mov rax,[rax]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax);
    // 0xc25e395..0xc25e398
    // movups xmm0,[rax]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(rax), 16);
    }
    // 0xc25e398..0xc25e39c
    // movups xmm1,[rax+0x10]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(rax + 0x10), 16);
    }
    // 0xc25e39c..0xc25e3a0
    // movups xmm2,[rax+0x20]
    {
        alignas(16) std::uint8_t xmm2[16];
        std::memcpy(xmm2, reinterpret_cast<const void*>(rax + 0x20), 16);
    }
    // 0xc25e3a0..0xc25e3a4
    // movups xmm3,[rax+0x30]
    {
        alignas(16) std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<const void*>(rax + 0x30), 16);
    }
    // 0xc25e3a4..0xc25e3ab
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e3ab..0xc25e3af
    // movups [rax+0x40],xmm1
    *reinterpret_cast<std::uint64_t*>(rax + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x48) = 0;
    // 0xc25e3af..0xc25e3b3
    // movups [rax+0x50],xmm2
    *reinterpret_cast<std::uint64_t*>(rax + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xc25e3b3..0xc25e3b7
    // movups [rax+0x60],xmm3
    *reinterpret_cast<std::uint64_t*>(rax + 0x60) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x68) = 0;
    // 0xc25e3b7..0xc25e3bb
    // movups [rax+0x30],xmm0
    *reinterpret_cast<std::uint64_t*>(rax + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rax + 0x38) = 0;
    // 0xc25e3bb..0xc25e3c3
    // mov qword ptr [rbp+0x28],0
    *reinterpret_cast<std::uintptr_t*>(slot(0x28)) = 0;
    // 0xc25e3c3..0xc25e3ca
    // mov rcx,[0x1233E1A8]   game global
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xc25e3ca..0xc25e3cd
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e3cd..0xc25e3d1
    // mov rax,[rax+8]   (vfptr[2])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
    // 0xc25e3d1..0xc25e3d6
    // mov edx,0x88
    edx = 0x88u;
    // 0xc25e3d6..0xc25e3dc  call qword ptr [0xF99FFA0]  virtual call vfptr[2](rcx=game global, rdx=0x88); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(edx));
    // 0xc25e3dc..0xc25e3dd  nop
    // 0xc25e3dd..0xc25e3e0
    // mov rbx,rax
    rbx = rax;
    // 0xc25e3e0..0xc25e3e3
    // test rax,rax
    // 0xc25e3e3..0xc25e3e9  je 0xC25E989   (outside chunk)
    if (rax == 0) goto loc_c25e989;
    // 0xc25e3e9..0xc25e3f0
    // lea rax,[0xF478420]
    rax = native::imageBase() + 0xF478420ull;
    // 0xc25e3f0..0xc25e3f3
    // mov [rbx],rax
    *reinterpret_cast<std::uintptr_t*>(rbx) = rax;
    // 0xc25e3f3..0xc25e3fa
    // movaps xmm0,[rbp+0xB0]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0xB0)), 16);
    }
    // 0xc25e3fa..0xc25e3fe
    // movups [rbx+8],xmm0
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 16) = 0;
    // 0xc25e3fe..0xc25e405
    // movaps [rbp+0xB0],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(slot(0xB0)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0xB0) + 8) = 0;
    // 0xc25e405..0xc25e40c
    // lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0xC0));
    // 0xc25e40c..0xc25e40f
    // mov eax,[rcx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
    // 0xc25e40f..0xc25e412
    // mov [rbx+0x20],eax
    *reinterpret_cast<std::uint32_t*>(rbx + 0x20) = eax;
    // 0xc25e412..0xc25e415
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e415..0xc25e419
    // mov [rbx+0x18],rax
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x18) = rax;
    // 0xc25e419..0xc25e420
    // movaps xmm0,[rbp+0xD0]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0xD0)), 16);
    }
    // 0xc25e420..0xc25e424
    // movups [rbx+0x28],xmm0
    *reinterpret_cast<std::uint64_t*>(rbx + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x30) = 0;
    // 0xc25e424..0xc25e428
    // movaps [rcx+0x10],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rcx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rcx + 0x18) = 0;
    // 0xc25e428..0xc25e42c
    // mov [rbx+0x38],rdi
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x38) = rdi;
    // 0xc25e42c..0xc25e430
    // mov [rbx+0x40],rsi
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x40) = rsi;
    // 0xc25e430..0xc25e434
    // movaps [rcx+0x20],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(rcx + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rcx + 0x28) = 0;
    // 0xc25e434..0xc25e438
    // movups xmm0,[rcx+0x30]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(rcx + 0x30), 16);
    }
    // 0xc25e438..0xc25e43c
    // movups xmm1,[rcx+0x40]
    {
        alignas(16) std::uint8_t xmm1[16];
        std::memcpy(xmm1, reinterpret_cast<const void*>(rcx + 0x40), 16);
    }
    // 0xc25e43c..0xc25e440
    // movups xmm2,[rcx+0x50]
    {
        alignas(16) std::uint8_t xmm2[16];
        std::memcpy(xmm2, reinterpret_cast<const void*>(rcx + 0x50), 16);
    }
    // 0xc25e440..0xc25e444
    // movups xmm3,[rcx+0x60]
    {
        alignas(16) std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<const void*>(rcx + 0x60), 16);
    }
    // 0xc25e444..0xc25e448
    // movups [rbx+0x78],xmm3
    *reinterpret_cast<std::uint64_t*>(rbx + 0x78) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = 0;
    // 0xc25e448..0xc25e44c
    // movups [rbx+0x68],xmm2
    *reinterpret_cast<std::uint64_t*>(rbx + 0x68) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x70) = 0;
    // 0xc25e44c..0xc25e450
    // movups [rbx+0x58],xmm1
    *reinterpret_cast<std::uint64_t*>(rbx + 0x58) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x60) = 0;
    // 0xc25e450..0xc25e454
    // movups [rbx+0x48],xmm0
    *reinterpret_cast<std::uint64_t*>(rbx + 0x48) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x50) = 0;
    // 0xc25e454..0xc25e458
    // mov [rbp+0x28],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x28)) = rbx;
    // 0xc25e458..0xc25e45b
    // mov rcx,r14
    rcx = r14;
    // 0xc25e45b..0xc25e45f
    // lea rdx,[rbp-0x10]
    rdx = reinterpret_cast<std::uintptr_t>(&below_rbp_48);
    // 0xc25e45f..0xc25e466
    // mov [rbp+0x270],rbx
    *reinterpret_cast<std::uintptr_t*>(slot(0x270)) = rbx;
    // 0xc25e466..0xc25e46b  call 0xC25C820   sub_c25c820(rcx=r14, rdx=&below_rbp_48)
    {
        auto __r = sub_c25c820(rcx, rdx);
        (void)__r;
    }
    // 0xc25e46b..0xc25e46c  nop
    // 0xc25e46c..0xc25e473
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(0x270));
    // 0xc25e473..0xc25e476
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e476..0xc25e47a
    // mov rax,[rax+0x20]   (vfptr[8])
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25e47a..0xc25e47c
    // mov dl,1
    dl = 1u;
    // 0xc25e47c..0xc25e482  call qword ptr [0xF99FFA0]  virtual call vfptr[8](rcx=object, rdx=1); real target in rax
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uint32_t)>(rax)(rcx, static_cast<std::uint32_t>(rdx));
    // 0xc25e482..0xc25e489
    // movaps xmm0,[rbp+0x200]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0x200)), 16);
    }
    // 0xc25e489..0xc25e490
    // movaps [rbp+0x130],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x130)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x130) + 8) = 0;
    // 0xc25e490..0xc25e497
    // movaps [rbp+0x200],xmm6   (zero store)
    *reinterpret_cast<std::uint64_t*>(slot(0x200)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x200) + 8) = 0;
    // 0xc25e497..0xc25e49e
    // lea rdx,[rbp+0x210]
    rdx = reinterpret_cast<std::uintptr_t>(slot(0x210));
    // 0xc25e49e..0xc25e4a1
    // mov eax,[rdx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rdx + 8);
    // 0xc25e4a1..0xc25e4a8
    // lea rcx,[rbp+0x140]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x140));
    // 0xc25e4a8..0xc25e4ab
    // mov [rcx+8],eax
    *reinterpret_cast<std::uint32_t*>(rcx + 8) = eax;
    // 0xc25e4ab..0xc25e4ae
    // mov rax,[rdx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rdx);
    // 0xc25e4ae..0xc25e4b1
    // mov [rcx],rax
    *reinterpret_cast<std::uintptr_t*>(rcx) = rax;
    // 0xc25e4b1..0xc25e4b8
    // movaps xmm0,[rbp+0x220]
    {
        alignas(16) std::uint8_t xmm0[16];
        std::memcpy(xmm0, reinterpret_cast<const void*>(slot(0x220)), 16);
    }
    // 0xc25e4b8..0xc25e4bf
    // movaps [rbp+0x150],xmm0
    *reinterpret_cast<std::uint64_t*>(slot(0x150)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x150) + 8) = 0;
    // 0xc25e4bf..0xc25e4c6
    // mov [rbp+0x160],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(0x160)) = rdi;
    // 0xc25e4c6..0xc25e4cd
    // mov [rbp+0x168],rsi
    *reinterpret_cast<std::uintptr_t*>(slot(0x168)) = rsi;
    // 0xc25e4cd..0xc25e4d4
    // mov byte ptr [rbp+0x170],2
    *reinterpret_cast<std::uint8_t*>(slot(0x170)) = 2u;
loc_c25e4d4:
    // 0xc25e4d4..0xc25e4db
    // mov rdi,[rbp+0x268]
    rdi = *reinterpret_cast<const std::uintptr_t*>(slot(0x268));
loc_c25e4db:
    // 0xc25e4db..0xc25e4e2
    // lea rsi,[0xF478860]
    rsi = native::imageBase() + 0xF478860ull;
    // 0xc25e4e2..0xc25e4e9
    // lea rcx,[rbp+0x190]
    rcx = reinterpret_cast<std::uintptr_t>(slot(0x190));
    // 0xc25e4e9..0xc25e4ee  call 0x62F07F0   sub_62f07f0(rcx=&frame[0x190])
    {
        auto __r = sub_62f07f0(rcx);
        (void)__r;
    }
    // 0xc25e4ee..0xc25e4f3  jmp 0xC25E870   (outside chunk, c02 driver)
    goto loc_c25e870;

loc_c25e4f3:
    // 0xc25e4f3  xor eax,eax   (chunk exit - fallthrough into c02 entry 0xc25e4f5)
    eax = 0u;
    return;

    // Cross-chunk jump targets (defined in other chunks; no-op returns for standalone compilation)
    // 0xc25ea7e: c04 terminator (ja from 0xc25cd83, initial bounds check)
    loc_c25ea7e: return;
    // 0xc25e870: c02 loop driver (jmp from tag 0/4 at 0xc25cdb8, tag 3 at 0xc25e4ee, tag 1/2 at 0xc25e044)
    loc_c25e870: return;
    // 0xc25e8cb: c04 alloc-failure thunk (je from 0xc25ce4a, virtual call vfptr[1] null)
    loc_c25e8cb: return;
    // 0xc25e8db: c04 alloc-failure thunk (je from 0xc25ceee, virtual call vfptr[1] null)
    loc_c25e8db: return;
    // 0xc25e94a: c04 alloc-failure thunk (je from 0xc25d03e, virtual call vfptr[1] null)
    loc_c25e94a: return;
    // 0xc25e958: c04 alloc-failure thunk (je from 0xc25d069, virtual call vfptr[1] null)
    loc_c25e958: return;
    // 0xc25ea84: c04 terminator (ja from 0xc25d224, shr rcx,0x3E jne)
    loc_c25ea84: return;
    // 0xc25e92b: c04 alloc-failure thunk (je from 0xc25d254, virtual call vfptr[1] null)
    loc_c25e92b: return;
    // 0xc25e939: c04 alloc-failure thunk (je from 0xc25d289, virtual call vfptr[1] null)
    loc_c25e939: return;
    // 0xc25e8eb: c04 alloc-failure thunk (je from 0xc25d370, virtual call vfptr[1] null)
    loc_c25e8eb: return;
    // 0xc25ea40: c04 terminator (je from 0xc25d399, cmp rdx,0xFFFFFFFFFFFFFFFC; je from 0xc25d3af, or al,cl je)
    loc_c25ea40: return;
    // 0xc25ea4c: c04 terminator (jae from 0xc25d47e, cmp rcx,0x20; jae from 0xc25d7b2, cmp rcx,0x20; jae from 0xc25d80e, cmp rcx,0x20; jae from 0xc25db6b, cmp rdi,0x20)
    loc_c25ea4c: return;
    // 0xc25ea46: c04 terminator (js from 0xc25d564, test rdi,rdi)
    loc_c25ea46: return;
    // 0xc25ea66: c04 terminator (jne from 0xc25d8c2, shr rax,0x3D jne)
    loc_c25ea66: return;
    // 0xc25ea6c: c04 terminator (jae from 0xc25d8f6, cmp r15,0x1FFFFFFFFFFFFFFF)
    loc_c25ea6c: return;
    // 0xc25e8fb: c04 alloc-failure thunk (je from 0xc25ddd5, virtual call vfptr[2] null)
    loc_c25e8fb: return;
    // 0xc25e90b: c04 alloc-failure thunk (je from 0xc25def6, virtual call vfptr[2] null)
    loc_c25e90b: return;
    // 0xc25e91b: c04 alloc-failure thunk (je from 0xc25df4d, virtual call vfptr[2] null)
    loc_c25e91b: return;
    // 0xc25e70a: c02 entry mid-point (jne from 0xc25e124, esi!=2)
    loc_c25e70a: return;
    // 0xc25e999: c04 alloc-failure thunk (je from 0xc25e155, virtual call vfptr[2] null)
    loc_c25e999: return;
    // 0xc25e4f5: c02 entry (jmp from 0xc25e184, rax!=0 path)
    loc_c25e4f5: return;
    // 0xc25e9a9: c04 alloc-failure thunk (je from 0xc25e1bb, virtual call vfptr[2] null)
    loc_c25e9a9: return;
    // 0xc25e5c0: c02 entry mid-point (je from 0xc25e1d9, rax==0)
    loc_c25e5c0: return;
    // 0xc25e5c2: c02 entry mid-point (jmp from 0xc25e1ea)
    loc_c25e5c2: return;
    // 0xc25e969: c04 alloc-failure thunk (je from 0xc25e237, virtual call vfptr[2] null)
    loc_c25e969: return;
    // 0xc25e979: c04 alloc-failure thunk (je from 0xc25e28e, virtual call vfptr[2] null)
    loc_c25e979: return;
    // 0xc25e989: c04 alloc-failure thunk (je from 0xc25e3e3, virtual call vfptr[2] null)
    loc_c25e989: return;
} // chunk_c25cd00_c01

// Registry entry for chunk c01.
LIFT_FN(chunk_c25cd00_c01, "sub_c25cd00 chunk c01 (0xc25cd80..0xc25e4f5)",
        0xc25cd00, chunk_c25cd00_c01, nullptr);

} // namespace native::dragon

#if 0
// Verbatim call quotes for chunk 0xc25cd80..0xc25e4f5
// (first 0xc25cd80 cmp cl,4, last 0xc25e4e9 call 0x62F07F0)
0xc25ce3d  call qword ptr [0xF99FFA0]
0xc25cec8  call 0x12B5F0
0xc25cee1  call qword ptr [0xF99FFA0]
0xc25d031  call qword ptr [0xF99FFA0]
0xc25d05c  call qword ptr [0xF99FFA0]
0xc25d08e  call 0xEEC6EC0
0xc25d0dd  call qword ptr [0xF99FFA0]
0xc25d10a  call qword ptr [0xF99FFA0]
0xc25d141  call 0x1D2C10
0xc25d18b  call 0xEEC5870
0xc25d1be  call 0xEEC5860
0xc25d247  call qword ptr [0xF99FFA0]
0xc25d27c  call qword ptr [0xF99FFA0]
0xc25d2c5  call 0xEEC6DE0
0xc25d33c  call 0xE93E0F0
0xc25d363  call qword ptr [0xF99FFA0]
0xc25d41d  call 0xC261680
0xc25d43c  call 0x8F21D0
0xc25d449  call 0xE935700
0xc25d48e  call 0xE935700
0xc25d4c1  call 0xA4EC0
0xc25d5ab  call qword ptr [0xF99FFA0]
0xc25d5d7  call qword ptr [0xF99FFA0]
0xc25d5ff  call 0xEEC6EC0
0xc25d68e  call 0xE93E0F0
0xc25d6ae  call qword ptr [0xF99FFA0]
0xc25d771  call 0xC261680
0xc25d7c2  call 0xE935700
0xc25d81e  call 0xE935700
0xc25d858  call 0xA4EC0
0xc25d911  call qword ptr [0xF99FFA0]
0xc25d946  call qword ptr [0xF99FFA0]
0xc25d958  call 0x9BC830
0xc25db24  call 0x8F21D0
0xc25db31  call 0xE935700
0xc25db7b  call 0xE935700
0xc25dccd  call 0x9BC830
0xc25dcdb  call 0x9BC830
0xc25dce9  call 0x9BC830
0xc25dcfa  call 0x9BC830
0xc25dd25  call qword ptr [0xF99FFA0]
0xc25dd4f  call 0x8F1FA0
0xc25dd5c  call 0xE935700
0xc25ddc8  call qword ptr [0xF99FFA0]
0xc25de31  call 0xC25C5C0
0xc25de49  call qword ptr [0xF99FFA0]
0xc25dee9  call qword ptr [0xF99FFA0]
0xc25df40  call qword ptr [0xF99FFA0]
0xc25e148  call qword ptr [0xF99FFA0]
0xc25e1a7  call qword ptr [0xF99FFA0]
0xc25e22a  call qword ptr [0xF99FFA0]
0xc25e281  call qword ptr [0xF99FFA0]
0xc25e3d6  call qword ptr [0xF99FFA0]
0xc25e466  call 0xC25C820
0xc25e47c  call qword ptr [0xF99FFA0]
0xc25e4e9  call 0x62F07F0
#endif

