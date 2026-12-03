// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
// CHUNK 0x66a861f..0x66a88c7

#include "sub_66a6830_cold.h"

#include <cstring>
#include <immintrin.h>

// Verbatim call quotes for liftcheck --range 0x66a6830 0x66a861f 0x66a88c7
#if 0
0x66a8622  call 0x9BC830
0x66a8634  call 0xE938CB0
0x66a867e  call 0x5668AC0
0x66a868b  call 0xE938D70
0x66a869c  call 0xE938CB0
0x66a86e6  call 0x5668AC0
0x66a86f3  call 0xE938D70
0x66a8704  call 0xE938CB0
0x66a871d  call 0x567DB00
0x66a872a  call 0xE935740
0x66a8736  call 0xE938D70
0x66a8747  call 0xE938CB0
0x66a8760  call 0x567DB00
0x66a876d  call 0xE935740
0x66a8779  call 0xE938D70
0x66a878a  call 0xE938CB0
0x66a87ad  call 0x79580
0x66a880b  call qword ptr [0xF9A8C78]
0x66a8812  call 0x75B60
0x66a8818  call 0x75B60
0x66a889c  mov [0x129F8CE8],rdx
0x66a88aa  call 0x73150
0x66a88b6  call 0xE938D70
0x66a88c0  call 0x75740
#endif

namespace native {

// Cold chunk implementation
void sub_66a6830_cold_chunk_impl(Sub66a6830ColdChunkState* state, ColdEntryPoint entry) {
    auto& frame = *state->frame;
    uint64_t rbp = state->rbp;
    uint64_t rsp = state->rsp;
    uint64_t rbx = state->rbx;
    uint64_t rsi = state->rsi;
    uint64_t rdi = state->rdi;
    uint64_t r12 = state->r12;
    uint64_t r13 = state->r13;
    uint64_t r14 = state->r14;
    uint64_t r15 = state->r15;

    // Variables used across labels (declared upfront to avoid goto init issues)
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    void* result_ptr = nullptr;
    const uint8_t* rdi_bytes = nullptr;

    // Labels for each entry point (simulating assembly multiple entry)
    switch (entry) {
        case ColdEntryPoint::AllocFailure: goto L_66a861f;
        case ColdEntryPoint::MagicStatic_129F8CC8: goto L_66a862d;
        case ColdEntryPoint::MagicStatic_129F8CE0: goto L_66a8695;
        case ColdEntryPoint::MagicStatic_129CA5E0_a: goto L_66a86fd;
        case ColdEntryPoint::MagicStatic_129CA5E0_b: goto L_66a8740;
        case ColdEntryPoint::MagicStatic_129F8CF0: goto L_66a8783;
        case ColdEntryPoint::OOM_Path1: goto L_66a87f8;
        case ColdEntryPoint::OOM_Path2: goto L_66a8812;
        case ColdEntryPoint::OOM_Path3: goto L_66a8818;
        case ColdEntryPoint::Final_75740: goto L_66a88c0;
    }

    // 0x66a861f..0x66a8628: Allocation failure path
L_66a861f:
    // 0x66a861f  mov rcx,r15
    rcx = r15;
    // 0x66a8622  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x66a8627  nop
    // 0x66a8628  jmp 0x66A82A3
    // Jumps back to body chunk (0x66a82a3 in chunk2).
    return;

    // 0x66a862d..0x66a8690: Magic static init for 0x129F8CC8 ("ShadowVolume" string_view)
L_66a862d:
    // 0x66a862d  lea rcx,[0x129F8CC8]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CC8));
    // 0x66a8634  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x66a8639  cmp dword ptr [0x129F8CC8],0xFFFFFFFF
    // 0x66a8640  jne 0x66A68B1
    if (native::gameData<uint32_t>(kRVA_129F8CC8) != 0xFFFFFFFF) {
        return;
    }
    // 0x66a8646  xorps xmm0,xmm0
    // 0x66a8649  movaps [rbp+0x1E0],xmm0
    std::memset(frame.magic_static_key_1, 0, 16);
    // 0x66a8650  lea rax,[0xF5CF1BF]  ; "ShadowVolume"
    // 0x66a8657  mov [rbp+0x248],rax
    frame.str_view_ptr_1 = reinterpret_cast<const char*>(&native::gameData<char>(kRVA_Str_ShadowVolume));
    // 0x66a865e  mov qword ptr [rbp+0x250],0xC
    frame.str_view_len_1 = 0xC;
    // 0x66a8669  lea rcx,[0x129F8CB8]
    // 0x66a8670  lea rdx,[rbp+0x248]
    // 0x66a8677  lea r8,[rbp+0x1E0]
    // 0x66a867e  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_129F8CB8)),
                &frame.str_view_ptr_1,
                frame.magic_static_key_1);
    // 0x66a8683  nop
    // 0x66a8684  lea rcx,[0x129F8CC8]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CC8));
    // 0x66a868b  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x66a8690  jmp 0x66A68B1
    return;

    // 0x66a8695..0x66a86f8: Magic static init for 0x129F8CE0 ("ShadowOverlay" string_view)
L_66a8695:
    // 0x66a8695  lea rcx,[0x129F8CE0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CE0));
    // 0x66a869c  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x66a86a1  cmp dword ptr [0x129F8CE0],0xFFFFFFFF
    // 0x66a86a8  jne 0x66A68D6
    if (native::gameData<uint32_t>(kRVA_129F8CE0) != 0xFFFFFFFF) {
        return;
    }
    // 0x66a86ae  xorps xmm0,xmm0
    // 0x66a86b1  movaps [rbp+0x1F0],xmm0
    std::memset(frame.magic_static_key_2, 0, 16);
    // 0x66a86b8  lea rax,[0xF51E40C]  ; "ShadowOverlay"
    // 0x66a86bf  mov [rbp+0x258],rax
    frame.str_view_ptr_2 = reinterpret_cast<const char*>(&native::gameData<char>(kRVA_Str_ShadowOverlay));
    // 0x66a86c6  mov qword ptr [rbp+0x260],0xD
    frame.str_view_len_2 = 0xD;
    // 0x66a86d1  lea rcx,[0x129F8CD0]
    // 0x66a86d8  lea rdx,[rbp+0x258]
    // 0x66a86df  lea r8,[rbp+0x1F0]
    // 0x66a86e6  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_129F8CD0)),
                &frame.str_view_ptr_2,
                frame.magic_static_key_2);
    // 0x66a86eb  nop
    // 0x66a86ec  lea rcx,[0x129F8CE0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CE0));
    // 0x66a86f3  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x66a86f8  jmp 0x66A68D6
    return;

    // 0x66a86fd..0x66a873b: Magic static init for 0x129CA5E0 (first variant)
L_66a86fd:
    // 0x66a86fd  lea rcx,[0x129CA5E0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129CA5E0));
    // 0x66a8704  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x66a8709  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66a8710  jne 0x66A69A6
    if (native::gameData<uint32_t>(kRVA_129CA5E0) != 0xFFFFFFFF) {
        return;
    }
    // 0x66a8716  lea rcx,[0x129CA568]
    // 0x66a871d  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_129CA568)));
    // 0x66a8722  nop
    // 0x66a8723  lea rcx,[0x567DBA0]
    // 0x66a872a  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_567DBA0)));
    // 0x66a872f  lea rcx,[0x129CA5E0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129CA5E0));
    // 0x66a8736  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x66a873b  jmp 0x66A69A6
    return;

    // 0x66a8740..0x66a877e: Magic static init for 0x129CA5E0 (second variant)
L_66a8740:
    // 0x66a8740  lea rcx,[0x129CA5E0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129CA5E0));
    // 0x66a8747  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x66a874c  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66a8753  jne 0x66A6A4D
    if (native::gameData<uint32_t>(kRVA_129CA5E0) != 0xFFFFFFFF) {
        return;
    }
    // 0x66a8759  lea rcx,[0x129CA568]
    // 0x66a8760  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_129CA568)));
    // 0x66a8765  nop
    // 0x66a8766  lea rcx,[0x567DBA0]
    // 0x66a876d  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(&native::gameData<uint32_t>(kRVA_567DBA0)));
    // 0x66a8772  lea rcx,[0x129CA5E0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129CA5E0));
    // 0x66a8779  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x66a877e  jmp 0x66A6A4D
    return;

    // 0x66a8783..0x66a88bb: Magic static init for 0x129F8CF0 + FNV-1a hash of "ShadowColor"
L_66a8783:
    // 0x66a8783  lea rcx,[0x129F8CF0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CF0));
    // 0x66a878a  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x66a878f  cmp dword ptr [0x129F8CF0],0xFFFFFFFF
    // 0x66a8796  jne 0x66A7A06
    if (native::gameData<uint32_t>(kRVA_129F8CF0) != 0xFFFFFFFF) {
        return;
    }
    // 0x66a879c  lea rdx,[0xF5638D6]  ; "ShadowColor"
    // 0x66a87a3  lea rdi,[rbp+0x360]
    // 0x66a87aa  mov rcx,rdi
    // 0x66a87ad  call 0x79580  ; std::string ctor
    rdi = reinterpret_cast<uint64_t>(&frame.string_data_ptr);
    rdx = reinterpret_cast<uint64_t>(&native::gameData<char>(kRVA_Str_ShadowColor));
    rcx = rdi;
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x66a87b2  nop
    // 0x66a87b3  mov r8,[rbp+0x370]  ; string.size()
    // 0x66a87ba  cmp qword ptr [rbp+0x378],0x10  ; string.capacity() >= 0x10?
    r8 = frame.string_size;
    rdi = reinterpret_cast<uint64_t>(frame.string_data_ptr);
    if (frame.string_capacity >= 0x10) {
        // 0x66a87c2  jb short 0x66A87CB
        // 0x66a87c4  mov rdi,[rbp+0x360]  ; heap pointer
        rdi = reinterpret_cast<uint64_t>(frame.string_data_ptr);
    }
L_66a87cb:
    // 0x66a87cb  test r8,r8
    // 0x66a87ce  je short 0x66A881E
    if (r8 == 0) {
        goto L_66a881e;
    }
    // 0x66a87d0  mov eax,r8d
    // 0x66a87d3  and eax,3
    // 0x66a87d6  mov rcx,0x100000001B3  ; FNV prime
    rax = r8 & 3;
    rcx = kFnvPrime;
    // 0x66a87e0  cmp r8,4
    // 0x66a87e4  jae short 0x66A882A
    if (r8 >= 4) {
        goto L_66a882a;
    }
    // 0x66a87e6  mov rdx,0xCBF29CE484222325  ; FNV offset basis
    // 0x66a87f0  xor r9d,r9d
    // 0x66a87f3  jmp 0x66A887C
    rdx = kFnvOffsetBasis;
    r9 = 0;
    goto L_66a887c;

    // 0x66a87f8..0x66a8811: Out-of-memory path 1
L_66a87f8:
    // 0x66a87f8  mov qword ptr [rsp+0x20],0
    // 0x66a8801  xor ecx,ecx
    // 0x66a8803  xor edx,edx
    // 0x66a8805  xor r8d,r8d
    // 0x66a8808  xor r9d,r9d
    // 0x66a880b  call qword ptr [0xF9A8C78]
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    using oom_callback_t = void(*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
    reinterpret_cast<oom_callback_t>(*reinterpret_cast<uintptr_t*>(&native::gameData<uint32_t>(kRVA_F9A8C78)))(0, 0, 0, 0, 0);
    // 0x66a8811  nop
    return;

    // 0x66a8812..0x66a8817: Out-of-memory path 2
L_66a8812:
    // 0x66a8812  call 0x75B60
    sub_75b60();
    // 0x66a8817  nop
    return;

    // 0x66a8818..0x66a881d: Out-of-memory path 3
L_66a8818:
    // 0x66a8818  call 0x75B60
    sub_75b60();
    // 0x66a881d  nop
    return;

    // 0x66a881e..0x66a8828: FNV hash - zero length string
L_66a881e:
    // 0x66a881e  mov rdx,0xCBF29CE484222325
    // 0x66a8828  jmp short 0x66A889C
    rdx = kFnvOffsetBasis;
    goto L_66a889c;

    // 0x66a882a..0x66a887b: FNV hash - main loop (4 bytes at a time)
L_66a882a:
    // 0x66a882a  and r8,0xFFFFFFFFFFFFFFFC  ; align down to 4
    // 0x66a882e  mov rdx,0xCBF29CE484222325
    // 0x66a8838  xor r9d,r9d
    r8 &= ~3ULL;
    rdx = kFnvOffsetBasis;
    r9 = 0;

L_66a883b:
    // 0x66a883b  movzx r10d,byte ptr [rdi+r9]
    // 0x66a8840  xor r10,rdx
    // 0x66a8843  imul r10,rcx
    // 0x66a8847  movzx edx,byte ptr [rdi+r9+1]
    // 0x66a884d  xor rdx,r10
    // 0x66a8850  imul rdx,rcx
    // 0x66a8854  movzx r10d,byte ptr [rdi+r9+2]
    // 0x66a885a  xor r10,rdx
    // 0x66a885d  imul r10,rcx
    // 0x66a8861  movzx edx,byte ptr [rdi+r9+3]
    // 0x66a8867  xor rdx,r10
    // 0x66a886a  imul rdx,rcx
    // 0x66a886e  add r9,4
    // 0x66a8872  cmp r8,r9
    // 0x66a8875  jne short 0x66A883B
    for (; r9 < r8; r9 += 4) {
        r10 = static_cast<uint8_t>(reinterpret_cast<const uint8_t*>(rdi)[r9 + 0]);
        r10 ^= rdx;
        r10 *= rcx;
        rdx = static_cast<uint8_t>(reinterpret_cast<const uint8_t*>(rdi)[r9 + 1]);
        rdx ^= r10;
        rdx *= rcx;
        r10 = static_cast<uint8_t>(reinterpret_cast<const uint8_t*>(rdi)[r9 + 2]);
        r10 ^= rdx;
        r10 *= rcx;
        rdx = static_cast<uint8_t>(reinterpret_cast<const uint8_t*>(rdi)[r9 + 3]);
        rdx ^= r10;
        rdx *= rcx;
    }
    // 0x66a8877  test rax,rax
    // 0x66a887a  je short 0x66A889C
    if (rax == 0) {
        goto L_66a889c;
    }

L_66a887c:
    // 0x66a887c  add rdi,r9
    // 0x66a887f  xor r8d,r8d
    // 0x66a8882  mov r9,rdx
    rdi += r9;
    r8 = rax; // remaining bytes (rax was r8 & 3)
    r9 = rdx;

L_66a8885:
    // 0x66a8885  movzx edx,byte ptr [rdi+r8]
    // 0x66a888a  xor rdx,r9
    // 0x66a888d  imul rdx,rcx
    // 0x66a8891  inc r8
    // 0x66a8894  mov r9,rdx
    // 0x66a8897  cmp rax,r8
    // 0x66a889a  jne short 0x66A8885
    rdi_bytes = reinterpret_cast<const uint8_t*>(rdi);
    for (uint64_t i = 0; i < r8; ++i) {
        uint64_t rdx_tmp = static_cast<uint8_t>(*(rdi_bytes + i));
        rdx_tmp ^= r9;
        rdx_tmp *= rcx;
        r9 = rdx_tmp;
    }

L_66a889c:
    // 0x66a889c  mov [0x129F8CE8],rdx  ; store FNV hash
    *reinterpret_cast<uint64_t*>(&native::gameData<uint32_t>(kRVA_129F8CE8)) = rdx;
    // 0x66a88a3  lea rcx,[rbp+0x360]
    // 0x66a88aa  call 0x73150  ; std::string dtor or similar
    rcx = reinterpret_cast<uint64_t>(&frame.string_data_ptr);
    result_ptr = sub_73150(reinterpret_cast<void*>(rcx));
    (void)result_ptr;
    // 0x66a88af  lea rcx,[0x129F8CF0]
    rcx = reinterpret_cast<uint64_t>(&native::gameData<uint32_t>(kRVA_129F8CF0));
    // 0x66a88b6  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x66a88bb  jmp 0x66A7A06
    return;

    // 0x66a88c0..0x66a88c6: Final path - call 0x75740 then int3
L_66a88c0:
    // 0x66a88c0  call 0x75740
    sub_75740();
    // 0x66a88c5  nop
    // 0x66a88c6  int3  (trap/padding - no behavioral equivalent in lifted code)
    return;
}

// Public entry point for the cold chunk
void sub_66a6830_cold_chunk(Sub66a6830ColdChunkState* state) {
    // Default entry is AllocFailure (from chunk2)
    static thread_local ColdEntryPoint s_entry = ColdEntryPoint::AllocFailure;
    sub_66a6830_cold_chunk_impl(state, s_entry);
}

} // namespace native