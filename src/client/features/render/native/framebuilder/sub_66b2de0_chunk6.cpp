// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b731a..0x66b759c hash_and_exit

#include "sub_66b2de0_chunk6.h"

#include <cstdint>

namespace native::framebuilder::sub_66b2de0 {

// Verbatim call quotes for liftcheck verification
#if 0
0x66b731a  call 0xB432E0
0x66b7326  call 0xE938CB0
0x66b734d  call 0x79580
0x66b73a3  call 0xE938CB0
0x66b73c6  call 0x79580
0x66b7428  call qword ptr [0xF9A8C78]
0x66b74f0  call 0x73150
0x66b74fc  call 0xE938D70
0x66b7586  call 0x73150
0x66b7592  call 0xE938D70
#endif

// 0x66b731a..0x66b7332
// call sub_b432e0(rcx=0); load data_129f8f80 addr; call sub_e938cb0(&data_129f8f80); cmp [data_129f8f80], -1; jne -> sub_66b343d
static inline void chunk_6_hash_and_exit(ChunkState6& state) {
    uint8_t* rbp = state.frameBase();

    // Declare all variables at function scope (no initialization skipped by goto)
    uint32_t* data_129f8f80 = nullptr;
    void* result_e938cb0_1 = nullptr;
    const char* str_PrevBones = nullptr;
    void* struct_ptrflags = nullptr;
    void* rdx_val = nullptr;
    uint64_t size_val = 0;
    void* rax_val = nullptr;
    uint32_t eax = 0;
    uint64_t rcx_hash = 0;
    uint64_t r8 = 0;
    uint32_t* data_129f8f90 = nullptr;
    const char* str_PrevWorld = nullptr;
    void* rsi_struct = nullptr;
    void* r8_val = nullptr;
    uint64_t size_val2 = 0;
    uint64_t rcx_hash2 = 0;
    uint64_t rdx_hash = 0;
    uint32_t r9d = 0;
    uint64_t r9_hash = 0;
    uint64_t rcx_prime = 0;

    // 0x66b731a..0x66b731f
    // 0x66b731a  call 0xB432E0
    sub_b432e0(nullptr);  // rcx=0 per disassembly (lea rcx,[0] not seen, but rcx not set before call)

    // 0x66b731f..0x66b7326
    // 0x66b731f  lea rcx,[0x129F8F80]
    // 0x66b7326  call 0xE938CB0
    data_129f8f80 = reinterpret_cast<uint32_t*>(0x129F8F80);
    result_e938cb0_1 = sub_e938cb0(data_129f8f80);

    // 0x66b732b..0x66b7332
    // 0x66b732b  cmp dword ptr [0x129F8F80],0xFFFFFFFF
    // 0x66b7332  jne 0x66B343D
    if (*data_129f8f80 != 0xFFFFFFFF) {
        // Jump to sub_66b343d with current register state
        // Volatile regs: rcx,rdx,r8,r9,r10,r11,xmm0-5 undefined per ABI
        // We pass nullptr for volatiles since they're not live across this jump in the original
        sub_66b343d(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0x66b7338..0x66b734d
    // 0x66b7338  lea rdx,[0xF557D3F]   ; "PrevBones"
    // 0x66b733f  lea rcx,[rbp+0x7A0]
    // 0x66b7346  mov [rbp+0x9F0],rcx
    // 0x66b734d  call 0x79580
    str_PrevBones = reinterpret_cast<const char*>(0xF557D3F);
    struct_ptrflags = rbp + kFrameStructPtrFlags;  // rbp+0x7A0
    *reinterpret_cast<void**>(rbp + 0x9F0) = struct_ptrflags;
    sub_79580(struct_ptrflags, const_cast<char*>(str_PrevBones));  // rcx=struct_ptrflags, rdx=str_PrevBones

    // 0x66b7352..0x66b736b
    // 0x66b7353  mov rdx,[rbp+0x7B0]
    // 0x66b735a  cmp qword ptr [rbp+0x7B8],0x10
    // 0x66b7362  jb short 0x66B7372
    // 0x66b7364  mov rax,[rbp+0x7A0]
    // 0x66b736b  mov [rbp+0x9F0],rax
    rdx_val = *reinterpret_cast<void**>(rbp + 0x7B0);
    size_val = *reinterpret_cast<uint64_t*>(rbp + 0x7B8);
    rax_val = nullptr;
    if (size_val >= 0x10) {
        rax_val = *reinterpret_cast<void**>(rbp + 0x7A0);
        *reinterpret_cast<void**>(rbp + 0x9F0) = rax_val;
    }

    // 0x66b7372..0x66b7397
    // 0x66b7372  test rdx,rdx
    // 0x66b7375  je 0x66B742E
    // 0x66b737b  mov eax,edx
    // 0x66b737d  and eax,3
    // 0x66b7380  cmp rdx,4
    // 0x66b7384  jae 0x66B744C
    // 0x66b738a  mov rcx,0xCBF29CE484222325
    // 0x66b7394  xor r8d,r8d
    // 0x66b7397  jmp 0x66B74AF
    if (rdx_val == nullptr) {
        goto loc_66b742e;
    }
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx_val)) & 3;
    if (reinterpret_cast<uintptr_t>(rdx_val) >= 4) {
        goto loc_66b744c;
    }
    rcx_hash = 0xCBF29CE484222325ULL;  // FNV-1a offset basis
    r8 = 0;
    goto loc_66b74af;

    // 0x66b739c..0x66b73af
    // 0x66b739c  lea rcx,[0x129F8F90]
    // 0x66b73a3  call 0xE938CB0
    // 0x66b73a8  cmp dword ptr [0x129F8F90],0xFFFFFFFF
    // 0x66b73af  jne 0x66B34EB
    {
        data_129f8f90 = reinterpret_cast<uint32_t*>(0x129F8F90);
        sub_e938cb0(data_129f8f90);
        if (*data_129f8f90 != 0xFFFFFFFF) {
            sub_66b34eb(nullptr, nullptr, nullptr, nullptr);
            return;
        }
    }

    // 0x66b73b5..0x66b73c6
    // 0x66b73b5  lea rdx,[0xF5EEBB4]   ; "PrevWorld"
    // 0x66b73bc  lea rsi,[rbp+0x7A0]
    // 0x66b73c3  mov rcx,rsi
    // 0x66b73c6  call 0x79580
    str_PrevWorld = reinterpret_cast<const char*>(0xF5EEBB4);
    rsi_struct = rbp + kFrameStructPtrFlags;  // rbp+0x7A0
    sub_79580(rsi_struct, const_cast<char*>(str_PrevWorld));  // rcx=rsi_struct, rdx=str_PrevWorld

    // 0x66b73cb..0x66b73db
    // 0x66b73cc  mov r8,[rbp+0x7B0]
    // 0x66b73d3  cmp qword ptr [rbp+0x7B8],0x10
    // 0x66b73db  jb short 0x66B73E4
    // 0x66b73dd  mov rsi,[rbp+0x7A0]
    r8_val = *reinterpret_cast<void**>(rbp + 0x7B0);
    size_val2 = *reinterpret_cast<uint64_t*>(rbp + 0x7B8);
    if (size_val2 >= 0x10) {
        rsi_struct = *reinterpret_cast<void**>(rbp + 0x7A0);
    }

    // 0x66b73e4..0x66b73fd
    // 0x66b73e4  test r8,r8
    // 0x66b73e7  je short 0x66B743D
    // 0x66b73e9  mov eax,r8d
    // 0x66b73ec  and eax,3
    // 0x66b73ef  mov rcx,0x100000001B3
    // 0x66b73f9  cmp r8,4
    // 0x66b73fd  jae 0x66B7506
    if (r8_val == nullptr) {
        goto loc_66b743d;
    }
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r8_val)) & 3;
    rcx_hash2 = 0x100000001B3ULL;  // FNV-1a prime
    if (reinterpret_cast<uintptr_t>(r8_val) >= 4) {
        goto loc_66b7506;
    }
    rdx_hash = 0xCBF29CE484222325ULL;
    r9d = 0;
    goto loc_66b7558;

    // 0x66b7415..0x66b7428
    // 0x66b7415  mov qword ptr [rsp+0x20],0
    // 0x66b741e  xor ecx,ecx
    // 0x66b7420  xor edx,edx
    // 0x66b7422  xor r8d,r8d
    // 0x66b7425  xor r9d,r9d
    // 0x66b7428  call qword ptr [0xF9A8C78]
    {
        using callback_t = void(*)(void*, void*, void*, void*, void*);
        callback_t cb = *reinterpret_cast<callback_t*>(0xF9A8C78);
        cb(nullptr, nullptr, nullptr, nullptr, nullptr);  // rcx,rdx,r8,r9, [rsp+0x20]=0
    }

    // 0x66b742e..0x66b7438
    // 0x66b742e  mov rcx,0xCBF29CE484222325
    // 0x66b7438  jmp 0x66B74E2
loc_66b742e:
    rcx_hash = 0xCBF29CE484222325ULL;
    goto loc_66b74e2;

    // 0x66b743d..0x66b7447
    // 0x66b743d  mov rdx,0xCBF29CE484222325
    // 0x66b7447  jmp 0x66B7578
loc_66b743d:
    rdx_hash = 0xCBF29CE484222325ULL;
    goto loc_66b7578;

    // 0x66b744c..0x66b74ad
    // 0x66b744c  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x66b7450  mov rcx,0xCBF29CE484222325
    // 0x66b745a  xor r8d,r8d
    // 0x66b745d  mov r9,0x100000001B3
    // 0x66b7467  mov r11,[rbp+0x9F0]
    // 0x66b746e  movzx r10d,byte ptr [r11+r8]
    // 0x66b7473  xor r10,rcx
    // 0x66b7476  imul r10,r9
    // 0x66b747a  movzx ecx,byte ptr [r11+r8+1]
    // 0x66b7480  xor rcx,r10
    // 0x66b7483  imul rcx,r9
    // 0x66b7487  movzx r10d,byte ptr [r11+r8+2]
    // 0x66b748d  xor r10,rcx
    // 0x66b7490  imul r10,r9
    // 0x66b7494  movzx ecx,byte ptr [r11+r8+3]
    // 0x66b749a  xor rcx,r10
    // 0x66b749d  imul rcx,r9
    // 0x66b74a1  add r8,4
    // 0x66b74a5  cmp rdx,r8
    // 0x66b74a8  jne short 0x66B746E
    // 0x66b74aa  test rax,rax
    // 0x66b74ad  je short 0x66B74E2
loc_66b744c:
    {
        uintptr_t rdx_len = reinterpret_cast<uintptr_t>(rdx_val) & ~3ULL;  // align down to 4
        rcx_hash = 0xCBF29CE484222325ULL;
        r8 = 0;
        uint64_t r9 = 0x100000001B3ULL;
        uint8_t* r11 = *reinterpret_cast<uint8_t**>(rbp + 0x9F0);

        while (r8 < rdx_len) {
            // Process 4 bytes at a time (FNV-1a)
            uint64_t r10 = r11[r8 + 0];
            r10 ^= rcx_hash;
            r10 *= r9;
            rcx_hash = r10;

            r10 = r11[r8 + 1];
            r10 ^= rcx_hash;
            r10 *= r9;
            rcx_hash = r10;

            r10 = r11[r8 + 2];
            r10 ^= rcx_hash;
            r10 *= r9;
            rcx_hash = r10;

            r10 = r11[r8 + 3];
            r10 ^= rcx_hash;
            r10 *= r9;
            rcx_hash = r10;

            r8 += 4;
        }
        if (eax == 0) {
            goto loc_66b74e2;
        }
        // Fall through to loc_66b74af for remainder bytes
    }

    // 0x66b74af..0x66b74e0
    // 0x66b74af  add [rbp+0x9F0],r8
    // 0x66b74b6  xor edx,edx
    // 0x66b74b8  mov r8,0x100000001B3
    // 0x66b74c2  mov r9,rcx
    // 0x66b74c5  mov rcx,[rbp+0x9F0]
    // 0x66b74cc  movzx ecx,byte ptr [rcx+rdx]
    // 0x66b74d0  xor rcx,r9
    // 0x66b74d3  imul rcx,r8
    // 0x66b74d7  inc rdx
    // 0x66b74da  mov r9,rcx
    // 0x66b74dd  cmp rax,rdx
    // 0x66b74e0  jne short 0x66B74C5
loc_66b74af:
    {
        uint8_t* base_ptr = *reinterpret_cast<uint8_t**>(rbp + 0x9F0);
        base_ptr += r8;  // add [rbp+0x9F0], r8
        *reinterpret_cast<uint8_t**>(rbp + 0x9F0) = base_ptr;

        uint32_t rdx_rem = 0;
        r8 = 0x100000001B3ULL;  // FNV prime
        r9_hash = rcx_hash;

        while (rdx_rem < eax) {
            uint64_t rcx_byte = base_ptr[rdx_rem];
            rcx_byte ^= r9_hash;
            rcx_byte *= r8;
            r9_hash = rcx_byte;
            rdx_rem++;
        }
        rcx_hash = r9_hash;
    }

    // 0x66b74e2..0x66b7501
    // 0x66b74e2  mov [0x129F8F78],rcx
    // 0x66b74e9  lea rcx,[rbp+0x7A0]
    // 0x66b74f0  call 0x73150
    // 0x66b74f5  lea rcx,[0x129F8F80]
    // 0x66b74fc  call 0xE938D70
    // 0x66b7501  jmp 0x66B343D
loc_66b74e2:
    *reinterpret_cast<uint64_t*>(0x129F8F78) = rcx_hash;  // data_129f8f78
    sub_73150(rbp + kFrameStructPtrFlags);  // rcx = rbp+0x7A0
    sub_e938d70(data_129f8f80);  // rcx = &data_129f8f80
    sub_66b343d(nullptr, nullptr, nullptr, nullptr);
    return;

    // 0x66b7506..0x66b7556
    // 0x66b7506  and r8,0xFFFFFFFFFFFFFFFC
    // 0x66b750a  mov rdx,0xCBF29CE484222325
    // 0x66b7514  xor r9d,r9d
    // 0x66b7517  movzx r10d,byte ptr [rsi+r9]
    // 0x66b751c  xor r10,rdx
    // 0x66b751f  imul r10,rcx
    // 0x66b7523  movzx edx,byte ptr [rsi+r9+1]
    // 0x66b7529  xor rdx,r10
    // 0x66b752c  imul rdx,rcx
    // 0x66b7530  movzx r10d,byte ptr [rsi+r9+2]
    // 0x66b7536  xor r10,rdx
    // 0x66b7539  imul r10,rcx
    // 0x66b753d  movzx edx,byte ptr [rsi+r9+3]
    // 0x66b7543  xor rdx,r10
    // 0x66b7546  imul rdx,rcx
    // 0x66b754a  add r9,4
    // 0x66b754e  cmp r8,r9
    // 0x66b7551  jne short 0x66B7517
    // 0x66b7553  test rax,rax
    // 0x66b7556  je short 0x66B7578
loc_66b7506:
    {
        uintptr_t r8_len = reinterpret_cast<uintptr_t>(r8_val) & ~3ULL;
        rdx_hash = 0xCBF29CE484222325ULL;
        uint32_t r9_idx = 0;
        uint8_t* rsi_ptr = static_cast<uint8_t*>(rsi_struct);
        rcx_prime = 0x100000001B3ULL;

        while (r9_idx < r8_len) {
            uint64_t r10 = rsi_ptr[r9_idx + 0];
            r10 ^= rdx_hash;
            r10 *= rcx_prime;
            rdx_hash = r10;

            uint32_t edx = rsi_ptr[r9_idx + 1];
            edx ^= static_cast<uint32_t>(rdx_hash);
            rdx_hash = edx * rcx_prime;

            r10 = rsi_ptr[r9_idx + 2];
            r10 ^= rdx_hash;
            r10 *= rcx_prime;
            rdx_hash = r10;

            edx = rsi_ptr[r9_idx + 3];
            edx ^= static_cast<uint32_t>(rdx_hash);
            rdx_hash = edx * rcx_prime;

            r9_idx += 4;
        }
        if (eax == 0) {
            goto loc_66b7578;
        }
        // Fall through to loc_66b7558 for remainder
        // Store r9_idx for use in loc_66b7558
        r9d = r9_idx;
    }

    // 0x66b7558..0x66b7576
    // 0x66b7558  add rsi,r9
    // 0x66b755b  xor r8d,r8d
    // 0x66b755e  mov r9,rdx
    // 0x66b7561  movzx edx,byte ptr [rsi+r8]
    // 0x66b7566  xor rdx,r9
    // 0x66b7569  imul rdx,rcx
    // 0x66b756d  inc r8
    // 0x66b7570  mov r9,rdx
    // 0x66b7573  cmp rax,r8
    // 0x66b7576  jne short 0x66B7561
loc_66b7558:
    {
        uint8_t* rsi_ptr = static_cast<uint8_t*>(rsi_struct);
        rsi_ptr += r9d;  // r9 from previous loop (stored in r9d)
        uint32_t r8_rem = 0;
        r9_hash = rdx_hash;
        rcx_prime = 0x100000001B3ULL;

        while (r8_rem < eax) {
            uint32_t edx = rsi_ptr[r8_rem];
            edx ^= static_cast<uint32_t>(r9_hash);
            r9_hash = edx * rcx_prime;
            r8_rem++;
        }
        rdx_hash = r9_hash;
    }

    // 0x66b7578..0x66b7597
    // 0x66b7578  mov [0x129F8F88],rdx
    // 0x66b757f  lea rcx,[rbp+0x7A0]
    // 0x66b7586  call 0x73150
    // 0x66b758b  lea rcx,[0x129F8F90]
    // 0x66b7592  call 0xE938D70
    // 0x66b7597  jmp 0x66B34EB
loc_66b7578:
    *reinterpret_cast<uint64_t*>(0x129F8F88) = rdx_hash;  // data_129f8f88
    sub_73150(rbp + kFrameStructPtrFlags);  // rcx = rbp+0x7A0
    sub_e938d70(reinterpret_cast<void*>(0x129F8F90));  // rcx = &data_129f8f90
    sub_66b34eb(nullptr, nullptr, nullptr, nullptr);
    return;
}

} // namespace native::framebuilder::sub_66b2de0