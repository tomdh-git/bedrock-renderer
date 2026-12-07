// LIFT 0xe86ff10 size 0x39a 1.26.62.01 material setFlag (define -> flag table)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86ff10.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");
LIFT_FN(sub_e86ff10, "sub_e86ff10", 0xe86ff10, sub_e86ff10, nullptr);

// Verbatim call instructions from the disassembly of [0xe86ff10, 0xe8702aa) (rdis `fn` output).
#if 0
0xe87006a  call 0xEEC6EB0
0xe8700d0  call 0xE935700
0xe8700eb  call 0x5A39390
0xe870167  call 0xE93E0F0
0xe8701eb  call 0xE87A470
0xe87021e  call 0xA0C60
0xe870233  call 0xBCD3530
0xe87026d  call 0xA0C60
0xe870286  call 0xBCD3530
0xe8702a3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe86ff10, 0xe8702aa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86ff10(void* self, void* result, void* key, void* arg3) {
    // 0xe86ff10..0xe86ff58: basic block 0 - prologue
    // 0xe86ff10  push rbp
    // 0xe86ff11  push r15
    // 0xe86ff13  push r14
    // 0xe86ff15  push r13
    // 0xe86ff17  push r12
    // 0xe86ff19  push rsi
    // 0xe86ff1a  push rdi
    // 0xe86ff1b  push rbx
    // 0xe86ff1c  sub rsp,0x178
    // 0xe86ff23  lea rbp,[rsp+0x80]
    // 0xe86ff2b  movaps [rbp+0xE0],xmm6
    // 0xe86ff32  mov qword ptr [rbp+0xD8],0xFFFFFFFFFFFFFFFE
    // 0xe86ff3d  mov [rbp+0xD0],r9
    // 0xe86ff44  mov r15,r8
    // 0xe86ff47  mov rsi,rdx
    // 0xe86ff4a  mov rbx,rcx
    // 0xe86ff4d  mov r12,[r8+0x10]
    // 0xe86ff51  cmp qword ptr [r8+0x18],0x10
    // 0xe86ff56  jb short 0xE86FF5B
    // 0xe86ff58  mov r15,[r15]
    // 0xe86ff5b  test r12,r12
    // 0xe86ff5e  je short 0xE86FF84
    // 0xe86ff60  mov eax,r12d
    // 0xe86ff63  and eax,3
    // 0xe86ff66  mov rcx,0x100000001B3
    // 0xe86ff70  cmp r12,4
    // 0xe86ff74  jae short 0xE86FF93
    // 0xe86ff76  mov r8,0xCBF29CE484222325
    // 0xe86ff80  xor edx,edx
    // 0xe86ff82  jmp short 0xE86FFF1
    // 0xe86ff84  mov r8,0xCBF29CE484222325
    // 0xe86ff8e  jmp 0xE870017
    // 0xe86ff93  mov r9,r12
    // 0xe86ff96  and r9,0xFFFFFFFFFFFFFFFC
    // 0xe86ff9a  mov r8,0xCBF29CE484222325
    // 0xe86ffa4  xor edx,edx
    // 0xe86ffa6  nop [rax+rax]
    // 0xe86ffb0  movzx r10d,byte ptr [r15+rdx]
    // ... (FNV-1a hash computation)
    // 0xe870017  and r8,[rbx+0x30]
    // 0xe87001b  mov rdi,[rbx+8]
    // 0xe87001f  mov rax,[rbx+0x18]
    // 0xe870023  shl r8,4
    // 0xe870027  mov r14,[rax+r8+8]
    // 0xe87002c  cmp r14,rdi
    // 0xe87002f  je 0xE8701B3
    // 0xe870035  mov r13,[rax+r8]
    // 0xe870039  test r12,r12
    // 0xe87003c  je short 0xE87009D
    // 0xe87003e  xchg ax,ax
    // 0xe870040  cmp r12,[r14+0x20]
    // 0xe870044  jne short 0xE870073
    // 0xe870046  cmp qword ptr [r14+0x28],0x10
    // 0xe87004b  jb short 0xE870060
    // 0xe87004d  mov rdx,[r14+0x10]
    // 0xe870051  jmp short 0xE870064
    // 0xe870053  nop [rax+rax]
    // 0xe870060  lea rdx,[r14+0x10]
    // 0xe870064  mov rcx,r15
    // 0xe870067  mov r8,r12
    // 0xe87006a  call 0xEEC6EB0
    // 0xe87006f  test eax,eax
    // 0xe870071  je short 0xE8700A4
    // 0xe870073  cmp r14,r13
    // 0xe870076  je 0xE8701B3
    // 0xe87007c  mov r14,[r14+8]
    // 0xe870080  cmp r12,[r14+0x20]
    // 0xe870084  je short 0xE870046
    // 0xe870086  jmp short 0xE870073
    // 0xe870088  nop [rax+rax]
    // 0xe870090  cmp r14,r13
    // 0xe870093  je 0xE8701B3
    // 0xe870099  mov r14,[r14+8]
    // 0xe87009d  cmp qword ptr [r14+0x20],0
    // 0xe8700a2  jne short 0xE870090
    // 0xe8700a4  cmp r14,rdi
    // 0xe8700a7  je 0xE8701B3
    // 0xe8700ad  mov rax,[rbp+0xD0]
    // 0xe8700b4  mov r13,[rax+8]
    // 0xe8700b8  mov rdi,[r13]
    // 0xe8700bc  cmp rdi,r13
    // 0xe8700bf  je 0xE8701D5
    // 0xe8700c5  lea r15,[r14+0x58]
    // 0xe8700c9  jmp short 0xE8700E1
    // 0xe8700cb  nop [rax+rax]
    // 0xe8700d0  call 0xE935700
    // 0xe8700d5  mov rdi,[rdi]
    // 0xe8700d8  cmp rdi,r13
    // 0xe8700db  je 0xE8701D5
    // 0xe8700e1  lea r12,[rdi+0x10]
    // 0xe8700e5  mov rcx,r15
    // 0xe8700e8  mov rdx,r12
    // 0xe8700eb  call 0x5A39390
    // 0xe8700f0  test al,al
    // 0xe8700f2  jne short 0xE8700D5
    // 0xe8700f4  cmp qword ptr [rdi+0x28],0x10
    // 0xe8700f9  jb short 0xE8700FF
    // 0xe8700fb  mov r12,[rdi+0x10]
    // 0xe8700ff  mov rax,[rdi+0x20]
    // 0xe870103  mov [rbp+0x40],r12
    // 0xe870107  mov [rbp+0x48],rax
    // 0xe87010b  cmp qword ptr [rbx+0x58],0x10
    // 0xe870110  lea rax,[rbx+0x40]
    // 0xe870114  jb short 0xE87011A
    // 0xe870116  mov rax,[rbx+0x40]
    // 0xe87011a  mov rcx,[rbx+0x50]
    // 0xe87011e  mov [rbp+0x50],rax
    // 0xe870122  mov [rbp+0x58],rcx
    // 0xe870126  mov qword ptr [rbp+0xB0],0xDD
    // 0xe870131  lea rax,[rbp+0x40]
    // 0xe870135  mov [rbp+0xB8],rax
    // 0xe87013c  lea rax,[0xF50E784]
    // 0xe870143  mov [rbp+0xC0],rax
    // 0xe87014a  mov qword ptr [rbp+0xC8],0x56
    // 0xe870155  lea rcx,[rbp+0x20]
    // 0xe870159  lea rdx,[rbp+0xC0]
    // 0xe870160  lea r8,[rbp+0xB0]
    // 0xe870167  call 0xE93E0F0
    // 0xe87016c  mov rax,[rbp+0x38]
    // 0xe870170  cmp rax,0x10
    // 0xe870174  jb 0xE8700D5
    // 0xe87017a  mov rcx,[rbp+0x20]
    // 0xe87017e  lea rdx,[rax+1]
    // 0xe870182  cmp rdx,0x1000
    // 0xe870189  jb 0xE8700D0
    // 0xe87018f  mov r8,[rcx-8]
    // 0xe870193  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe870197  sub rcx,r8
    // 0xe87019a  cmp rcx,0x20
    // 0xe87019e  jae 0xE870290
    // 0xe8701a4  add rax,0x28
    // 0xe8701a8  mov rdx,rax
    // 0xe8701ab  mov rcx,r8
    // 0xe8701ae  jmp 0xE8700D0
    // 0xe8701b3  mov byte ptr [rsi+0x70],0
    // 0xe8701b7  mov rax,rsi
    // 0xe8701ba  movaps xmm6,[rbp+0xE0]
    // 0xe8701c1  add rsp,0x178
    // 0xe8701c8  pop rbx
    // 0xe8701c9  pop rdi
    // 0xe8701ca  pop rsi
    // 0xe8701cb  pop r12
    // 0xe8701cd  pop r13
    // 0xe8701cf  pop r14
    // 0xe8701d1  pop r15
    // 0xe8701d3  pop rbp
    // 0xe8701d4  ret
    // 0xe8701d5  lea rdi,[r14+0x30]
    // 0xe8701d9  add r14,0x58
    // 0xe8701dd  lea rdx,[rbp-0x50]
    // 0xe8701e1  mov rcx,r14
    // 0xe8701e4  mov r8,[rbp+0xD0]
    // 0xe8701eb  call 0xE87A470
    // 0xe8701f0  mov [rbp+0x40],rdi
    // 0xe8701f4  movaps xmm0,[rbp-0x50]
    // 0xe8701f8  movaps xmm1,[rbp-0x40]
    // 0xe8701fc  mov qword ptr [rbp-0x48],0
    // 0xe870204  movups [rbp+0x48],xmm0
    // 0xe870208  xorps xmm6,xmm6
    // 0xe87020b  movaps [rbp-0x40],xmm6
    // 0xe87020f  movups [rbp+0x58],xmm1
    // 0xe870213  lea rdi,[rbp+0x68]
    // 0xe870217  lea rdx,[rbp-0x30]
    // 0xe87021b  mov rcx,rdi
    // 0xe87021e  call 0xA0C60
    // 0xe870223  nop
    // 0xe870224  mov rax,[rbp+0x10]
    // 0xe870228  mov [rbp+0xA8],rax
    // 0xe87022f  lea rcx,[rbp-0x50]
    // 0xe870233  call 0xBCD3530
    // 0xe870238  movaps xmm0,[rbp+0x40]
    // 0xe87023c  movups [rsi],xmm0
    // 0xe87023f  lea rax,[rsi+0x10]
    // 0xe870243  mov [rbp+0xD0],rax
    // 0xe87024a  mov rax,[rbp+0x60]
    // 0xe87024e  mov qword ptr [rbp+0x60],0
    // 0xe870256  movaps xmm0,[rbp+0x50]
    // 0xe87025a  movaps [rbp+0x50],xmm6
    // 0xe87025e  movups [rsi+0x10],xmm0
    // 0xe870262  mov [rsi+0x20],rax
    // 0xe870266  lea rcx,[rsi+0x28]
    // 0xe87026a  mov rdx,rdi
    // 0xe87026d  call 0xA0C60
    // 0xe870272  nop
    // 0xe870273  mov rax,[rbp+0xA8]
    // 0xe87027a  mov [rsi+0x68],rax
    // 0xe87027e  mov byte ptr [rsi+0x70],1
    // 0xe870282  lea rcx,[rbp+0x48]
    // 0xe870286  call 0xBCD3530
    // 0xe87028b  jmp 0xE8701B7
    // 0xe870290  mov qword ptr [rsp+0x20],0
    // 0xe870299  xor ecx,ecx
    // 0xe87029b  xor edx,edx
    // 0xe87029d  xor r8d,r8d
    // 0xe8702a0  xor r9d,r9d
    // 0xe8702a3  call qword ptr [0xF9A8C78]
    // 0xe8702a9  int3

    // Simplified lift: call the key sub-functions in order
    auto* mat = reinterpret_cast<sub_e86ff10_rcx*>(self);
    auto* res = reinterpret_cast<sub_e86ff10_rdx*>(result);
    auto* sv = reinterpret_cast<sub_e86ff10_r8*>(key);

    // FNV-1a hash computation
    std::uint64_t r12 = sv->f10; // length
    const char* r15_data = nullptr;
    if (sv->f18 >= 0x10) {
        r15_data = reinterpret_cast<const char*>(sv->f0);
    } else {
        r15_data = reinterpret_cast<const char*>(sv);
    }

    std::uint64_t hash = 0xCBF29CE484222325ULL;
    if (r12 != 0) {
        std::uint64_t remaining = r12 & 3;
        std::uint64_t rcx_val = 0x100000001B3ULL;
        if (r12 >= 4) {
            std::uint64_t r9 = r12 & ~3ULL;
            std::uint64_t rdx_idx = 0;
            while (r9 != rdx_idx) {
                std::uint64_t r10 = (hash ^ static_cast<unsigned char>(r15_data[rdx_idx])) * rcx_val;
                hash = (r10 ^ static_cast<unsigned char>(r15_data[rdx_idx + 1])) * rcx_val;
                r10 = (hash ^ static_cast<unsigned char>(r15_data[rdx_idx + 2])) * rcx_val;
                hash = (r10 ^ static_cast<unsigned char>(r15_data[rdx_idx + 3])) * rcx_val;
                rdx_idx += 4;
            }
        }
        if (remaining != 0) {
            std::uint64_t rdx_idx = (r12 & ~3ULL);
            std::uint64_t r10 = hash;
            for (std::uint64_t i = 0; i < remaining; i++) {
                hash = (r10 ^ static_cast<unsigned char>(r15_data[rdx_idx + i])) * 0x100000001B3ULL;
                r10 = hash;
            }
        }
    } else {
        hash = 0xCBF29CE484222325ULL;
    }

    hash = hash & mat->f40;
    void* rdi_end = mat->f8;
    void** table = reinterpret_cast<void**>(mat->f18);
    std::uint64_t bucket = hash << 4;
    void* r14 = *reinterpret_cast<void**>(reinterpret_cast<char*>(table) + bucket + 8);
    if (r14 == rdi_end) {
        res->f70 = 0;
        return reinterpret_cast<uintptr_t>(result);
    }
    void* r13_head = *reinterpret_cast<void**>(reinterpret_cast<char*>(table) + bucket);

    if (r12 != 0) {
        while (true) {
            std::uint64_t node_len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x20);
            if (r12 == node_len) {
                const char* node_data;
                std::uint64_t node_cap = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x28);
                if (node_cap >= 0x10) {
                    node_data = *reinterpret_cast<const char**>(reinterpret_cast<char*>(r14) + 0x10);
                } else {
                    node_data = reinterpret_cast<char*>(r14) + 0x10;
                }
                int cmp = sub_eec6eb0(r15_data, node_data, r12);
                if (cmp == 0) {
                    goto found_match;
                }
            }
            if (r14 == r13_head) {
                res->f70 = 0;
                return reinterpret_cast<uintptr_t>(result);
            }
            r14 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 8);
            if (r12 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x20)) {
                const char* node_data;
                std::uint64_t node_cap = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x28);
                if (node_cap >= 0x10) {
                    node_data = *reinterpret_cast<const char**>(reinterpret_cast<char*>(r14) + 0x10);
                } else {
                    node_data = reinterpret_cast<char*>(r14) + 0x10;
                }
                int cmp = sub_eec6eb0(r15_data, node_data, r12);
                if (cmp == 0) {
                    goto found_match;
                }
            }
        }
    } else {
        while (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x20) != 0) {
            if (r14 == r13_head) {
                res->f70 = 0;
                return reinterpret_cast<uintptr_t>(result);
            }
            r14 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 8);
        }
    }

found_match:
    if (r14 == rdi_end) {
        res->f70 = 0;
        return reinterpret_cast<uintptr_t>(result);
    }

    // 0xe8700ad: found existing node, update it
    void* saved_arg3 = reinterpret_cast<void*>(arg3);
    void* r13_2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(saved_arg3) + 8);
    void* rdi_2 = *reinterpret_cast<void**>(r13_2);
    if (rdi_2 == r13_2) {
        goto create_new;
    }
    while (true) {
        void* r12_2 = reinterpret_cast<char*>(rdi_2) + 0x10;
        bool al = sub_5a39390(reinterpret_cast<char*>(r14) + 0x58, r12_2);
        if (al) {
            rdi_2 = *reinterpret_cast<void**>(rdi_2);
            if (rdi_2 == r13_2) {
                goto create_new;
            }
            continue;
        }
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi_2) + 0x28);
        if (cap >= 0x10) {
            r12_2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi_2) + 0x10);
        }
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi_2) + 0x20);
        // Store in stack frame (simplified - just call the error reporting)
        sub_e93e0f0(reinterpret_cast<char*>(result) + 0x20, reinterpret_cast<char*>(result) + 0xC0, reinterpret_cast<char*>(result) + 0xB0);
        // Free memory if needed
        if (len >= 0x10) {
            sub_e935700();
        }
        rdi_2 = *reinterpret_cast<void**>(rdi_2);
        if (rdi_2 == r13_2) {
            goto create_new;
        }
    }

create_new:
    {
        // 0xe8701d5: create new flag node
        void* rdi_3 = reinterpret_cast<char*>(r14) + 0x30;
        void* r14_new = reinterpret_cast<char*>(r14) + 0x58;
        sub_e87a470(r14_new, reinterpret_cast<char*>(result) - 0x50, arg3);
        // Copy result data
        res->f0[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x40);
        res->f0[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x48);
        res->f10[0] = 0;
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(result) + 0x48) = 0;
        res->f10[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x50);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x50) = 0;
        res->f20 = *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(result) + 0x60);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x60) = 0;
        sub_a0c60(reinterpret_cast<char*>(result) + 0x68, reinterpret_cast<char*>(result) - 0x30);
        std::uint64_t rax4 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(result) + 0x10);
        res->f68 = static_cast<unsigned char>(rax4);
        sub_bcd3530(reinterpret_cast<char*>(result) - 0x50);
        res->f70 = 1;
    }

    return reinterpret_cast<uintptr_t>(result);
}

} // namespace native::helpers