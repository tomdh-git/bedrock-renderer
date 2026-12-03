// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad27b..0x67ad2f0
// Unit X4.67aa700.c44 -- chunk 45/50 (RenderChunkFogAlpha draw-builder part 45/50; 0x75 bytes,
// 21 instructions). Static inline step function; live state in ChunkState_67aa700_c44
// (docs/functions/67aa700.md 'Chunk state').
//
// This chunk is the "trace scope / rebuild the RenderChunkFogAlpha name hash" loop tail: it enters
// an OS trace scope (0x67ad27b..0x67ad28e), builds a std::string from the literal
// "RenderChunkFogAlpha" (0x67ad294..0x67ad2ad), reads the string's size/capacity/data and prepares
// the 64-bit FNV-1a hash: rcx = FNV prime, rdx = offset basis, r9 = 0 tail counter (remainder =
// r8 & 3 in eax). All four branches leave the chunk; the driver performs the transfers.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c44.h"

namespace native {
namespace boundary {

// sub_e938cb0 (0xe938cb0, os boundary, docs/data/native_boundary.tsv line 458): OS trace-scope
// entry callee of 0x67ad282 `call 0xE938CB0`. The argument is rcx = &data_129fb238 (set by
// 0x67ad27b `lea rcx,[0x129FB238]`); the function takes one pointer and returns nothing used here
// (rax is dead at 0x67ad287). Resolved via Sigs.json anchor "sub_e938cb0" (testbed falls back to
// imageBase + 0xe938cb0). static: one definition per translation unit that needs it.
static Boundary<void, void*> sub_e938cb0("sub_e938cb0");

// sub_79580 (0x79580, stl boundary, docs/data/native_boundary.tsv line 13): MSVC std::string
// constructor from a C string. Arguments of 0x67ad2a8 `call 0x79580`: rcx = the 32-byte string
// object at rbp+0x490, rdx = the literal "RenderChunkFogAlpha" at 0xF60E1A3; the return lands in
// rax (dead at 0x67ad2ae). Resolved via Sigs.json anchor "sub_79580". static: one definition per
// translation unit that needs it.
static Boundary<void*, void*, const char*> sub_79580("sub_79580");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ad27b..0x67ad2f0 : RenderChunkFogAlpha draw-builder, chunk 45/50 (0x75 bytes, 21
// instructions). Live-in state at 0x67ad27b (docs/data/native_chunks/67aa700.tsv line 46):
// loop-tail chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rbp, rsi and rax; it writes rcx, rdi, rdx, rsi, r8, r9 and rax; r12..r15 and rbx are
// untouched. No direct memory write; the std::string temporary at rbp+0x490 is written by the
// boundary call 0x79580.
//   0x67ad27b  lea rcx,[0x129FB238]          rcx = &data_129fb238
//   0x67ad282  call 0xE938CB0                sub_e938cb0(rcx)  (os boundary; rax dead)
//   0x67ad287  cmp dword ptr [0x129FB238],0xFFFFFFFF
//   0x67ad28e  jne 0x67AA7CD                 if the guard != -1, loop back to the header
//   0x67ad294  mov rdi,rsi                   rdi = rsi (save the incoming rsi)
//   0x67ad297  lea rdx,[0xF60E1A3]           rdx = "RenderChunkFogAlpha"
//   0x67ad29e  lea rsi,[rbp+0x490]           rsi = &string temp
//   0x67ad2a5  mov rcx,rsi                   rcx = &string temp
//   0x67ad2a8  call 0x79580                  sub_79580(rcx, rdx)  (stl boundary; build string)
//   0x67ad2ad  nop                           no architectural effect
//   0x67ad2ae  mov r8,[rbp+0x4A0]            r8 = string size
//   0x67ad2b5  cmp qword ptr [rbp+0x4A8],0x10
//   0x67ad2bd  jb short 0x67AD2C6            if capacity < 0x10, data is the SSO buffer
//   0x67ad2bf  mov rsi,[rbp+0x490]           else rsi = heap data pointer
//   0x67ad2c6  test r8,r8
//   0x67ad2c9  je short 0x67AD309            empty string: rdx = offset basis, leave to 0x67AD387
//   0x67ad2cb  mov eax,r8d                   rax = (uint32_t)r8
//   0x67ad2ce  and eax,3                     rax = r8 & 3 (tail byte count)
//   0x67ad2d1  mov rcx,0x100000001B3         rcx = FNV-1a 64-bit prime
//   0x67ad2db  cmp r8,4
//   0x67ad2df  jae short 0x67AD315           length >= 4: leave to the 4-byte FNV loop
//   0x67ad2e1  mov rdx,0xCBF29CE484222325    rdx = FNV-1a 64-bit offset basis
//   0x67ad2eb  xor r9d,r9d                   r9 = 0 (tail byte counter)
//   0x67ad2ee  jmp short 0x67AD367           leave to the tail hash loop
//   State out (per path):
//     guard path  (0x67ad28e taken): rcx = &data_129fb238; rax dead (call return of 0xE938CB0);
//                                    rdx,rdi,rsi,r8,r9 unchanged; then transfer to 0x67AA7CD.
//     empty path  (0x67ad2c9 taken): rdi = incoming rsi; rsi = string data pointer (heap or SSO);
//                                    rdx = literal pointer, r8 = 0; rax = string ctor return;
//                                    then transfer to 0x67AD309 (chunk 47/50 sets rdx = basis).
//     >= 4 path   (0x67ad2df taken): rdi = incoming rsi; rsi = string data; rdx = literal pointer;
//                                    r8 = size; rax = size & 3; rcx = FNV prime; r9 = 0;
//                                    then transfer to 0x67AD315 (chunk 48/50).
//     < 4 path    (0x67ad2ee):       same as >= 4 plus rdx = FNV offset basis; transfer to
//                                    0x67AD367 (chunk 49/50).
//   First instruction of the range: 0x67ad27b  lea rcx,[0x129FB238]
//   Last instruction of the range:  0x67ad2ee  jmp short 0x67AD367
static inline void sub_67aa700_chunk_c44(ChunkState_67aa700_c44& s) {
    // 0x67ad27b..0x67ad2a8
    // 0x67ad27b  lea rcx,[0x129FB238]      rcx = &data_129fb238
    s.rcx = native::imageBase() + kData_67aa700_129fb238;

    // 0x67ad282..0x67ad287
    // 0x67ad282  call 0xE938CB0   -> native::boundary::sub_e938cb0 (os boundary; return unused)
    boundary::sub_e938cb0(reinterpret_cast<void*>(s.rcx));

    // 0x67ad287..0x67ad294
    // 0x67ad287  cmp dword ptr [0x129FB238],0xFFFFFFFF
    // 0x67ad28e  jne 0x67AA7CD   -> control transfer to the loop header (driver)
    if (native::gameData<uint32_t>(kData_67aa700_129fb238) != 0xFFFFFFFFu) {
        return; // guard != -1: transfer to 0x67AA7CD; no further state change
    }

    // 0x67ad294..0x67ad2ae
    // 0x67ad294  mov rdi,rsi      rdi = rsi (save the incoming rsi; restored at 0x67ad3a6)
    s.rdi = s.rsi;
    // 0x67ad297  lea rdx,[0xF60E1A3]   rdx = "RenderChunkFogAlpha"
    s.rdx = native::imageBase() + kData_67aa700_f60e1a3;
    // 0x67ad29e  lea rsi,[rbp+0x490]   rsi = &string temp
    s.rsi = s.rbp + kStr_67aa700_data;
    // 0x67ad2a5  mov rcx,rsi           rcx = &string temp
    s.rcx = s.rsi;
    // 0x67ad2a8  call 0x79580   -> native::boundary::sub_79580 (stl boundary; std::string ctor)
    s.rax = reinterpret_cast<uintptr_t>(
        boundary::sub_79580(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const char*>(s.rdx)));
    // 0x67ad2ad  nop                   no architectural effect

    // 0x67ad2ae..0x67ad2bf
    // 0x67ad2ae  mov r8,[rbp+0x4A0]    r8 = string size
    s.r8 = *reinterpret_cast<uint64_t*>(s.rbp + kStr_67aa700_size);
    // 0x67ad2b5  cmp qword ptr [rbp+0x4A8],0x10
    // 0x67ad2bd  jb short 0x67AD2C6    if capacity < 0x10, keep rsi = &string temp (SSO)
    if (*reinterpret_cast<uint64_t*>(s.rbp + kStr_67aa700_capacity) >= kStr_67aa700_sso_limit) {
        // 0x67ad2bf  mov rsi,[rbp+0x490]   rsi = heap data pointer
        s.rsi = *reinterpret_cast<uint64_t*>(s.rbp + kStr_67aa700_data);
    }

    // 0x67ad2c6..0x67ad2f0
    // 0x67ad2c6  test r8,r8
    // 0x67ad2c9  je short 0x67AD309    empty string: transfer to 0x67AD309 (rdx set there)
    if (s.r8 == 0) {
        return; // transfer to 0x67AD309; no further state change
    }
    // 0x67ad2cb  mov eax,r8d           rax = (uint32_t)r8
    s.rax = static_cast<uint32_t>(s.r8);
    // 0x67ad2ce  and eax,3             rax = r8 & 3 (tail byte count)
    s.rax &= 3u;
    // 0x67ad2d1  mov rcx,0x100000001B3 rcx = FNV-1a 64-bit prime
    s.rcx = 0x100000001B3ui64;
    // 0x67ad2db  cmp r8,4
    // 0x67ad2df  jae short 0x67AD315   length >= 4: transfer to the 4-byte FNV loop (chunk 48/50)
    if (s.r8 >= 4) {
        return; // transfer to 0x67AD315; no further state change
    }
    // 0x67ad2e1  mov rdx,0xCBF29CE484222325   rdx = FNV-1a 64-bit offset basis
    s.rdx = 0xCBF29CE484222325ui64;
    // 0x67ad2eb  xor r9d,r9d                  r9 = 0 (tail byte counter)
    s.r9 = 0;
    // 0x67ad2ee  jmp short 0x67AD367          transfer to the tail hash loop (chunk 49/50)
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad27b..0x67ad2f0):
// first instruction of the range: 0x67ad27b  lea rcx,[0x129FB238]
// last instruction of the range:  0x67ad2ee  jmp short 0x67AD367
// two calls in the range, quoted verbatim (sub_e938cb0 = os boundary, sub_79580 = stl boundary):
0x67ad27b  lea rcx,[0x129FB238]
0x67ad282  call 0xE938CB0
0x67ad287  cmp dword ptr [0x129FB238],0xFFFFFFFF
0x67ad28e  jne 0x67AA7CD
0x67ad294  mov rdi,rsi
0x67ad297  lea rdx,[0xF60E1A3]
0x67ad29e  lea rsi,[rbp+0x490]
0x67ad2a5  mov rcx,rsi
0x67ad2a8  call 0x79580
0x67ad2ad  nop
0x67ad2ae  mov r8,[rbp+0x4A0]
0x67ad2b5  cmp qword ptr [rbp+0x4A8],0x10
0x67ad2bd  jb short 0x67AD2C6
0x67ad2bf  mov rsi,[rbp+0x490]
0x67ad2c6  test r8,r8
0x67ad2c9  je short 0x67AD309
0x67ad2cb  mov eax,r8d
0x67ad2ce  and eax,3
0x67ad2d1  mov rcx,0x100000001B3
0x67ad2db  cmp r8,4
0x67ad2df  jae short 0x67AD315
0x67ad2e1  mov rdx,0xCBF29CE484222325
0x67ad2eb  xor r9d,r9d
0x67ad2ee  jmp short 0x67AD367
#endif
