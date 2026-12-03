// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f9380..0x66f9450
// Unit X4.66ea3d0.c20 -- chunk 21/22 (phase 7 cold static-init part 2: lazily hashed uniform names + one unwind funclet).
// Static inline step functions; live state in ChunkState_66ea3d0_c20 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c20.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (docs/data/native_boundary.tsv: 0x73150 stl, 0x75b60 stl, 0xe938d70 os).
// Signatures: MSVC std::string destructor and the STL thread-safe-static guard helpers take one pointer.
namespace boundary {
void sub_73150(void* p);       // 0x66f9400  call 0x73150        (stl: std::string::~string, rcx = &temp)
void sub_75b60(void* p);       // 0x66f942b  call 0x75B60        (stl: _Init_thread_abort, rcx = guard)
void sub_e938d70(void* p);     // 0x66f940c  call 0xE938D70      (os:  _Init_thread_footer, rcx = guard)
} // namespace boundary

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
// 0x66f9380..0x66f9386 are bytes 2..7 of the `mov r9,0x100000001B3` at 0x66f937e (chunk c19): not a real
// instruction stream, decoded branch of the 0xD0-byte chunk split only.
#if 0
0x66f9380  mov bl,1
0x66f9382  add [rax],al
0x66f9384  add [rcx],al
0x66f9386  add [rax],al
0x66f9388  movzx r10d,byte ptr [r14+r8]
0x66f938d  xor r10,rcx
0x66f9390  imul r10,r9
0x66f9394  movzx ecx,byte ptr [r14+r8+1]
0x66f939a  xor rcx,r10
0x66f939d  imul rcx,r9
0x66f93a1  movzx r10d,byte ptr [r14+r8+2]
0x66f93a7  xor r10,rcx
0x66f93aa  imul r10,r9
0x66f93ae  movzx ecx,byte ptr [r14+r8+3]
0x66f93b4  xor rcx,r10
0x66f93b7  imul rcx,r9
0x66f93bb  add r8,4
0x66f93bf  cmp rdx,r8
0x66f93c2  jne short 0x66F9388
0x66f93c4  test rax,rax
0x66f93c7  je short 0x66F93F2
0x66f93c9  add r14,r8
0x66f93cc  xor edx,edx
0x66f93ce  mov r8,0x100000001B3
0x66f93d8  mov r9,rcx
0x66f93db  movzx ecx,byte ptr [r14+rdx]
0x66f93e0  xor rcx,r9
0x66f93e3  imul rcx,r8
0x66f93e7  inc rdx
0x66f93ea  mov r9,rcx
0x66f93ed  cmp rax,rdx
0x66f93f0  jne short 0x66F93DB
0x66f93f2  mov [0x129F9A60],rcx
0x66f93f9  lea rcx,[rbp+0x1440]
0x66f9400  call 0x73150
0x66f9405  lea rcx,[0x129F9A68]
0x66f940c  call 0xE938D70
0x66f9411  mov rbx,[rbp+0x16C0]
0x66f9418  mov r13,[rbp+0x16A0]
0x66f941f  mov r15d,[rbp+0x1698]
0x66f9426  jmp 0x66EB359
0x66f942b  call 0x75B60
0x66f9430  nop
0x66f9431  mov rcx,0xCBF29CE484222325
0x66f943b  jmp 0x66F94E3
0x66f9440  mov rdx,0xCBF29CE484222325
0x66f944a  jmp 0x66F958E
0x66f944f  mov rcx,0xCBF29CE484222325
0x66f9459  jmp 0x66F964B
#endif

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9380..0x66f9386 -- not an instruction boundary (see header). The four bytes 0xB3 0x01 0x00 0x00 are the
// upper half of the 64-bit FNV prime loaded at 0x66f937e in chunk c19; nothing is executed here.
// 0x66f9380..0x66f9386
// (the value they encode is pinned:)
// static_assert(kFnvPrime_66ea3d0_c20 == 0x100000001B3ull);  // in the header

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9388..0x66f9426 -- tail of the FNV-1a 64 hash of "LightMapTexture" (r14/rdx/rax/rcx/r8/r9 live from c19),
// store of the hash to 0x129F9A60, destruction of the stack std::string temp at rbp+0x1440, release of the
// thread-safe-static guard 0x129F9A68, reload of rbx/r13/r15d from the frame, jump back to the binding scan.
static inline uintptr_t sub_66ea3d0_c20_lightmap(ChunkState_66ea3d0_c20& s) {
    uintptr_t rcx = s.rcx;        // running hash (offset basis, then per-byte state)
    uintptr_t rdx = s.rdx;        // string length rounded down to a multiple of 4
    uintptr_t r8  = s.r8;         // 4-byte block index
    uintptr_t r9  = s.r9;         // FNV prime 0x100000001B3
    uintptr_t r14 = s.r14;        // string bytes (SSO buffer or heap, chosen by c19)
    const uintptr_t rax = s.rax;  // length & 3: bytes left after the 4-byte loop

    // 0x66f9388..0x66f93c2: do { four FNV-1a byte steps } while (r8 != rdx)
    for (;;) {
        // 0x66f9388..0x66f9390: r10 = (byte ^ rcx) * r9
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(r14 + r8);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f9394..0x66f939d: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(r14 + r8 + 1);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f93a1..0x66f93aa: r10 = (byte ^ rcx) * r9
        r10 = *reinterpret_cast<const uint8_t*>(r14 + r8 + 2);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f93ae..0x66f93b7: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(r14 + r8 + 3);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f93bb..0x66f93c2: r8 += 4; cmp rdx,r8; jne 0x66F9388
        r8 += 4;
        if (rdx == r8) {
            break;
        }
    }

    // 0x66f93c4..0x66f93c7: test rax,rax; je 0x66F93F2  (no tail bytes -> skip)
    if (rax != 0) {
        // 0x66f93c9..0x66f93d8: r14 += r8; rdx = 0; r8 = prime; r9 = rcx
        r14 += r8;
        rdx = 0;
        r8 = kFnvPrime_66ea3d0_c20;
        r9 = rcx;
        // 0x66f93db..0x66f93f0: do { one FNV-1a byte step } while (rdx != rax)
        for (;;) {
            // 0x66f93db..0x66f93e7: rcx = (byte ^ r9) * r8; rdx++
            rcx = *reinterpret_cast<const uint8_t*>(r14 + rdx);
            rcx ^= r9;
            rcx *= r8;
            rdx += 1;
            // 0x66f93ea: r9 = rcx ; 0x66f93ed..0x66f93f0: cmp rax,rdx; jne 0x66F93DB
            r9 = rcx;
            if (rax == rdx) {
                break;
            }
        }
    }

    // 0x66f93f2: mov [0x129F9A60],rcx -- publish the "LightMapTexture" name hash
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c20_hashLightMap) = rcx;
    // 0x66f93f9..0x66f9400: lea rcx,[rbp+0x1440]; call 0x73150 -- destroy the std::string temp
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c20_stringTemp));
    // 0x66f9405..0x66f940c: lea rcx,[0x129F9A68]; call 0xE938D70 -- _Init_thread_footer(guard)
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c20_guardLightMap));
    // 0x66f9411: mov rbx,[rbp+0x16C0] -- restore desc
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c20_desc);
    // 0x66f9418: mov r13,[rbp+0x16A0] -- restore builder
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c20_builder);
    // 0x66f941f: mov r15d,[rbp+0x1698] -- restore K into r15d (writing r15d clears bits 32..63)
    s.r15 = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c20_kind);
    // 0x66f9426: jmp 0x66EB359 -- back to the binding scan that consumes [0x129F9A60]
    return kNext_66ea3d0_c20_resumeLightMap;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f942b..0x66f9430 -- MSVC unwind funclet of the 0x129F9A68 thread-safe static: release the guard on the
// unwound path, then fall through into the SeasonsTexture empty-length fast path at 0x66f9431.
static inline uintptr_t sub_66ea3d0_c20_abort(ChunkState_66ea3d0_c20& s) {
    // 0x66f942b: call 0x75B60 -- _Init_thread_abort(rcx = guard pointer delivered by the unwind dispatcher)
    boundary::sub_75b60(reinterpret_cast<void*>(s.rcx));
    // 0x66f9430: nop
    return kNext_66ea3d0_c20_abortFallthru;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9431..0x66f943b -- empty-length fast path of the "SeasonsTexture" hash (je 0x66F9431 from 0x66f8a3a):
// the accumulator is the FNV offset basis, the store/cleanup/guard-release happens at 0x66f94e3 in chunk c21.
static inline uintptr_t sub_66ea3d0_c20_seasons_empty(ChunkState_66ea3d0_c20& s) {
    // 0x66f9431: mov rcx,0xCBF29CE484222325
    s.rcx = kFnvOffset_66ea3d0_c20;
    // 0x66f943b: jmp 0x66F94E3
    return kNext_66ea3d0_c20_resumeSeasons;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9440..0x66f944a -- empty-length fast path of the "TextureShiftBufferData" hash (je 0x66F9440 from 0x66f8aac);
// this variant accumulates in rdx, so the offset basis goes to rdx; store/cleanup at 0x66f958e in chunk c21.
static inline uintptr_t sub_66ea3d0_c20_texshift_empty(ChunkState_66ea3d0_c20& s) {
    // 0x66f9440: mov rdx,0xCBF29CE484222325
    s.rdx = kFnvOffset_66ea3d0_c20;
    // 0x66f944a: jmp 0x66F958E
    return kNext_66ea3d0_c20_resumeTexShift;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f944f..0x66f9459 -- empty-length fast path of the "RenderChunkFogAlpha" hash (je 0x66F944F from 0x66f8b29);
// accumulates in rcx; store/cleanup at 0x66f964b in chunk c21 (the jmp at 0x66f9459 is c21's first instruction).
static inline uintptr_t sub_66ea3d0_c20_fogalpha_empty(ChunkState_66ea3d0_c20& s) {
    // 0x66f944f: mov rcx,0xCBF29CE484222325
    s.rcx = kFnvOffset_66ea3d0_c20;
    // 0x66f9459: jmp 0x66F964B
    return kNext_66ea3d0_c20_resumeFogAlpha;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 21.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
