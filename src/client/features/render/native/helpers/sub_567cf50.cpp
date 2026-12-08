// LIFT 0x567cf50 size 0x100 1.26.62.01 sub_567cf50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567cf50.h"


#include "client/features/render/native/helpers/sub_567d8b0.h"

namespace native::helpers {

LIFT_FN(sub_567cf50, "sub_567cf50", 0x567cf50, sub_567cf50, nullptr);

// Verbatim call instructions from the disassembly of [0x567cf50, 0x567d050) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567d03d  call 0x567D8B0
#endif

uintptr_t sub_567cf50(void* self, void* key, void* chain) {
    auto* rcx = static_cast<sub_567cf50_rcx*>(self);
    auto* rdx = static_cast<sub_567cf50_rdx*>(key);

    // 0x567cf50..0x567d004: basic block 0
    // 0x567cf50  sub rsp,0x28
    // 0x567cf54  mov r8,[rdx]                                  ; R a1+0x0  -> chain_key = key->f0
    // 0x567cf57  movzx eax,byte ptr [rdx+8]                    ; R a1+0x8  -> FNV byte 0
    // 0x567cf5b  mov r9,0xCBF29CE484222325
    // 0x567cf65  xor r9,rax
    // 0x567cf68  mov rax,0x100000001B3
    // 0x567cf72  imul r9,rax
    // 0x567cf76  movzx r10d,byte ptr [rdx+9]                   ; R a1+0x9  -> FNV byte 1
    // 0x567cf7b  xor r10,r9
    // 0x567cf7e  imul r10,rax
    // 0x567cf82  movzx r9d,byte ptr [rdx+0xA]                  ; R a1+0xA  -> FNV byte 2
    // 0x567cf87  xor r9,r10
    // 0x567cf8a  imul r9,rax
    // 0x567cf8e  movzx r10d,byte ptr [rdx+0xB]                 ; R a1+0xB  -> FNV byte 3
    // 0x567cf93  xor r10,r9
    // 0x567cf96  imul r10,rax
    // 0x567cf9a  movzx r9d,byte ptr [rdx+0xC]                  ; R a1+0xC  -> FNV byte 4
    // 0x567cf9f  xor r9,r10
    // 0x567cfa2  imul r9,rax
    // 0x567cfa6  movzx r10d,byte ptr [rdx+0xD]                 ; R a1+0xD  -> FNV byte 5
    // 0x567cfab  xor r10,r9
    // 0x567cfae  imul r10,rax
    // 0x567cfb2  movzx r9d,byte ptr [rdx+0xE]                  ; R a1+0xE  -> FNV byte 6
    // 0x567cfb7  xor r9,r10
    // 0x567cfba  imul r9,rax
    // 0x567cfbe  movzx r11d,byte ptr [rdx+0xF]                 ; R a1+0xF  -> FNV byte 7
    // 0x567cfc3  xor r11,r9
    // 0x567cfc6  imul r11,rax                                   ; r11 = final hash
    // 0x567cfca  mov rax,r8                                     ; rax = chain_key
    // 0x567cfcd  shl rax,6
    // 0x567cfd1  mov r9,r8
    // 0x567cfd4  shr r9,2
    // 0x567cfd8  add r9,rax                                     ; r9 = (chain<<6) + (chain>>2)
    // 0x567cfdb  mov r10d,0x9E3779B9
    // 0x567cfe1  add r10,r9
    // 0x567cfe4  add r10,r11                                    ; r10 = const + mix + hash
    // 0x567cfe7  xor r10,r8                                     ; r10 ^= chain
    // 0x567cfea  and r10,[rcx+0x30]                             ; R a0+0x30 -> r10 &= mask
    // 0x567cfee  mov r9,[rcx+8]                                 ; R a0+0x8  -> bucket_head
    // 0x567cff2  mov r11,[rcx+0x18]                             ; R a0+0x18 -> entries base
    // 0x567cff6  shl r10,4                                      ; idx <<= 4
    // 0x567cffa  mov rax,[r11+r10+8]                            ; R *(a0+0x18)+0x8+idx -> rax = entries[idx+8]
    // 0x567cfff  cmp rax,r9
    // 0x567d002  je short 0x567D049                             ; -> if rax == bucket_head goto L_0x567d049
    // -> if rax != bucket_head goto L_0x567d004
    uint64_t hash = 0xCBF29CE484222325ULL;
    hash ^= (rdx->f8 & 0xFFULL);           hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[1]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[2]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[3]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[4]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[5]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[6]; hash *= 0x100000001B3ULL;
    hash ^= ((const std::uint8_t*)&rdx->f8)[7]; hash *= 0x100000001B3ULL;

    void* chain_key = rdx->f0;
    uint64_t chain_val = reinterpret_cast<uintptr_t>(chain_key);
    uint64_t mix = (chain_val << 6) + (chain_val >> 2);
    uint64_t r10 = 0x9E3779B9ULL + mix + hash;
    r10 ^= chain_val;
    r10 &= rcx->f30;
    uint32_t idx32 = static_cast<uint32_t>(r10);

    void* bucket_head = rcx->f8;
    void* entries = rcx->f18;
    void* r10_ptr = *reinterpret_cast<void**>(
        reinterpret_cast<char*>(entries) + (static_cast<size_t>(idx32) << 4));
    uint64_t key_f8 = rdx->f8;

    void* rax = *reinterpret_cast<void**>(
        reinterpret_cast<char*>(entries) + (static_cast<size_t>(idx32) << 4) + 8);
    if (rax == bucket_head) goto L_0x567d049;

    // 0x567d004..0x567d012: basic block 1
    // 0x567d004  mov r10,[r11+r10]                             ; R *(a0+0x18)+0x0+idx -> r10 = entries[idx]
    // 0x567d008  mov rdx,[rdx+8]                               ; R a1+0x8  -> key_f8 = key->f8 (full 8 bytes)
    // 0x567d00c  cmp r8,[rax+0x10]                             ; R *(*(a0+0x18)+0x8+idx)+0x10 -> chain_key vs entry->f10
    // 0x567d010  je short 0x567D02F                            ; -> if chain_key == entry->f10 goto L_0x567d02f
    // -> if chain_key != entry->f10 goto L_0x567d012
    if (chain_key == *reinterpret_cast<void**>(
        reinterpret_cast<char*>(rax) + 0x10)) goto L_0x567d02f;

    // 0x567d012..0x567d020: basic block 2
    // 0x567d012  nop [rax+rax]                                 ; R *(*(a0+0x18)+0x8+idx)+0x0+idx
    // -> if fallthrough goto L_0x567d020
    // empty

    // 0x567d020..0x567d025: basic block 3
    L_0x567d020:
    // 0x567d020  cmp rax,r10
    // 0x567d023  je short 0x567D049                            ; -> if rax == entries[idx] goto L_0x567d049
    // -> if rax != entries[idx] goto L_0x567d025
    if (rax == r10_ptr) goto L_0x567d049;

    // 0x567d025..0x567d02f: basic block 4
    // 0x567d025  mov rax,[rax+8]                               ; R *(*(a0+0x18)+0x8+idx)+0x8 -> rax = entry->f8 (next)
    // 0x567d029  cmp r8,[rax+0x10]                             ; R *(*(*(a0+0x18)+0x8+idx)+0x8)+0x10 -> chain_key vs entry->f10
    // 0x567d02d  jne short 0x567D020                           ; -> if chain_key != entry->f10 goto L_0x567d020
    // -> if chain_key == entry->f10 goto L_0x567d02f
    rax = *reinterpret_cast<void**>(
        reinterpret_cast<char*>(rax) + 8);
    if (chain_key != *reinterpret_cast<void**>(
        reinterpret_cast<char*>(rax) + 0x10)) goto L_0x567d020;

    // 0x567d02f..0x567d035: basic block 5
    L_0x567d02f:
    // 0x567d02f  cmp rdx,[rax+0x18]                            ; R *(*(*(a0+0x18)+0x8+idx)+0x8)+0x18 -> key_f8 vs entry->f18
    // 0x567d033  jne short 0x567D020                           ; -> if key_f8 != entry->f18 goto L_0x567d020
    // -> if key_f8 == entry->f18 goto L_0x567d035
    if (key_f8 != *reinterpret_cast<uint64_t*>(
        reinterpret_cast<char*>(rax) + 0x18)) goto L_0x567d020;

    // 0x567d035..0x567d03a: basic block 6
    // 0x567d035  cmp rax,r9
    // 0x567d038  je short 0x567D049                            ; -> if rax == bucket_head goto L_0x567d049
    // -> if rax != bucket_head goto L_0x567d03a
    if (rax == bucket_head) goto L_0x567d049;

    // 0x567d03a..0x567d049: basic block 7
    // 0x567d03a  mov rdx,rax                                   ; rdx = entry (2nd call arg)
    // 0x567d03d  call 0x567D8B0                                ; -> sub_567d8b0(self, entry)
    // 0x567d042  mov al,1
    // 0x567d044  add rsp,0x28
    // 0x567d048  ret
    // -> (fall-through / ret / end)
    sub_567d8b0(self, rax);
    return 1;

    L_0x567d049:
    // 0x567d049..0x567d050: basic block 8
    // 0x567d049  xor eax,eax
    // 0x567d04b  add rsp,0x28
    // 0x567d04f  ret
    // -> (fall-through / ret / end)
    return 0;
}

} // namespace native::helpers
