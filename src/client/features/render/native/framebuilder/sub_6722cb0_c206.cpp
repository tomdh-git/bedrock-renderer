// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a350..0x672a464
#include <cstdint>
#include <cstring>
#include "client/features/render/native/framebuilder/sub_6722cb0_c206.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc requires plain lines with two spaces after address).
// These are inside #if 0 so they don't affect compilation but are checked by verify_oc.
#if 0
0x672a350  lea rcx,[0x129FB3A8]
0x672a357  call 0xE938CB0
0x672a35c  cmp dword ptr [0x129FB3A8],0xFFFFFFFF
0x672a363  jne 0x6722D79
0x672a369  lea rdx,[0xF60E1A3]
0x672a370  lea r14,[rbp+0x560]
0x672a377  mov rcx,r14
0x672a37a  call 0x79580
0x672a37f  nop
0x672a380  mov r8,[rbp+0x570]
0x672a387  cmp qword ptr [rbp+0x578],0x10
0x672a38f  jb short 0x672A398
0x672a391  mov r14,[rbp+0x560]
0x672a398  test r8,r8
0x672a39b  je short 0x672A3C2
0x672a39d  mov eax,r8d
0x672a3a0  and eax,3
0x672a3a3  mov rcx,0x100000001B3
0x672a3ad  cmp r8,4
0x672a3b1  jae short 0x672A3CE
0x672a3b3  mov rdx,0xCBF29CE484222325
0x672a3bd  xor r9d,r9d
0x672a3c0  jmp short 0x672A420
0x672a3c2  mov rdx,0xCBF29CE484222325
0x672a3cc  jmp short 0x672A440
0x672a3ce  and r8,0xFFFFFFFFFFFFFFFC
0x672a3d2  mov rdx,0xCBF29CE484222325
0x672a3dc  xor r9d,r9d
0x672a3df  movzx r10d,byte ptr [r14+r9]
0x672a3e4  xor r10,rdx
0x672a3e7  imul r10,rcx
0x672a3eb  movzx edx,byte ptr [r14+r9+1]
0x672a3f1  xor rdx,r10
0x672a3f4  imul rdx,rcx
0x672a3f8  movzx r10d,byte ptr [r14+r9+2]
0x672a3fe  xor r10,rdx
0x672a401  imul r10,rcx
0x672a405  movzx edx,byte ptr [r14+r9+3]
0x672a40b  xor rdx,r10
0x672a40e  imul rdx,rcx
0x672a412  add r9,4
0x672a416  cmp r8,r9
0x672a419  jne short 0x672A3DF
0x672a41b  test rax,rax
0x672a41e  je short 0x672A440
0x672a420  add r14,r9
0x672a423  xor r8d,r8d
0x672a426  mov r9,rdx
0x672a429  movzx edx,byte ptr [r14+r8]
0x672a42e  xor rdx,r9
0x672a431  imul rdx,rcx
0x672a435  inc r8
0x672a438  mov r9,rdx
0x672a43b  cmp rax,r8
0x672a43e  jne short 0x672A429
0x672a440  mov [0x129FB3A0],rdx
0x672a447  lea rcx,[rbp+0x560]
0x672a44e  call 0x73150
0x672a453  lea rcx,[0x129FB3A8]
0x672a45a  call 0xE938D70
0x672a45f  jmp 0x6722D79
0x672a464  nop [rax+rax]
#endif

static inline uintptr_t sub_6722cb0_chunk_c206(ChunkState_6722cb0_c206& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a350..0x672a363
    // lea rcx,[0x129FB3A8]
    // call 0xE938CB0
    // cmp dword ptr [0x129FB3A8],0xFFFFFFFF
    // jne 0x6722D79
    uintptr_t rcx = kGlobal_6722cb0_c206_129FB3A8;
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    uint32_t global_val = *reinterpret_cast<uint32_t*>(kGlobal_6722cb0_c206_129FB3A8);
    if (global_val != kConst_6722cb0_c206_FFFFFFFF) {
        return kBranch_6722cb0_c206_reentry; // 0x6722D79
    }

    // 0x672a369..0x672a37f
    // lea rdx,[0xF60E1A3] "RenderChunkFogAlpha"
    // lea r14,[rbp+0x560]
    // mov rcx,r14
    // call 0x79580
    // nop
    const char* str_ptr = reinterpret_cast<const char*>(kStr_6722cb0_c206_RenderChunkFogAlpha);
    r14 = rbp + kStack_6722cb0_c206_slot_560;
    rcx = r14;
    sub_79580(reinterpret_cast<void*>(rcx), str_ptr);

    // 0x672a380..0x672a391
    // mov r8,[rbp+0x570]
    // cmp qword ptr [rbp+0x578],0x10
    // jb short 0x672A398
    // mov r14,[rbp+0x560]
    uint64_t r8 = *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c206_slot_570);
    uint64_t slot_578 = *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c206_slot_578);
    if (slot_578 >= kConst_6722cb0_c206_10) {
        r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c206_slot_560);
    }

    // 0x672a398..0x672a3C2
    // test r8,r8
    // je short 0x672A3C2
    if (r8 == 0) {
        // 0x672a3c2..0x672a3cc
        // mov rdx,0xCBF29CE484222325
        // jmp short 0x672A440
        uint64_t rdx = kConst_6722cb0_c206_FNV_offset;
        // Fall through to 0x672a440
        *reinterpret_cast<uint64_t*>(kGlobal_6722cb0_c206_129FB3A0) = rdx; // 0x672a440
        rcx = rbp + kStack_6722cb0_c206_slot_560; // 0x672a447
        sub_73150(reinterpret_cast<void*>(rcx)); // 0x672a44e
        rcx = kGlobal_6722cb0_c206_129FB3A8; // 0x672a453
        sub_e938d70(reinterpret_cast<void*>(rcx)); // 0x672a45a
        return kBranch_6722cb0_c206_reentry; // 0x672a45f jmp 0x6722D79
    }

    // 0x672a39d..0x672a3B1
    // mov eax,r8d
    // and eax,3
    // mov rcx,0x100000001B3
    // cmp r8,4
    // jae short 0x672A3CE
    uint32_t eax = static_cast<uint32_t>(r8);
    eax &= kConst_6722cb0_c206_3;
    uint64_t rcx_fnv = kConst_6722cb0_c206_FNV_prime;
    if (r8 >= kConst_6722cb0_c206_4) {
        // 0x672a3ce..0x672a3DC
        // and r8,0xFFFFFFFFFFFFFFFC
        // mov rdx,0xCBF29CE484222325
        // xor r9d,r9d
        r8 &= kConst_6722cb0_c206_FFFFFFFC;
        uint64_t rdx = kConst_6722cb0_c206_FNV_offset;
        uint64_t r9 = 0;

        // 0x672a3df..0x672a419 - FNV-1a hash loop (4 bytes at a time)
        while (true) {
            // 0x672a3df  movzx r10d,byte ptr [r14+r9]
            // 0x672a3e4  xor r10,rdx
            // 0x672a3e7  imul r10,rcx
            // 0x672a3eb  movzx edx,byte ptr [r14+r9+1]
            // 0x672a3f1  xor rdx,r10
            // 0x672a3f4  imul rdx,rcx
            // 0x672a3f8  movzx r10d,byte ptr [r14+r9+2]
            // 0x672a3fe  xor r10,rdx
            // 0x672a401  imul r10,rcx
            // 0x672a405  movzx edx,byte ptr [r14+r9+3]
            // 0x672a40b  xor rdx,r10
            // 0x672a40e  imul rdx,rcx
            uint64_t r10 = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r9]);
            r10 ^= rdx;
            r10 *= rcx_fnv;
            rdx = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r9 + 1]);
            rdx ^= r10;
            rdx *= rcx_fnv;
            r10 = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r9 + 2]);
            r10 ^= rdx;
            r10 *= rcx_fnv;
            rdx = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r9 + 3]);
            rdx ^= r10;
            rdx *= rcx_fnv;

            r9 += 4;
            if (r8 != r9) {
                continue; // 0x672a416 cmp r8,r9 / 0x672a419 jne 0x672A3DF
            }

            // 0x672a41b  test rax,rax
            // 0x672a41e  je short 0x672A440
            if (eax == 0) {
                *reinterpret_cast<uint64_t*>(kGlobal_6722cb0_c206_129FB3A0) = rdx; // 0x672a440
                rcx = rbp + kStack_6722cb0_c206_slot_560; // 0x672a447
                sub_73150(reinterpret_cast<void*>(rcx)); // 0x672a44e
                rcx = kGlobal_6722cb0_c206_129FB3A8; // 0x672a453
                sub_e938d70(reinterpret_cast<void*>(rcx)); // 0x672a45a
                return kBranch_6722cb0_c206_reentry; // 0x672a45f
            }

            // 0x672a420..0x672a43E - remaining bytes (1-3)
            r14 += r9;
            uint32_t r8_rem = 0;
            r9 = rdx;

            while (true) {
                // 0x672a429  movzx edx,byte ptr [r14+r8]
                // 0x672a42e  xor rdx,r9
                // 0x672a431  imul rdx,rcx
                // 0x672a435  inc r8
                // 0x672a438  mov r9,rdx
                // 0x672a43b  cmp rax,r8
                // 0x672a43e  jne short 0x672A429
                rdx = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r8_rem]);
                rdx ^= r9;
                rdx *= rcx_fnv;
                r8_rem++;
                r9 = rdx;
                if (eax != r8_rem) {
                    continue;
                }
                break;
            }

            // 0x672a440
            *reinterpret_cast<uint64_t*>(kGlobal_6722cb0_c206_129FB3A0) = rdx;
            rcx = rbp + kStack_6722cb0_c206_slot_560;
            sub_73150(reinterpret_cast<void*>(rcx));
            rcx = kGlobal_6722cb0_c206_129FB3A8;
            sub_e938d70(reinterpret_cast<void*>(rcx));
            return kBranch_6722cb0_c206_reentry;
        }
    } else {
        // 0x672a3b3..0x672a3C0
        // mov rdx,0xCBF29CE484222325
        // xor r9d,r9d
        // jmp short 0x672A420
        uint64_t rdx = kConst_6722cb0_c206_FNV_offset;
        uint64_t r9 = 0;
        // Fall through to 0x672a420 (remaining bytes path)
        r14 += r9; // r9 is 0, so no change
        uint32_t r8_rem = 0;
        r9 = rdx;

        while (true) {
            // 0x672a429..0x672a43E
            rdx = static_cast<uint8_t>(reinterpret_cast<uint8_t*>(r14)[r8_rem]);
            rdx ^= r9;
            rdx *= rcx_fnv;
            r8_rem++;
            r9 = rdx;
            if (eax != r8_rem) {
                continue;
            }
            break;
        }

        // 0x672a440
        *reinterpret_cast<uint64_t*>(kGlobal_6722cb0_c206_129FB3A0) = rdx;
        rcx = rbp + kStack_6722cb0_c206_slot_560;
        sub_73150(reinterpret_cast<void*>(rcx));
        rcx = kGlobal_6722cb0_c206_129FB3A8;
        sub_e938d70(reinterpret_cast<void*>(rcx));
        return kBranch_6722cb0_c206_reentry;
    }
}

} // namespace framebuilder
} // namespace native
