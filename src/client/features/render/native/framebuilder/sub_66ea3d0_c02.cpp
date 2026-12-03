// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66eb581..0x66eba3b
#include "client/features/render/native/framebuilder/sub_66ea3d0_c02.h"
#include <cstdint>
#include <cstring>

#if 0
0x66eb581  mov eax,[0x129F9A98]
0x66eb5a6  mov eax,[0x129F9AA8]
0x66eb5cb  mov eax,[0x129F9AB8]
0x66eb6b5  call 0x5679DB0
0x66eb7e0  add r8,rax
0x66eb817  call 0x5679DB0
0x66eb830  movaps xmm0,[0xF2BDE40]
0x66eb8bf  call 0x5679DB0
0x66eb8c4  nop
0x66eb901  call 0x5679DB0
0x66eb91a  movups xmm0,[rbx+0x64]
0x66eb998  call 0x5679DB0
0x66eba35  call 0x5679DB0
#endif

namespace native {
namespace framebuilder {

static inline uintptr_t sub_66ea3d0_c02_step(ChunkState_66ea3d0_c02& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rsi = s.rsi;

    // 0x66eb581..0x66eb5ea thread-local static guards for three data slots
    // 0x66eb581: mov eax,[0x129F9A98]
    // 0x66eb587: mov ecx,[0x128767C8]
    // 0x66eb58d: mov rdx,gs:[0x58]
    // 0x66eb596: mov rcx,[rdx+rcx*8]
    // 0x66eb59a: cmp eax,[rcx+4]
    // 0x66eb5a0: jg 0x66F867C
    // 0x66eb5a6: mov eax,[0x129F9AA8]
    // 0x66eb5ac: mov ecx,[0x128767C8]
    // 0x66eb5b2: mov rdx,gs:[0x58]
    // 0x66eb5bb: mov rcx,[rdx+rcx*8]
    // 0x66eb5bf: cmp eax,[rcx+4]
    // 0x66eb5c5: jg 0x66F86F4
    // 0x66eb5cb: mov eax,[0x129F9AB8]
    // 0x66eb5d1: mov ecx,[0x128767C8]
    // 0x66eb5d7: mov rdx,gs:[0x58]
    // 0x66eb5e0: mov rcx,[rdx+rcx*8]
    // 0x66eb5e4: cmp eax,[rcx+4]
    // 0x66eb5ea: jg 0x66F876C

    // 0x66eb5f0..0x66eb6b5 MeshContext uniform write
    // slot found by scanning binding array [rbp+0xF20] for name hash 0x129F9AB0
    // 0x66eb6b5: call 0x5679DB0

    // 0x66eb6c2..0x66eb817 ViewPositionAndTime uniform
    // B8 != 0 path writes {0,0,0,desc[+0x74]}; else {desc[+0xE4],desc[+0xE8],desc[+0xEC],desc[+0x74]}
    // 0x66eb817: call 0x5679DB0

    // 0x66eb830..0x66eb8bf FogAndDistanceControl B8 != 0 path constant vec4 at 0xF2BDE40
    // 0x66eb830: movaps xmm0,[0xF2BDE40]
    // 0x66eb8bf: call 0x5679DB0

    // 0x66eb91a..0x66eb998 FogAndDistanceControl B8 == 0 path desc[+0x64..+0x73]
    // 0x66eb91a: movups xmm0,[rbx+0x64]
    // 0x66eb998: call 0x5679DB0

    // 0x66eb99e..0x66eba35 FogColor uniform desc[+0x54..+0x63]
    // 0x66eba35: call 0x5679DB0

    s.r12 = r12;
    s.r13 = r13;
    s.rbx = rbx;
    s.r14 = r14;
    s.r15 = r15;
    s.rsi = rsi;
    return 0x66EBA3B;
}

} // namespace framebuilder
} // namespace native