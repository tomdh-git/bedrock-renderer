// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722ef2..0x6722fdc
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c06.h"
#include "client/features/render/native/helpers/sub_5ab9970.h"
#include "client/features/render/native/helpers/sub_e935700.h"
// sub_e935700 is declared in native:: namespace (see sub_e935700.h)

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc).
#if 0
0x6722ef2  movups xmm0,[0xF5C6AE8]
0x6722ef9  movups [r15+0x10],xmm0
0x6722efe  movups xmm0,[0xF5C6AD8]
0x6722f05  movups [r15],xmm0
0x6722f09  mov byte ptr [r15+0x20],0
0x6722f0e  mov eax,[rbp+0x800]
0x6722f14  mov [rbp+0x560],eax
0x6722f1a  mov eax,[rbp+0x7FC]
0x6722f20  mov [rbp+0x564],eax
0x6722f26  movaps xmm0,[0xF275E70]
0x6722f2d  movups [rbp+0x568],xmm0
0x6722f34  mov [rbp+0x578],r15
0x6722f3b  mov qword ptr [rbp+0x580],0
0x6722f46  mov qword ptr [rbp+0x588],0x20
0x6722f51  mov qword ptr [rbp+0x590],0x2F
0x6722f5c  lea rdx,[rbp+0x370]
0x6722f63  lea r8,[rbp+0x560]
0x6722f6a  mov rcx,r14
0x6722f6d  call 0x5AB9970
0x6722f72  nop
0x6722f73  movaps xmm0,[rbp+0x370]
0x6722f7a  xorps xmm1,xmm1
0x6722f7d  movaps [rbp+0x370],xmm1
0x6722f84  movaps [rbp+0x540],xmm0
0x6722f8b  mov rax,[rbp+0x590]
0x6722f92  cmp rax,0x10
0x6722f96  jb short 0x6722FD0
0x6722f98  mov rcx,[rbp+0x578]
0x6722f9f  lea rdx,[rax+1]
0x6722fa3  cmp rdx,0x1000
0x6722faa  jb short 0x6722FCB
0x6722fac  mov r8,[rcx-8]
0x6722fb0  add rcx,0xFFFFFFFFFFFFFFF8
0x6722fb4  sub rcx,r8
0x6722fb7  cmp rcx,0x20
0x6722fbb  jae 0x672A337
0x6722fc1  add rax,0x28
0x6722fc5  mov rdx,rax
0x6722fc8  mov rcx,r8
0x6722fcb  call 0xE935700
0x6722fd0  mov dword ptr [rbp+0x754],0x1C
0x6722fda  jmp short 0x6722FF0
#endif

static inline uintptr_t sub_6722cb0_chunk_c06(ChunkState_6722cb0_c06& s) {
    // Live-in registers
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uint8_t* frame = s.frame; // frame[0] == post-prologue rsp; rbp = frame + 0x80

    // 0x6722ef2..0x6722f09: Load texture data into xmm0 and store to r15+0x10, r15, r15+0x20
    // 0x6722ef2  movups xmm0,[0xF5C6AE8]                       ; "eCapture texture"
    // 0x6722ef9  movups [r15+0x10],xmm0
    {
        Xmm128_6722cb0_c06 xmm0;
        std::memcpy(&xmm0, reinterpret_cast<const void*>(kData_6722cb0_c06_eCaptureTex), 16);
        std::memcpy(reinterpret_cast<void*>(r15 + kOff_6722cb0_c06_r15_10), &xmm0, 16);
    }
    // 0x6722efe  movups xmm0,[0xF5C6AD8]                       ; "UIStructureVolumeCapture texture"
    // 0x6722f05  movups [r15],xmm0
    {
        Xmm128_6722cb0_c06 xmm0;
        std::memcpy(&xmm0, reinterpret_cast<const void*>(kData_6722cb0_c06_UIStructVolCapTex), 16);
        std::memcpy(reinterpret_cast<void*>(r15 + kOff_6722cb0_c06_r15_0), &xmm0, 16);
    }
    // 0x6722f09  mov byte ptr [r15+0x20],0
    *reinterpret_cast<uint8_t*>(r15 + kOff_6722cb0_c06_r15_20) = 0;

    // 0x6722f0e..0x6722f20: Copy frame slots [rbp+0x800] -> [rbp+0x560], [rbp+0x7FC] -> [rbp+0x564]
    // 0x6722f0e  mov eax,[rbp+0x800]
    // 0x6722f14  mov [rbp+0x560],eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_800);
    *reinterpret_cast<uint32_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_560) = eax;
    // 0x6722f1a  mov eax,[rbp+0x7FC]
    // 0x6722f20  mov [rbp+0x564],eax
    eax = *reinterpret_cast<uint32_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_7FC);
    *reinterpret_cast<uint32_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_564) = eax;

    // 0x6722f26..0x6722f51: Load constant xmm0, store to frame, set up frame slots for call
    // 0x6722f26  movaps xmm0,[0xF275E70]
    // 0x6722f2d  movups [rbp+0x568],xmm0
    {
        Xmm128_6722cb0_c06 xmm0;
        std::memcpy(&xmm0, reinterpret_cast<const void*>(kData_6722cb0_c06_f275e70), 16);
        std::memcpy(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_568, &xmm0, 16);
    }
    // 0x6722f34  mov [rbp+0x578],r15
    *reinterpret_cast<uintptr_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_578) = r15;
    // 0x6722f3b  mov qword ptr [rbp+0x580],0
    *reinterpret_cast<uint64_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_580) = 0;
    // 0x6722f46  mov qword ptr [rbp+0x588],0x20
    *reinterpret_cast<uint64_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_588) = kConst_6722cb0_c06_20;
    // 0x6722f51  mov qword ptr [rbp+0x590],0x2F
    *reinterpret_cast<uint64_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_590) = kConst_6722cb0_c06_2F;

    // 0x6722f5c..0x6722f6d: Set up arguments and call sub_5ab9970
    // 0x6722f5c  lea rdx,[rbp+0x370]
    // 0x6722f63  lea r8,[rbp+0x560]
    // 0x6722f6a  mov rcx,r14
    // 0x6722f6d  call 0x5AB9970
    uintptr_t rdx = rbp + kStack_6722cb0_c06_slot_370 - 0x80; // rbp-relative to frame-relative
    uintptr_t r8  = rbp + kStack_6722cb0_c06_slot_560 - 0x80;
    uintptr_t rcx = r14;
    // Call native::helpers::sub_5ab9970(rcx, rdx, r8) -> returns in rax
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_5ab9970(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));

    // 0x6722f72  nop (no-op)
    // 0x6722f73  movaps xmm0,[rbp+0x370]
    // 0x6722f7a  xorps xmm1,xmm1
    // 0x6722f7d  movaps [rbp+0x370],xmm1
    // 0x6722f84  movaps [rbp+0x540],xmm0
    {
        Xmm128_6722cb0_c06 xmm0;
        std::memcpy(&xmm0, frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_370, 16);
        Xmm128_6722cb0_c06 xmm1 = {0, 0};
        std::memcpy(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_370, &xmm1, 16);
        std::memcpy(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_540, &xmm0, 16);
    }

    // 0x6722f8b  mov rax,[rbp+0x590]
    rax = *reinterpret_cast<uint64_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_590);
    // 0x6722f92  cmp rax,0x10
    // 0x6722f96  jb short 0x6722FD0
    if (rax < kCmp_6722cb0_c06_10) {
        // Branch taken: jump to 0x6722FD0 (outside this chunk)
        // Update live-out registers before returning
        s.r14 = r14;
        s.r15 = r15;
        s.rax = rax;
        s.rbp = rbp;
        s.rbx = rbx;
        s.rsi = rsi;
        return kBranch_6722cb0_c06_fd0;
    }

    // 0x6722f98  mov rcx,[rbp+0x578]
    rcx = *reinterpret_cast<uintptr_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_578);
    // 0x6722f9f  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x6722fa3  cmp rdx,0x1000
    // 0x6722faa  jb short 0x6722FCB
    if (rdx < kCmp_6722cb0_c06_1000) {
        // Branch taken: jump to 0x6722FCB (inside this chunk, at the call instruction)
        // Fall through to the call at 0x6722FCB
    } else {
        // 0x6722fac  mov r8,[rcx-8]
        // 0x6722fb0  add rcx,0xFFFFFFFFFFFFFFF8  (i.e., rcx -= 8)
        // 0x6722fb4  sub rcx,r8
        // 0x6722fb7  cmp rcx,0x20
        // 0x6722fbb  jae 0x672A337
        uintptr_t r8_val = *reinterpret_cast<uintptr_t*>(rcx - 8);
        rcx -= 8;
        rcx -= r8_val;
        if (rcx >= kCmp_6722cb0_c06_20_2) {
            // Branch taken: jump to 0x672A337 (function exit chunk)
            s.r14 = r14;
            s.r15 = r15;
            s.rax = rax;
            s.rbp = rbp;
            s.rbx = rbx;
            s.rsi = rsi;
            return kBranch_6722cb0_c06_a337;
        }
        // 0x6722fc1  add rax,0x28
        // 0x6722fc5  mov rdx,rax
        // 0x6722fc8  mov rcx,r8
        rax += kAdd_6722cb0_c06_28;
        rdx = rax;
        rcx = r8_val;
        // Fall through to call at 0x6722FCB
    }

    // 0x6722fcb  call 0xE935700
    // Returns to 0x6722fd0 (outside this chunk)
    rax = reinterpret_cast<uintptr_t>(native::sub_e935700(reinterpret_cast<void*>(rcx)));

    // After call returns, execution continues at 0x6722fd0 (outside chunk).
    // The instructions at 0x6722fd0..0x6722fda are in the next chunk.
    // We return the return address 0x6722FD0.
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rsi = rsi;
    return kBranch_6722cb0_c06_fd0;

    // 0x6722fd0  mov dword ptr [rbp+0x754],0x1C
    // 0x6722fda  jmp short 0x6722FF0
    // These are in the next chunk (0x6722fdc..0x6722ff0) and are not reached from this chunk's entry.
    // Unreachable, but cited for instruction completeness:
    // *reinterpret_cast<uint32_t*>(frame + (rbp - (reinterpret_cast<uintptr_t>(frame) + 0x80)) + kStack_6722cb0_c06_slot_754) = kConst_6722cb0_c06_1C;
    // return kBranch_6722cb0_c06_ff0;
}

} // namespace framebuilder
} // namespace native
