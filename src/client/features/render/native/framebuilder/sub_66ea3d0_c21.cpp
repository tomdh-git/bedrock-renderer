// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f9450..0x66f9800
// Unit X4.66ea3d0.c21 -- chunk 22/22 (phase 7 cold static-init part 3: lazily hashed uniform names
// SeasonsTexture, TextureShiftBufferData, RenderChunkFogAlpha x3 variants; first funclet at 0x66f9800 excluded).
// Static inline step functions; live state in ChunkState_66ea3d0_c21 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c21.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (docs/data/native_boundary.tsv: 0x73150 stl, 0xe938d70 os).
// Signatures: MSVC std::string destructor and the STL thread-safe-static guard helpers take one pointer.
namespace boundary {
void sub_73150(void* p);       // call 0x73150       (stl: std::string::~string, rcx = &temp)
void sub_e938d70(void* p);     // call 0xE938D70      (os:  _Init_thread_footer, rcx = guard)
} // namespace boundary

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
// 0x66f9450..0x66f9457 are bytes 2..7 of the `mov rcx,0xCBF29CE484222325` at 0x66f944f (chunk c20):
// not a real instruction stream, decoded branch of the 0x3B0-byte chunk split only. Cited as a range
// (not verbatim) because they are not instruction boundaries when disassembling from function entry.
// Every real instruction of 0x66f9450..0x66f9800 is listed below verbatim.
#if 0
0x66f9459  jmp 0x66F964B
0x66f945e  and rdx,0xFFFFFFFFFFFFFFFC
0x66f9462  mov rcx,0xCBF29CE484222325
0x66f946c  xor r8d,r8d
0x66f946f  mov r9,0x100000001B3
0x66f9479  movzx r10d,byte ptr [r14+r8]
0x66f947e  xor r10,rcx
0x66f9481  imul r10,r9
0x66f9485  movzx ecx,byte ptr [r14+r8+1]
0x66f948b  xor rcx,r10
0x66f948e  imul rcx,r9
0x66f9492  movzx r10d,byte ptr [r14+r8+2]
0x66f9498  xor r10,rcx
0x66f949b  imul r10,r9
0x66f949f  movzx ecx,byte ptr [r14+r8+3]
0x66f94a5  xor rcx,r10
0x66f94a8  imul rcx,r9
0x66f94ac  add r8,4
0x66f94b0  cmp rdx,r8
0x66f94b3  jne short 0x66F9479
0x66f94b5  test rax,rax
0x66f94b8  je short 0x66F94E3
0x66f94ba  add r14,r8
0x66f94bd  xor edx,edx
0x66f94bf  mov r8,0x100000001B3
0x66f94c9  mov r9,rcx
0x66f94cc  movzx ecx,byte ptr [r14+rdx]
0x66f94d1  xor rcx,r9
0x66f94d4  imul rcx,r8
0x66f94d8  inc rdx
0x66f94db  mov r9,rcx
0x66f94de  cmp rax,rdx
0x66f94e1  jne short 0x66F94CC
0x66f94e3  mov [0x129F9A70],rcx
0x66f94ea  lea rcx,[rbp+0x1440]
0x66f94f1  call 0x73150
0x66f94f6  lea rcx,[0x129F9A78]
0x66f94fd  call 0xE938D70
0x66f9502  mov rbx,[rbp+0x16C0]
0x66f9509  mov r13,[rbp+0x16A0]
0x66f9510  mov r15d,[rbp+0x1698]
0x66f9517  jmp 0x66EB441
0x66f951c  and r8,0xFFFFFFFFFFFFFFFC
0x66f9520  mov rdx,0xCBF29CE484222325
0x66f952a  xor r9d,r9d
0x66f952d  movzx r10d,byte ptr [r14+r9]
0x66f9532  xor r10,rdx
0x66f9535  imul r10,rcx
0x66f9539  movzx edx,byte ptr [r14+r9+1]
0x66f953f  xor rdx,r10
0x66f9542  imul rdx,rcx
0x66f9546  movzx r10d,byte ptr [r14+r9+2]
0x66f954c  xor r10,rdx
0x66f954f  imul r10,rcx
0x66f9553  movzx edx,byte ptr [r14+r9+3]
0x66f9559  xor rdx,r10
0x66f955c  imul rdx,rcx
0x66f9560  add r9,4
0x66f9564  cmp r8,r9
0x66f9567  jne short 0x66F952D
0x66f9569  test rax,rax
0x66f956c  je short 0x66F958E
0x66f956e  add r14,r9
0x66f9571  xor r8d,r8d
0x66f9574  mov r9,rdx
0x66f9577  movzx edx,byte ptr [r14+r8]
0x66f957c  xor rdx,r9
0x66f957f  imul rdx,rcx
0x66f9583  inc r8
0x66f9586  mov r9,rdx
0x66f9589  cmp rax,r8
0x66f958c  jne short 0x66F9577
0x66f958e  mov [0x129F9A80],rdx
0x66f9595  lea rcx,[rbp+0x1440]
0x66f959c  call 0x73150
0x66f95a1  lea rcx,[0x129F9A88]
0x66f95a8  call 0xE938D70
0x66f95ad  mov rbx,[rbp+0x16C0]
0x66f95b4  mov r13,[rbp+0x16A0]
0x66f95bb  mov r15d,[rbp+0x1698]
0x66f95c2  jmp 0x66EB4C5
0x66f95c7  and rdx,0xFFFFFFFFFFFFFFFC
0x66f95cb  mov rcx,0xCBF29CE484222325
0x66f95d5  xor r8d,r8d
0x66f95d8  mov r9,0x100000001B3
0x66f95e2  movzx r10d,byte ptr [rbx+r8]
0x66f95e7  xor r10,rcx
0x66f95ea  imul r10,r9
0x66f95ee  movzx ecx,byte ptr [rbx+r8+1]
0x66f95f4  xor rcx,r10
0x66f95f7  imul rcx,r9
0x66f95fb  movzx r10d,byte ptr [rbx+r8+2]
0x66f9601  xor r10,rcx
0x66f9604  imul r10,r9
0x66f9608  movzx ecx,byte ptr [rbx+r8+3]
0x66f960e  xor rcx,r10
0x66f9611  imul rcx,r9
0x66f9615  add r8,4
0x66f9619  cmp rdx,r8
0x66f961c  jne short 0x66F95E2
0x66f961e  test rax,rax
0x66f9621  je short 0x66F964B
0x66f9623  add rbx,r8
0x66f9626  xor edx,edx
0x66f9628  mov r8,0x100000001B3
0x66f9632  mov r9,rcx
0x66f9635  movzx ecx,byte ptr [rbx+rdx]
0x66f9639  xor rcx,r9
0x66f963c  imul rcx,r8
0x66f9640  inc rdx
0x66f9643  mov r9,rcx
0x66f9646  cmp rax,rdx
0x66f9649  jne short 0x66F9635
0x66f964b  mov [0x129FB1E0],rcx
0x66f9652  lea rcx,[rbp+0x1440]
0x66f9659  call 0x73150
0x66f965e  lea rcx,[0x129FB1E8]
0x66f9665  call 0xE938D70
0x66f966a  mov rbx,[rbp+0x16C0]
0x66f9671  mov r13,[rbp+0x16A0]
0x66f9678  jmp 0x66EBCE3
0x66f967d  mov rcx,0xCBF29CE484222325
0x66f9687  jmp 0x66F9710
0x66f968c  and rdx,0xFFFFFFFFFFFFFFFC
0x66f9690  mov rcx,0xCBF29CE484222325
0x66f969a  xor r8d,r8d
0x66f969d  mov r9,0x100000001B3
0x66f96a7  movzx r10d,byte ptr [rbx+r8]
0x66f96ac  xor r10,rcx
0x66f96af  imul r10,r9
0x66f96b3  movzx ecx,byte ptr [rbx+r8+1]
0x66f96b9  xor rcx,r10
0x66f96bc  imul rcx,r9
0x66f96c0  movzx r10d,byte ptr [rbx+r8+2]
0x66f96c6  xor r10,rcx
0x66f96c9  imul r10,r9
0x66f96cd  movzx ecx,byte ptr [rbx+r8+3]
0x66f96d3  xor rcx,r10
0x66f96d6  imul rcx,r9
0x66f96da  add r8,4
0x66f96de  cmp rdx,r8
0x66f96e1  jne short 0x66F96A7
0x66f96e3  test rax,rax
0x66f96e6  je short 0x66F9710
0x66f96e8  add rbx,r8
0x66f96eb  xor edx,edx
0x66f96ed  mov r8,0x100000001B3
0x66f96f7  mov r9,rcx
0x66f96fa  movzx ecx,byte ptr [rbx+rdx]
0x66f96fe  xor rcx,r9
0x66f9701  imul rcx,r8
0x66f9705  inc rdx
0x66f9708  mov r9,rcx
0x66f970b  cmp rax,rdx
0x66f970e  jne short 0x66F96FA
0x66f9710  mov [0x129FB200],rcx
0x66f9717  lea rcx,[rbp+0x1440]
0x66f971e  call 0x73150
0x66f9723  lea rcx,[0x129FB208]
0x66f972a  call 0xE938D70
0x66f972f  mov rbx,[rbp+0x16C0]
0x66f9736  jmp 0x66EBDD2
0x66f973b  mov rcx,0xCBF29CE484222325
0x66f9745  jmp 0x66F97CE
0x66f974a  and rdx,0xFFFFFFFFFFFFFFFC
0x66f974e  mov rcx,0xCBF29CE484222325
0x66f9758  xor r8d,r8d
0x66f975b  mov r9,0x100000001B3
0x66f9765  movzx r10d,byte ptr [rbx+r8]
0x66f976a  xor r10,rcx
0x66f976d  imul r10,r9
0x66f9771  movzx ecx,byte ptr [rbx+r8+1]
0x66f9777  xor rcx,r10
0x66f977a  imul rcx,r9
0x66f977e  movzx r10d,byte ptr [rbx+r8+2]
0x66f9784  xor r10,rcx
0x66f9787  imul r10,r9
0x66f978b  movzx ecx,byte ptr [rbx+r8+3]
0x66f9791  xor rcx,r10
0x66f9794  imul rcx,r9
0x66f9798  add r8,4
0x66f979c  cmp rdx,r8
0x66f979f  jne short 0x66F9765
0x66f97a1  test rax,rax
0x66f97a4  je short 0x66F97CE
0x66f97a6  add rbx,r8
0x66f97a9  xor edx,edx
0x66f97ab  mov r8,0x100000001B3
0x66f97b5  mov r9,rcx
0x66f97b8  movzx ecx,byte ptr [rbx+rdx]
0x66f97bc  xor rcx,r9
0x66f97bf  imul rcx,r8
0x66f97c3  inc rdx
0x66f97c6  mov r9,rcx
0x66f97c9  cmp rax,rdx
0x66f97cc  jne short 0x66F97B8
0x66f97ce  mov [0x129FB220],rcx
0x66f97d5  lea rcx,[rbp+0x1440]
0x66f97dc  call 0x73150
0x66f97e1  lea rcx,[0x129FB228]
0x66f97e8  call 0xE938D70
0x66f97ed  mov rbx,[rbp+0x16C0]
0x66f97f4  mov r13,[rbp+0x16A0]
0x66f97fb  jmp 0x66EBF18
#endif

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9450..0x66f9457 -- bytes 2..7 of the `mov rcx,0xCBF29CE484222325` at 0x66f944f (chunk c20).
// Not a real instruction boundary; nothing is executed here.
// 0x66f9450..0x66f9457
// (the value they encode is pinned:)
// static_assert(kFnvOffset_66ea3d0_c21 == 0xCBF29CE484222325ull);  // in the header

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9450..0x66f9459 -- bytes 2..7 of the `mov rcx,0xCBF29CE484222325` at 0x66f944f (chunk c20), followed by
// the jmp at 0x66f9459. The first three are not real instruction boundaries; only 0x66f9459 executes.
static inline uintptr_t sub_66ea3d0_c21_entry_fogalpha_a_empty_jmp(ChunkState_66ea3d0_c21& s) {
    // rcx holds kFnvOffset_66ea3d0_c21 (set by mov rcx at 0x66f944f in previous chunk)
    // 0x66f9459: jmp 0x66F964B
    return kNext_66ea3d0_c21_jmpFogAlphaA;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f945e..0x66f9517 -- FNV-1a 64 hash of "SeasonsTexture", publish, destroy temp string, guard release.
// Entry from: non-empty string path (guard check failed), live-in r14=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset.
static inline uintptr_t sub_66ea3d0_c21_seasons_hash(ChunkState_66ea3d0_c21& s) {
    // 0x66f945e: and rdx,0xFFFFFFFFFFFFFFFC
    uintptr_t rdx = s.rdx & 0xFFFFFFFFFFFFFFFCull;
    // 0x66f9462: mov rcx,0xCBF29CE484222325
    uintptr_t rcx = kFnvOffset_66ea3d0_c21;
    // 0x66f946c: xor r8d,r8d
    uintptr_t r8 = 0;
    // 0x66f946f: mov r9,0x100000001B3
    uintptr_t r9 = kFnvPrime_66ea3d0_c21;

    // 0x66f9479..0x66f94b3: 4-byte block loop
    for (;;) {
        // 0x66f9479..0x66f9481: r10 = (byte ^ rcx) * r9
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(s.r14 + r8);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f9485..0x66f948e: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.r14 + r8 + 1);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f9492..0x66f949b: r10 = (byte ^ rcx) * r9
        r10 = *reinterpret_cast<const uint8_t*>(s.r14 + r8 + 2);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f949f..0x66f94a8: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.r14 + r8 + 3);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f94ac..0x66f94b3: r8 += 4; cmp rdx,r8; jne 0x66F9479
        r8 += 4;
        if (rdx == r8) break;
    }

    // 0x66f94b5: test rax,rax  ; 0x66f94b8: je short 0x66F94E3 (no tail bytes -> skip to store)
    if (s.rax != 0) {
        // 0x66f94ba..0x66f94c9: r14 += r8; rdx = 0; r8 = prime; r9 = rcx
        uintptr_t r14 = s.r14 + r8;
        rdx = 0;
        r8 = kFnvPrime_66ea3d0_c21;
        r9 = rcx;
        // 0x66f94cc..0x66f94e1: tail byte loop
        for (;;) {
            // 0x66f94cc..0x66f94d8: rcx = (byte ^ r9) * r8; rdx++
            rcx = *reinterpret_cast<const uint8_t*>(r14 + rdx);
            rcx ^= r9;
            rcx *= r8;
            rdx += 1;
            // 0x66f94db: r9 = rcx ; 0x66f94de..0x66f94e1: cmp rax,rdx; jne 0x66F94CC
            r9 = rcx;
            if (s.rax == rdx) break;
        }
    }

    // 0x66f94e3: mov [0x129F9A70],rcx -- publish the "SeasonsTexture" name hash
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashSeasons) = rcx;
    // 0x66f94ea..0x66f94f1: lea rcx,[rbp+0x1440]; call 0x73150 -- destroy the std::string temp
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f94f6..0x66f94fd: lea rcx,[0x129F9A78]; call 0xE938D70 -- _Init_thread_footer(guard)
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardSeasons));
    // 0x66f9502: mov rbx,[rbp+0x16C0] -- restore desc
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9509: mov r13,[rbp+0x16A0] -- restore builder
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f9510: mov r15d,[rbp+0x1698] -- restore K into r15d (writing r15d clears bits 32..63)
    s.r15 = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c21_kind);
    // 0x66f9517: jmp 0x66EB441 -- back to the binding scan that consumes [0x129F9A70]
    return kNext_66ea3d0_c21_resumeSeasons;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f94e3..0x66f9517 -- empty-length fast path for "SeasonsTexture" (je 0x66F9431 from 0x66f8a3a in c20;
// c20 sets rcx=FNV offset at 0x66f9431, jmps to 0x66F94E3).
static inline uintptr_t sub_66ea3d0_c21_seasons_empty(ChunkState_66ea3d0_c21& s) {
    // rcx = kFnvOffset_66ea3d0_c21 (set by mov rcx at 0x66f9431 in previous chunk)
    // 0x66f94e3: mov [0x129F9A70],rcx -- publish the "SeasonsTexture" name hash (FNV offset basis for empty string)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashSeasons) = s.rcx;
    // 0x66f94ea..0x66f94f1: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f94f6..0x66f94fd: lea rcx,[0x129F9A78]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardSeasons));
    // 0x66f9502: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9509: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f9510: mov r15d,[rbp+0x1698]
    s.r15 = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c21_kind);
    // 0x66f9517: jmp 0x66EB441
    return kNext_66ea3d0_c21_resumeSeasons;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f951c..0x66f95c2 -- FNV-1a 64 hash of "TextureShiftBufferData", publish, destroy temp string, guard release.
// Entry from: non-empty string path (guard check failed), live-in r14=name bytes, rax=len&3, rdx=len&~3, r8=len&~3.
static inline uintptr_t sub_66ea3d0_c21_texshift_hash(ChunkState_66ea3d0_c21& s) {
    // 0x66f951c: and r8,0xFFFFFFFFFFFFFFFC
    uintptr_t r8 = s.r8 & 0xFFFFFFFFFFFFFFFCull;
    // 0x66f9520: mov rdx,0xCBF29CE484222325
    uintptr_t rdx = kFnvOffset_66ea3d0_c21;
    // 0x66f952a: xor r9d,r9d
    uintptr_t r9 = 0;

    // 0x66f952d..0x66f9567: 4-byte block loop (rdx accumulates, r10 temp)
    while (r8 != r9) {
        // 0x66f952d..0x66f9535: r10 = (byte ^ rdx) * rcx
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(s.r14 + r9);
        r10 ^= rdx;
        r10 *= s.rcx;
        // 0x66f9539..0x66f9542: rdx = (byte ^ r10) * rcx
        rdx = *reinterpret_cast<const uint8_t*>(s.r14 + r9 + 1);
        rdx ^= r10;
        rdx *= s.rcx;
        // 0x66f9546..0x66f954f: r10 = (byte ^ rdx) * rcx
        r10 = *reinterpret_cast<const uint8_t*>(s.r14 + r9 + 2);
        r10 ^= rdx;
        r10 *= s.rcx;
        // 0x66f9553..0x66f955c: rdx = (byte ^ r10) * rcx
        rdx = *reinterpret_cast<const uint8_t*>(s.r14 + r9 + 3);
        rdx ^= r10;
        rdx *= s.rcx;
        // 0x66f9560..0x66f9567: r9 += 4; cmp r8,r9; jne 0x66F952D
        r9 += 4;
        if (r8 == r9) break;
    }

    // 0x66f9569: test rax,rax  ; 0x66f956c: je short 0x66F958E (no tail bytes -> skip to store)
    if (s.rax != 0) {
        // 0x66f956e..0x66f9574: r14 += r9; r8 = 0; r9 = rdx
        uintptr_t r14 = s.r14 + r9;
        r8 = 0;
        r9 = rdx;
        // 0x66f9577..0x66f958c: tail byte loop (rdx accumulates, r9 temp)
        while (s.rax != r8) {
            // 0x66f9577..0x66f957f: rdx = (byte ^ r9) * rcx
            rdx = *reinterpret_cast<const uint8_t*>(r14 + r8);
            rdx ^= r9;
            rdx *= s.rcx;
            r8 += 1;
            // 0x66f9586: r9 = rdx ; 0x66f9589..0x66f958c: cmp rax,r8; jne 0x66F9577
            r9 = rdx;
        }
    }

    // 0x66f958e: mov [0x129F9A80],rdx -- publish the "TextureShiftBufferData" name hash
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashTexShift) = rdx;
    // 0x66f9595..0x66f959c: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f95a1..0x66f95a8: lea rcx,[0x129F9A88]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardTexShift));
    // 0x66f95ad: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f95b4: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f95bb: mov r15d,[rbp+0x1698]
    s.r15 = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c21_kind);
    // 0x66f95c2: jmp 0x66EB4C5
    return kNext_66ea3d0_c21_resumeTexShift;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f958e..0x66f95c2 -- empty-length fast path for "TextureShiftBufferData" (je 0x66F9440 from 0x66f8aac in c20;
// c20 sets rdx=FNV offset at 0x66f9440, jmps to 0x66F958E).
static inline uintptr_t sub_66ea3d0_c21_texshift_empty(ChunkState_66ea3d0_c21& s) {
    // rdx = kFnvOffset_66ea3d0_c21 (set by mov rdx at 0x66f9440 in previous chunk)
    // 0x66f958e: mov [0x129F9A80],rdx -- publish the "TextureShiftBufferData" name hash (FNV offset basis for empty string)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashTexShift) = s.rdx;
    // 0x66f9595..0x66f959c: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f95a1..0x66f95a8: lea rcx,[0x129F9A88]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardTexShift));
    // 0x66f95ad: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f95b4: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f95bb: mov r15d,[rbp+0x1698]
    s.r15 = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c21_kind);
    // 0x66f95c2: jmp 0x66EB4C5
    return kNext_66ea3d0_c21_resumeTexShift;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f95c7..0x66f9678 -- FNV-1a 64 hash of "RenderChunkFogAlpha" (variant A), publish, destroy temp string, guard release.
// Entry from: non-empty string path (guard check failed), live-in rbx=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset.
static inline uintptr_t sub_66ea3d0_c21_fogalpha_a_hash(ChunkState_66ea3d0_c21& s) {
    // 0x66f95c7: and rdx,0xFFFFFFFFFFFFFFFC
    uintptr_t rdx = s.rdx & 0xFFFFFFFFFFFFFFFCull;
    // 0x66f95cb: mov rcx,0xCBF29CE484222325
    uintptr_t rcx = kFnvOffset_66ea3d0_c21;
    // 0x66f95d5: xor r8d,r8d
    uintptr_t r8 = 0;
    // 0x66f95d8: mov r9,0x100000001B3
    uintptr_t r9 = kFnvPrime_66ea3d0_c21;

    // 0x66f95e2..0x66f961c: 4-byte block loop (rcx accumulates, r10 temp)
    while (rdx != r8) {
        // 0x66f95e2..0x66f95ea: r10 = (byte ^ rcx) * r9
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f95ee..0x66f95f7: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 1);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f95fb..0x66f9604: r10 = (byte ^ rcx) * r9
        r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 2);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f9608..0x66f9611: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 3);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f9615..0x66f961c: r8 += 4; cmp rdx,r8; jne 0x66F95E2
        r8 += 4;
        if (rdx == r8) break;
    }

    // 0x66f961e: test rax,rax  ; 0x66f9621: je short 0x66F964B (no tail bytes -> skip to store)
    if (s.rax != 0) {
        // 0x66f9623..0x66f9632: rbx += r8; rdx = 0; r8 = prime; r9 = rcx
        uintptr_t rbx = s.rbx + r8;
        rdx = 0;
        r8 = kFnvPrime_66ea3d0_c21;
        r9 = rcx;
        // 0x66f9635..0x66f9649: tail byte loop (rcx accumulates, r9 temp)
        while (s.rax != rdx) {
            // 0x66f9635..0x66f963c: rcx = (byte ^ r9) * r8
            rcx = *reinterpret_cast<const uint8_t*>(rbx + rdx);
            rcx ^= r9;
            rcx *= r8;
            rdx += 1;
            // 0x66f9643: r9 = rcx ; 0x66f9646..0x66f9649: cmp rax,rdx; jne 0x66F9635
            r9 = rcx;
        }
    }

    // 0x66f964b: mov [0x129FB1E0],rcx -- publish the "RenderChunkFogAlpha" name hash (variant A)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaA) = rcx;
    // 0x66f9652..0x66f9659: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f965e..0x66f9665: lea rcx,[0x129FB1E8]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaA));
    // 0x66f966a: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9671: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f9678: jmp 0x66EBCE3
    return kNext_66ea3d0_c21_resumeFogAlphaA;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f964b..0x66f9678 -- empty-length fast path for "RenderChunkFogAlpha" variant A
// (jmp 0x66F964B from 0x66f9459; c20 sets rcx=FNV offset at 0x66f944f).
static inline uintptr_t sub_66ea3d0_c21_fogalpha_a_empty(ChunkState_66ea3d0_c21& s) {
    // rcx = kFnvOffset_66ea3d0_c21 (set by mov rcx at 0x66f944f in previous chunk, fall-through to 0x66f9459 jmp)
    // 0x66f964b: mov [0x129FB1E0],rcx -- publish the "RenderChunkFogAlpha" name hash (variant A, FNV offset basis)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaA) = s.rcx;
    // 0x66f9652..0x66f9659: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f965e..0x66f9665: lea rcx,[0x129FB1E8]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaA));
    // 0x66f966a: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9671: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f9678: jmp 0x66EBCE3
    return kNext_66ea3d0_c21_resumeFogAlphaA;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f968c..0x66f9736 -- FNV-1a 64 hash of "RenderChunkFogAlpha" (variant B), publish, destroy temp string, guard release.
// Entry from: non-empty string path (guard check failed), live-in rbx=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset.
static inline uintptr_t sub_66ea3d0_c21_fogalpha_b_hash(ChunkState_66ea3d0_c21& s) {
    // 0x66f968c: and rdx,0xFFFFFFFFFFFFFFFC
    uintptr_t rdx = s.rdx & 0xFFFFFFFFFFFFFFFCull;
    // 0x66f9690: mov rcx,0xCBF29CE484222325
    uintptr_t rcx = kFnvOffset_66ea3d0_c21;
    // 0x66f969a: xor r8d,r8d
    uintptr_t r8 = 0;
    // 0x66f969d: mov r9,0x100000001B3
    uintptr_t r9 = kFnvPrime_66ea3d0_c21;

    // 0x66f96a7..0x66f96e1: 4-byte block loop (rcx accumulates, r10 temp)
    while (rdx != r8) {
        // 0x66f96a7..0x66f96af: r10 = (byte ^ rcx) * r9
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f96b3..0x66f96bc: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 1);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f96c0..0x66f96c9: r10 = (byte ^ rcx) * r9
        r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 2);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f96cd..0x66f96d6: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 3);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f96da..0x66f96e1: r8 += 4; cmp rdx,r8; jne 0x66F96A7
        r8 += 4;
        if (rdx == r8) break;
    }

    // 0x66f96e3: test rax,rax  ; 0x66f96e6: je short 0x66F9710 (no tail bytes -> skip to store)
    if (s.rax != 0) {
        // 0x66f96e8..0x66f96f7: rbx += r8; rdx = 0; r8 = prime; r9 = rcx
        uintptr_t rbx = s.rbx + r8;
        rdx = 0;
        r8 = kFnvPrime_66ea3d0_c21;
        r9 = rcx;
        // 0x66f96fa..0x66f970e: tail byte loop (rcx accumulates, r9 temp)
        while (s.rax != rdx) {
            // 0x66f96fa..0x66f9701: rcx = (byte ^ r9) * r8
            rcx = *reinterpret_cast<const uint8_t*>(rbx + rdx);
            rcx ^= r9;
            rcx *= r8;
            rdx += 1;
            // 0x66f9708: r9 = rcx ; 0x66f970b..0x66f970e: cmp rax,rdx; jne 0x66F96FA
            r9 = rcx;
        }
    }

    // 0x66f9710: mov [0x129FB200],rcx -- publish the "RenderChunkFogAlpha" name hash (variant B)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaB) = rcx;
    // 0x66f9717..0x66f971e: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f9723..0x66f972a: lea rcx,[0x129FB208]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaB));
    // 0x66f972f: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9736: jmp 0x66EBDD2
    return kNext_66ea3d0_c21_resumeFogAlphaB;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9710..0x66f9736 -- empty-length fast path for "RenderChunkFogAlpha" variant B
// (jmp 0x66F9710 from 0x66f9687; c20 sets rcx=FNV offset at 0x66f967d).
static inline uintptr_t sub_66ea3d0_c21_fogalpha_b_empty(ChunkState_66ea3d0_c21& s) {
    // rcx = kFnvOffset_66ea3d0_c21 (set by mov rcx at 0x66f967d in previous chunk)
    // 0x66f9710: mov [0x129FB200],rcx -- publish the "RenderChunkFogAlpha" name hash (variant B, FNV offset basis)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaB) = s.rcx;
    // 0x66f9717..0x66f971e: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f9723..0x66f972a: lea rcx,[0x129FB208]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaB));
    // 0x66f972f: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f9736: jmp 0x66EBDD2
    return kNext_66ea3d0_c21_resumeFogAlphaB;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f974a..0x66f97fb -- FNV-1a 64 hash of "RenderChunkFogAlpha" (variant C), publish, destroy temp string, guard release.
// Entry from: non-empty string path (guard check failed), live-in rbx=name bytes, rax=len&3, rdx=len&~3, rcx=FNV offset.
static inline uintptr_t sub_66ea3d0_c21_fogalpha_c_hash(ChunkState_66ea3d0_c21& s) {
    // 0x66f974a: and rdx,0xFFFFFFFFFFFFFFFC
    uintptr_t rdx = s.rdx & 0xFFFFFFFFFFFFFFFCull;
    // 0x66f974e: mov rcx,0xCBF29CE484222325
    uintptr_t rcx = kFnvOffset_66ea3d0_c21;
    // 0x66f9758: xor r8d,r8d
    uintptr_t r8 = 0;
    // 0x66f975b: mov r9,0x100000001B3
    uintptr_t r9 = kFnvPrime_66ea3d0_c21;

    // 0x66f9765..0x66f979f: 4-byte block loop (rcx accumulates, r10 temp)
    while (rdx != r8) {
        // 0x66f9765..0x66f976d: r10 = (byte ^ rcx) * r9
        uintptr_t r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f9771..0x66f977a: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 1);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f977e..0x66f9787: r10 = (byte ^ rcx) * r9
        r10 = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 2);
        r10 ^= rcx;
        r10 *= r9;
        // 0x66f978b..0x66f9794: rcx = (byte ^ r10) * r9
        rcx = *reinterpret_cast<const uint8_t*>(s.rbx + r8 + 3);
        rcx ^= r10;
        rcx *= r9;
        // 0x66f9798..0x66f979f: r8 += 4; cmp rdx,r8; jne 0x66F9765
        r8 += 4;
        if (rdx == r8) break;
    }

    // 0x66f97a1: test rax,rax  ; 0x66f97a4: je short 0x66F97CE (no tail bytes -> skip to store)
    if (s.rax != 0) {
        // 0x66f97a6..0x66f97b5: rbx += r8; rdx = 0; r8 = prime; r9 = rcx
        uintptr_t rbx = s.rbx + r8;
        rdx = 0;
        r8 = kFnvPrime_66ea3d0_c21;
        r9 = rcx;
        // 0x66f97b8..0x66f97cc: tail byte loop (rcx accumulates, r9 temp)
        while (s.rax != rdx) {
            // 0x66f97b8..0x66f97bf: rcx = (byte ^ r9) * r8
            rcx = *reinterpret_cast<const uint8_t*>(rbx + rdx);
            rcx ^= r9;
            rcx *= r8;
            rdx += 1;
            // 0x66f97c6: r9 = rcx ; 0x66f97c9..0x66f97cc: cmp rax,rdx; jne 0x66F97B8
            r9 = rcx;
        }
    }

    // 0x66f97ce: mov [0x129FB220],rcx -- publish the "RenderChunkFogAlpha" name hash (variant C)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaC) = rcx;
    // 0x66f97d5..0x66f97dc: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f97e1..0x66f97e8: lea rcx,[0x129FB228]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaC));
    // 0x66f97ed: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f97f4: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f97fb: jmp 0x66EBF18
    return kNext_66ea3d0_c21_resumeFogAlphaC;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f97ce..0x66f97fb -- empty-length fast path for "RenderChunkFogAlpha" variant C
// (jmp 0x66F97CE from 0x66f9745; c20 sets rcx=FNV offset at 0x66f973b).
static inline uintptr_t sub_66ea3d0_c21_fogalpha_c_empty(ChunkState_66ea3d0_c21& s) {
    // rcx = kFnvOffset_66ea3d0_c21 (set by mov rcx at 0x66f973b in previous chunk)
    // 0x66f97ce: mov [0x129FB220],rcx -- publish the "RenderChunkFogAlpha" name hash (variant C, FNV offset basis)
    *reinterpret_cast<uintptr_t*>(kSlot_66ea3d0_c21_hashFogAlphaC) = s.rcx;
    // 0x66f97d5..0x66f97dc: lea rcx,[rbp+0x1440]; call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c21_stringTemp));
    // 0x66f97e1..0x66f97e8: lea rcx,[0x129FB228]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kSlot_66ea3d0_c21_guardFogAlphaC));
    // 0x66f97ed: mov rbx,[rbp+0x16C0]
    s.rbx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_desc);
    // 0x66f97f4: mov r13,[rbp+0x16A0]
    s.r13 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c21_builder);
    // 0x66f97fb: jmp 0x66EBF18
    return kNext_66ea3d0_c21_resumeFogAlphaC;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f9800: First funclet prologue (thread-safe static initializer for guard 0x129FB228).
// This is outside the chunk range (0x66f9450..0x66f9800), excluded from this chunk source.

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 22/22.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
