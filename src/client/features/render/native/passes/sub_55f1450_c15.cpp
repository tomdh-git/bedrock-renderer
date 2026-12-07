// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56077ee..0x5608fdf

#include "client/features/render/native/passes/sub_55f1450_c15.h"
#include <cstring>

namespace native {
namespace passes {

// Helper functions for memory access
static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline void memcpy16(uintptr_t dst, uintptr_t src) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 16);
}
static inline void memzero16(uintptr_t p) {
    std::memset(reinterpret_cast<void*>(p), 0, 16);
}

static inline void sub_55f1450_chunk_c15(ChunkState_55f1450_c15& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uint32_t eax32 = (uint32_t)rax;
    uintptr_t rcx = s.rcx;
    uint32_t r9d = (uint32_t)s.r9;
    uint32_t edi = (uint32_t)s.rdi;
    uint32_t r8d = (uint32_t)s.r8;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;

    // 0x56077ee..0x5607821: check [rbp+0x3188] size and call sub_e935700 if needed
    // 0x56077ee  mov rcx,[rbp+0x3188]
    // 0x56077f5  lea rdx,[rax+1]
    // 0x56077f9  cmp rdx,0x1000
    // 0x5607800  jb short 0x5607821
    // 0x5607802  mov r8,[rcx-8]
    // 0x5607806  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x560780a  sub rcx,r8
    // 0x560780d  cmp rcx,0x20
    // 0x5607811  jae 0x563E938
    // 0x5607817  add rax,0x28
    // 0x560781b  mov rdx,rax
    // 0x560781e  mov rcx,r8
    rcx = ld64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = ld64(rcx - 8);
        rcx = rcx - 8 - r8;
        if (rcx >= 0x20) {
            // jae 0x563E938 -> out-of-chunk jump to sibling chunk
        }
        rax = rax + 0x28;
        rdx = rax;
        rcx = r8;
    }
    // 0x5607821  call 0xE935700
    native::sub_e935700(rcx, rdx);

    // 0x5607826..0x560786b: check [rbp+0x31E0] size and call sub_e935700 if needed
    // 0x5607826  mov rax,[rbp+0x31E0]
    // 0x560782d  cmp rax,0x10
    // 0x5607831  jb short 0x560786B
    // 0x5607833  mov rcx,[rbp+0x31C8]
    // 0x560783a  lea rdx,[rax+1]
    // 0x560783e  cmp rdx,0x1000
    // 0x5607845  jb short 0x5607866
    // 0x5607847  mov r8,[rcx-8]
    // 0x560784b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x560784f  sub rcx,r8
    // 0x5607852  cmp rcx,0x20
    // 0x5607856  jae 0x563E938
    // 0x560785c  add rax,0x28
    // 0x5607860  mov rdx,rax
    // 0x5607863  mov rcx,r8
    rax = ld64(rbp + 0x31E0);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x31C8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5607866  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x560786b..0x560789c: handle [rbp+0x2EA0] with indirect call (guard dispatch target in RAX)
    // 0x560786b  mov rcx,[rbp+0x2EA0]
    // 0x5607872  test rcx,rcx
    // 0x5607875  je short 0x560789C
    // 0x5607877  lea rax,[rbp+0x2E68]
    // 0x560787e  cmp rcx,rax
    // 0x5607881  setne dl
    // 0x5607884  mov rax,[rcx]
    // 0x5607887  mov rax,[rax+0x20]
    // 0x560788b  call qword ptr [0xF99FFA0]  -> call rax(rcx, rdx) where rax = vtable[4]
    // 0x5607891  mov qword ptr [rbp+0x2EA0],0
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        uintptr_t cmp_val = rbp + 0x2E68;
        rdx = (rdx & ~0xFFull) | ((rcx != cmp_val) ? 1u : 0u);
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x560788b  call qword ptr [0xF99FFA0]  -> call rax(rcx, rdx)
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        st64(rbp + 0x2EA0, 0);
    }

    // 0x560789c..0x56078e1: check [rbp+0x2E58] size and call sub_e935700 if needed
    // 0x560789c  mov rax,[rbp+0x2E58]
    // 0x56078a3  cmp rax,0x10
    // 0x56078a7  jb short 0x56078E1
    // 0x56078a9  mov rcx,[rbp+0x2E40]
    // 0x56078b0  lea rdx,[rax+1]
    // 0x56078b4  cmp rdx,0x1000
    // 0x56078bb  jb short 0x56078DC
    // 0x56078bd  mov r8,[rcx-8]
    // 0x56078c1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56078c5  sub rcx,r8
    // 0x56078c8  cmp rcx,0x20
    // 0x56078cc  jae 0x563E938
    // 0x56078d2  add rax,0x28
    // 0x56078d6  mov rdx,rax
    // 0x56078d9  mov rcx,r8
    rax = ld64(rbp + 0x2E58);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2E40);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x56078dc  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x56078e1..0x5607926: zero [rbp+0x2E50], set [rbp+0x2E58]=0xF, [rbp+0x2E40]=0
    // then check [rbp+0x2C80]==1 and [rbp+0x2C68]!=0, if so zero [rbp+0x2C10+0x58] and [rbp+0x2C10+0x68]
    // 0x56078e1  mov qword ptr [rbp+0x2E50],0
    // 0x56078ec  mov qword ptr [rbp+0x2E58],0xF
    // 0x56078f7  mov byte ptr [rbp+0x2E40],0
    // 0x56078fe  cmp byte ptr [rbp+0x2C80],1
    // 0x5607905  jne short 0x5607926
    // 0x5607907  cmp qword ptr [rbp+0x2C68],0
    // 0x560790f  je short 0x5607926
    // 0x5607911  lea rax,[rbp+0x2C10]
    // 0x5607918  movdqu [rax+0x58],xmm15
    // 0x560791e  mov qword ptr [rax+0x68],0
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) == 1) {
        if (ld64(rbp + 0x2C68) != 0) {
            uintptr_t rax_val = rbp + 0x2C10;
            memzero16(rax_val + 0x58);
            st64(rax_val + 0x68, 0);
        }
    }

    // 0x5607926..0x5607977: call sub_655cea0, then check [rbp+0x2C18] size and call sub_e935700 if needed
    // 0x5607926  lea rcx,[rbp+0x2C20]
    // 0x560792d  call 0x655CEA0
    // 0x5607932  mov rax,[rbp+0x2C18]
    // 0x5607939  cmp rax,0x10
    // 0x560793d  jb short 0x5607977
    // 0x560793f  mov rcx,[rbp+0x2C00]
    // 0x5607946  lea rdx,[rax+1]
    // 0x560794a  cmp rdx,0x1000
    // 0x5607951  jb short 0x5607972
    // 0x5607953  mov r8,[rcx-8]
    // 0x5607957  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x560795b  sub rcx,r8
    // 0x560795e  cmp rcx,0x20
    // 0x5607962  jae 0x563E938
    // 0x5607968  add rax,0x28
    // 0x560796c  mov rdx,rax
    // 0x560796f  mov rcx,r8
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(rcx);
    rax = ld64(rbp + 0x2C18);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2C00);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5607972  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x5607977..0x56079d9: zero [rbp+0x2C10], set [rbp+0x2C18]=0xF, [rbp+0x2C00]=0
    // then check [rbp+0x2BD8] size and call sub_e935700 if needed
    // 0x5607977  mov qword ptr [rbp+0x2C10],0
    // 0x5607982  mov qword ptr [rbp+0x2C18],0xF
    // 0x560798d  mov byte ptr [rbp+0x2C00],0
    // 0x5607994  mov rax,[rbp+0x2BD8]
    // 0x560799b  cmp rax,0x10
    // 0x560799f  jb short 0x56079D9
    // 0x56079a1  mov rcx,[rbp+0x2BC0]
    // 0x56079a8  lea rdx,[rax+1]
    // 0x56079ac  cmp rdx,0x1000
    // 0x56079b3  jb short 0x56079D4
    // 0x56079b5  mov r8,[rcx-8]
    // 0x56079b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56079bd  sub rcx,r8
    // 0x56079c0  cmp rcx,0x20
    // 0x56079c4  jae 0x563E938
    // 0x56079ca  add rax,0x28
    // 0x56079ce  mov rdx,rax
    // 0x56079d1  mov rcx,r8
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    rax = ld64(rbp + 0x2BD8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2BC0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x56079d4  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x56079d9..0x5607a1e: check [rbp+0x3128] size and call sub_e935700 if needed
    // 0x56079d9  mov rax,[rbp+0x3128]
    // 0x56079e0  cmp rax,0x10
    // 0x56079e4  jb short 0x5607A1E
    // 0x56079e6  mov rcx,[rbp+0x3110]
    // 0x56079ed  lea rdx,[rax+1]
    // 0x56079f1  cmp rdx,0x1000
    // 0x56079f8  jb short 0x5607A19
    // 0x56079fa  mov r8,[rcx-8]
    // 0x56079fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5607a02  sub rcx,r8
    // 0x5607a05  cmp rcx,0x20
    // 0x5607a09  jae 0x563E938
    // 0x5607a0f  add rax,0x28
    // 0x5607a13  mov rdx,rax
    // 0x5607a16  mov rcx,r8
    rax = ld64(rbp + 0x3128);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3110);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5607a19  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x5607a1e..0x5607a71: zero [rbp+0x3120], set [rbp+0x3128]=0xF, [rbp+0x3110]=0
    // check [rbp+0x2F50]==1 and [rbp+0x2F38]!=0, if so zero [rbp+0x3108-0x1D0] and [rbp+0x3108-0x1C0]
    // then jmp 0x5606870 (out of chunk)
    // 0x5607a1e  mov qword ptr [rbp+0x3120],0
    // 0x5607a29  mov qword ptr [rbp+0x3128],0xF
    // 0x5607a34  mov byte ptr [rbp+0x3110],0
    // 0x5607a3b  cmp byte ptr [rbp+0x2F50],1
    // 0x5607a42  jne 0x5606870
    // 0x5607a48  cmp qword ptr [rbp+0x2F38],0
    // 0x5607a50  je 0x5606870
    // 0x5607a56  lea rax,[rbp+0x3108]
    // 0x5607a5d  movdqu [rax-0x1D0],xmm15
    // 0x5607a66  mov qword ptr [rax-0x1C0],0
    // 0x5607a71  jmp 0x5606870
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    if (ld8(rbp + 0x2F50) == 1) {
        if (ld64(rbp + 0x2F38) != 0) {
            uintptr_t rax_val = rbp + 0x3108;
            memzero16(rax_val - 0x1D0);
            st64(rax_val - 0x1C0, 0);
        }
    }
    // jmp 0x5606870 - out of chunk, control resumes in sibling chunk

    // 0x5607a76..0x5607a95: out-of-chunk calls to sub_9bc830
    // 0x5607a76  mov rcx,r14
    // 0x5607a79  call 0x9BC830
    // 0x5607a7e  nop
    // 0x5607a7f  jmp 0x5606D5E
    // 0x5607a84  mov rcx,r14
    // 0x5607a87  call 0x9BC830
    // 0x5607a8c  nop
    // 0x5607a8d  xor r12d,r12d
    // 0x5607a90  jmp 0x5606D8A
    // 0x5607a95  nop [rax+rax]
    rcx = r14;
    boundary::sub_9bc830(rcx);
    // jmp 0x5606D5E - out of chunk
    rcx = r14;
    boundary::sub_9bc830(rcx);
    r12 = 0;
    // jmp 0x5606D8A - out of chunk

    // 0x5607aa0..0x5607ade: size check [rbp+0x2390], call sub_e935700 if needed, jumps out
    // 0x5607aa0  mov rax,[rbp+0x2390]
    // 0x5607aa7  cmp rax,0x10
    // 0x5607aab  jb 0x5606370
    // 0x5607ab1  mov rcx,[rbp+0x2378]
    // 0x5607ab8  lea rdx,[rax+1]
    // 0x5607abc  cmp rdx,0x1000
    // 0x5607ac3  jb 0x560636B
    // 0x5607ac9  mov r8,[rcx-8]
    // 0x5607acd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5607ad1  sub rcx,r8
    // 0x5607ad4  cmp rcx,0x20
    // 0x5607ad8  jb 0x5606361
    // 0x5607ade  jmp 0x563E938
    rax = ld64(rbp + 0x2390);
    if (rax < 0x10) {
        // jb 0x5606370 - out of chunk
    } else {
        rcx = ld64(rbp + 0x2378);
        rdx = rax + 1;
        if (rdx < 0x1000) {
            // jb 0x560636B - out of chunk
        } else {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx < 0x20) {
                // jb 0x5606361 - out of chunk
            } else {
                // jmp 0x563E938 - out of chunk
            }
        }
    }

    // 0x5607ae3..0x5607b23: check [rbp+0x3170] size and call sub_e935700 if needed
    // 0x5607ae3  mov rax,[rbp+0x3170]
    // 0x5607aea  cmp rax,0x10
    // 0x5607aee  jb short 0x5607B28
    // 0x5607af0  mov rcx,[rbp+0x3158]
    // 0x5607af7  lea rdx,[rax+1]
    // 0x5607afb  cmp rdx,0x1000
    // 0x5607b02  jb short 0x5607B23
    // 0x5607b04  mov r8,[rcx-8]
    // 0x5607b08  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5607b0c  sub rcx,r8
    // 0x5607b0f  cmp rcx,0x20
    // 0x5607b13  jae 0x563E938
    // 0x5607b19  add rax,0x28
    // 0x5607b1d  mov rdx,rax
    // 0x5607b20  mov rcx,r8
    rax = ld64(rbp + 0x3170);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3158);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5607b23  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x5607b28..0x5607b68: check [rbp+0x2ED8] size and call sub_e935700 if needed
    // 0x5607b28  mov rax,[rbp+0x2ED8]
    // 0x5607b2f  cmp rax,0x10
    // 0x5607b33  jb short 0x5607B6D
    // 0x5607b35  mov rcx,[rbp+0x2EC0]
    // 0x5607b3c  lea rdx,[rax+1]
    // 0x5607b40  cmp rdx,0x1000
    // 0x5607b47  jb short 0x5607B68
    // 0x5607b49  mov r8,[rcx-8]
    // 0x5607b4d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5607b51  sub rcx,r8
    // 0x5607b54  cmp rcx,0x20
    // 0x5607b58  jae 0x563E938
    // 0x5607b5e  add rax,0x28
    // 0x5607b62  mov rdx,rax
    // 0x5607b65  mov rcx,r8
    rax = ld64(rbp + 0x2ED8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EC0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5607b68  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x5607b6d..0x5607be4: setup string "GeometryPrepassAlphaTest" and call sub_9d6d0
    // 0x5607b6d  mov qword ptr [rbp+0x2EC8],0
    // 0x5607b78  mov qword ptr [rbp+0x2ED0],7
    // 0x5607b83  mov qword ptr [rbp+0x2ED8],0xF
    // 0x5607b8e  mov dword ptr [rbp+0x2EC0],0x70657250
    // 0x5607b98  mov dword ptr [rbp+0x2EC3],0x73736170
    // 0x5607ba2  mov byte ptr [rbp+0x2EC7],0
    // 0x5607ba9  movdqa [rbp+0x3160],xmm15
    // 0x5607bb2  movdqa [rbp+0x3150],xmm15
    // 0x5607bbb  mov qword ptr [rbp+0x3170],0xF
    // 0x5607bc6  mov qword ptr [rbp+0x3178],0
    // 0x5607bd1  mov edx,0x18
    // 0x5607bd6  lea rcx,[rbp+0x3158]
    // 0x5607bdd  lea r9,[0xF52CF33]
    // 0x5607be4  call 0x9D6D0
    st64(rbp + 0x2EC8, 0);
    st64(rbp + 0x2ED0, 7);
    st64(rbp + 0x2ED8, 0xF);
    st32(rbp + 0x2EC0, 0x70657250u);
    st32(rbp + 0x2EC3, 0x73736170u);
    st8(rbp + 0x2EC7, 0);
    memzero16(rbp + 0x3160);
    memzero16(rbp + 0x3150);
    st64(rbp + 0x3170, 0xF);
    st64(rbp + 0x3178, 0);
    rdx = 0x18;
    rcx = rbp + 0x3158;
    r9 = reinterpret_cast<uintptr_t>(data_f52cf33);
    boundary::sub_9d6d0(rcx, rdx, r8, r9);

    // 0x5607bea..0x5607c2c: loop setup
    // 0x5607be9  nop
    // 0x5607bea  mov rax,0x39259D14F69CF169
    // 0x5607bf4  mov [rbp+0x3150],rax
    // 0x5607bfb  mov r15,[rbp+0x21B8]
    // 0x5607c02  mov rax,[rbp+0x21C0]
    // 0x5607c09  mov [rbp+0x25C0],rax
    // 0x5607c10  jmp short 0x5607C2C
    // 0x5607c12  nop [rax+rax]
    // 0x5607c20  call 0xE935700
    // 0x5607c25  add r15,0x290
    rax = 0x39259D14F69CF169ULL;
    st64(rbp + 0x3150, rax);
    r15 = ld64(rbp + 0x21B8);
    rax = ld64(rbp + 0x21C0);
    st64(rbp + 0x25C0, rax);
    // jmp short 0x5607C2C -> fall through to loop check

    // 0x5607c2c..0x5607d72: main loop over render nodes
    // 0x5607c2c  cmp r15,[rbp+0x25C0]
    // 0x5607c33  je 0x560939D
    // 0x5607c39  mov r14,[rbp+0x21B0]
    // 0x5607c40  mov rbx,[r14+0xA10]
    // 0x5607c47  mov rax,[r14+0xA78]
    // 0x5607c4e  mov r8,[rax]
    // 0x5607c51  add r8,0x40
    // 0x5607c55  add r14,0xA10
    // 0x5607c5c  cmp rbx,r14
    // 0x5607c5f  mov [rbp+0x2BF0],r8
    // 0x5607c66  je 0x5607D57
    while (true) {
        if (r15 == ld64(rbp + 0x25C0)) {
            // je 0x560939D - out of chunk
            break;
        }
        r14 = ld64(rbp + 0x21B0);
        rbx = ld64(r14 + 0xA10);
        rax = ld64(r14 + 0xA78);
        r8 = ld64(rax);
        r8 = r8 + 0x40;
        r14 = r14 + 0xA10;
        st64(rbp + 0x2BF0, r8);
        if (rbx == r14) {
            // je 0x5607D57
            rax = ld64(r8);
            st64(rbp + 0x3200, rax);
            r12 = 0;
            r13 = 0;
            // jmp short 0x5607D72
            goto L_0x5607d72;
        }
        // 0x5607c6c..0x5607c99: count items in linked structure
        r9 = rbx;
        rax = rbx;
        rbx = 0;
        rdx = 0x8F5C28F5C28F5C29ULL;
    L_0x5607c80:
        // 0x5607c80  mov rcx,[rax+0x18]
        // 0x5607c84  sub rcx,[rax+0x10]
        // 0x5607c88  mov rax,[rax]
        // 0x5607c8b  sar rcx,3
        // 0x5607c8f  imul rcx,rdx
        // 0x5607c93  add rbx,rcx
        // 0x5607c96  cmp rax,r14
        // 0x5607c99  jne short 0x5607C80
        {
            uintptr_t tmp_rcx = ld64(rax + 0x18);
            tmp_rcx = tmp_rcx - ld64(rax + 0x10);
            rax = ld64(rax);
            tmp_rcx = tmp_rcx >> 3;
            tmp_rcx = tmp_rcx * rdx;
            rbx = rbx + tmp_rcx;
        }
        if (rax != r14) {
            goto L_0x5607c80;
        }
        // 0x5607c9b  mov rax,[r8]
        // 0x5607c9e  mov [rbp+0x3200],rax
        rax = ld64(r8);
        st64(rbp + 0x3200, rax);
        // 0x5607ca5  test rbx,rbx
        // 0x5607ca8  je 0x5607D69
        if (rbx == 0) {
            // je 0x5607D69
            r12 = 0;
            r13 = 0;
            rbx = r9;
            goto L_0x5607d72;
        }
        // 0x5607cae..0x5607ce4: size check and call sub_a78940
        // 0x5607cae  mov rax,0xAAAAAAAAAAAAAAB
        // 0x5607cb8  cmp rbx,rax
        // 0x5607cbb  jae 0x563EC7F
        // 0x5607cc1  lea rax,[rbx*8]
        // 0x5607cc9  lea r8,[rax+rax*2]
        // 0x5607ccd  mov rax,[rbp+0x3200]
        // 0x5607cd4  mov rcx,[rax]
        // 0x5607cd7  mov r9d,1
        // 0x5607cdd  lea rdx,[rbp+0x27A0]
        if (rbx < 0xAAAAAAAAAAAAAABULL) {
            rax = rbx * 8;
            r8 = rax + rax * 2;
            rax = ld64(rbp + 0x3200);
            rcx = ld64(rax);
            r9d = 1;
            rdx = rbp + 0x27A0;
            // 0x5607ce4  call 0xA78940
            native::sub_a78940(rcx, rdx, r8, r9d);
        } else {
            // jae 0x563EC7F - out of chunk
        }
        // 0x5607cea  mov rdi,[rbp+0x27B0]
        // 0x5607cf1  mov rax,[rbp+0x27A0]
        // 0x5607cf8  mov rsi,[rbp+0x27A8]
        // 0x5607cff  mov r13,[rax]
        // 0x5607d02  test rsi,rsi
        // 0x5607d05  je short 0x5607D40
        rdi = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        rsi = ld64(rbp + 0x27A8);
        r13 = ld64(rax);
        if (rsi != 0) {
            // 0x5607d07  lock dec dword ptr [rsi+8]
            // 0x5607d0b  jne short 0x5607D40
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(rsi + 8);
                (*p)--;
            }
            if (ld32(rsi + 8) != 0) {
                // jne short 0x5607D40
                goto L_0x5607d40;
            }
            // 0x5607d0d  mov rax,[rsi]
            // 0x5607d10  mov rax,[rax]
            // 0x5607d13  mov rcx,rsi
            // 0x5607d16  call qword ptr [0xF99FFA0] -> call rax(rcx=rsi, rdx=rbp+0x2A08) where rax = vtable[0]
            // 0x5607d1c  lock dec dword ptr [rsi+0xC]
            // 0x5607d20  jne short 0x5607D40
            rax = ld64(rsi);
            rax = ld64(rax);
            rcx = rsi;
            // 0x5607d16  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(rsi + 0xC);
                (*p)--;
            }
            if (ld32(rsi + 0xC) != 0) {
                // jne short 0x5607D40
                goto L_0x5607d40;
            }
            // 0x5607d22  mov rax,[rsi]
            // 0x5607d25  mov rax,[rax+8]
            // 0x5607d29  mov rcx,rsi
            // 0x5607d2c  call qword ptr [0xF99FFA0] -> call rax(rcx=rsi, rdx=rbp+0x2A08) where rax = vtable[1]
            rax = ld64(rsi);
            rax = ld64(rax + 8);
            rcx = rsi;
            // 0x5607d2c  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        }
    L_0x5607d40:
        // 0x5607d40  add r13,rdi
        // 0x5607d43  lea rax,[rbx+rbx*2]
        // 0x5607d47  lea r12,[rax*8]
        // 0x5607d4f  add r12,r13
        // 0x5607d52  mov rbx,[r14]
        // 0x5607d55  jmp short 0x5607D72
        r13 = r13 + rdi;
        rax = rbx + rbx * 2;
        r12 = rax * 8;
        r12 = r12 + r13;
        rbx = ld64(r14);
        goto L_0x5607d72;
    }

    // 0x5607d57: (je target from 0x5607c66)
    // 0x5607d57  mov rax,[r8]
    // 0x5607d5a  mov [rbp+0x3200],rax
    // 0x5607d61  xor r12d,r12d
    // 0x5607d64  xor r13d,r13d
    // 0x5607d67  jmp short 0x5607D72
    {
    L_0x5607d57:
        rax = ld64(r8);
        st64(rbp + 0x3200, rax);
        r12 = 0;
        r13 = 0;
    }

    // 0x5607d69: (je target from 0x5607ca8)
    // 0x5607d69  xor r12d,r12d
    // 0x5607d6c  xor r13d,r13d
    // 0x5607d6f  mov rbx,r9
    {
    L_0x5607d69:
        r12 = 0;
        r13 = 0;
        rbx = r9;
    }

    L_0x5607d72:
        // 0x5607d72  mov rsi,r13
        // 0x5607d75  cmp rbx,r14
        // 0x5607d78  mov [rbp+0x31F0],r15
        // 0x5607d7f  mov [rbp+0x2790],r14
        // 0x5607d86  jne short 0x5607DA3
        // 0x5607d88  jmp 0x5608090
        rsi = r13;
        st64(rbp + 0x31F0, r15);
        st64(rbp + 0x2790, r14);
        if (rbx != r14) {
            // jne short 0x5607DA3
            goto L_0x5607da3;
        }
        // jmp 0x5608090 - out of chunk
        goto L_0x5608090;

    // 0x5607d90: (je target from 0x5607dae)
    // 0x5607d90  mov rbx,[rbx]
    // 0x5607d93  mov r14,[rbp+0x2790]
    // 0x5607d9a  cmp rbx,r14
    // 0x5607d9d  je 0x5607FB0
    {
    L_0x5607d90:
        rbx = ld64(rbx);
        r14 = ld64(rbp + 0x2790);
        if (rbx != r14) {
            // je 0x5607FB0 - fall through
        } else {
            goto L_0x5607fb0;
        }
    }

    L_0x5607da3:
        // 0x5607da3  mov r14,[rbx+0x10]
        // 0x5607da7  mov r8,[rbx+0x18]
        // 0x5607dab  cmp r14,r8
        // 0x5607dae  je short 0x5607D90
        r14 = ld64(rbx + 0x10);
        r8 = ld64(rbx + 0x18);
        if (r14 == r8) {
            // je short 0x5607D90
            goto L_0x5607d90;
        }
        // 0x5607db0..0x5607dc9: setup for inner loop
        // 0x5607db0  lea rax,[rbx+0x28]
        // 0x5607db4  mov [rbp+0x3220],rax
        // 0x5607dbb  mov [rbp+0x3240],r8
        // 0x5607dc2  mov [rbp+0x3140],rbx
        // 0x5607dc9  jmp short 0x5607E0B
        st64(rbp + 0x3220, rbx + 0x28);
        st64(rbp + 0x3240, r8);
        st64(rbp + 0x3140, rbx);
        goto L_0x5607e0b;

    L_0x5607dd0:
        // 0x5607dd0  movzx eax,word ptr [r14+0x3C]
        // 0x5607dd5  mov rcx,[rbx+0x6A0]
        // 0x5607ddc  movzx edi,word ptr [rcx+rax*2]
        // 0x5607de0  cmp rsi,r12
        // 0x5607de3  je 0x5607E7B
        // 0x5607de9  mov [rsi],rdi
        // 0x5607dec  mov [rsi+8],r14
        // 0x5607df0  mov rax,[rbp+0x3220]
        // 0x5607df7  mov [rsi+0x10],rax
        // 0x5607dfb  add rsi,0x18
        {
            uint16_t tmp_ax = ld16(r14 + 0x3C);
            rcx = ld64(rbx + 0x6A0);
            edi = ld16(rcx + tmp_ax * 2);
        }
        if (rsi == r12) {
            // je 0x5607E7B
            goto L_0x5607e7b;
        }
        st32(rsi, edi);
        st64(rsi + 8, r14);
        rax = ld64(rbp + 0x3220);
        st64(rsi + 0x10, rax);
        rsi = rsi + 0x18;

    L_0x5607dff:
        // 0x5607dff  add r14,0xC8
        // 0x5607e06  cmp r14,r8
        // 0x5607e09  je short 0x5607D90
        r14 = r14 + 0xC8;
        if (r14 == r8) {
            // je short 0x5607D90
            goto L_0x5607d90;
        }

    L_0x5607e0b:
        // 0x5607e0b  mov rax,[r14]
        // 0x5607e0e  mov rcx,rax
        // 0x5607e11  not rcx
        // 0x5607e14  mov rdx,0x1000000002407002
        // 0x5607e1e  test rcx,rdx
        // 0x5607e21  jne short 0x5607DFF
        rax = ld64(r14);
        rcx = rax;
        rcx = ~rcx;
        rdx = 0x1000000002407002ULL;
        if ((rcx & rdx) != 0) {
            // jne short 0x5607DFF
            goto L_0x5607dff;
        }
        // 0x5607e23  mov rcx,[r14+8]
        // 0x5607e27  and ecx,0x80
        // 0x5607e2d  je short 0x5607DFF
        rcx = ld64(r14 + 8);
        if (((uint32_t)rcx & 0x80) == 0) {
            // je short 0x5607DFF
            goto L_0x5607dff;
        }
        // 0x5607e2f  test al,1
        // 0x5607e31  je short 0x5607DD0
        if ((rax & 1) == 0) {
            // je short 0x5607DD0
            goto L_0x5607dd0;
        }
        // 0x5607e33  mov rcx,[r15+0x240]
        // 0x5607e3a  mov rdx,[r15+0x248]
        // 0x5607e41  cmp rcx,rdx
        // 0x5607e44  je short 0x5607DD0
        rcx = ld64(r15 + 0x240);
        rdx = ld64(r15 + 0x248);
        if (rcx == rdx) {
            // je short 0x5607DD0
            goto L_0x5607dd0;
        }
        // 0x5607e46  mov rax,[rbx+0x8B0]
        // 0x5607e4d  test rax,rax
        // 0x5607e50  je 0x5607DD0
        rax = ld64(rbx + 0x8B0);
        if (rax == 0) {
            // je 0x5607DD0
            goto L_0x5607dd0;
        }
        // 0x5607e56  movzx r8d,word ptr [r14+0x10]
        // 0x5607e5b  movzx r8d,word ptr [rax+r8*2]
        // 0x5607e60 call 0xE93B480
        {
            uint16_t tmp_r8w = ld16(r14 + 0x10);
            r8d = (uint32_t)ld16(rax + tmp_r8w * 2);
        }
        native::sub_e93b480(rcx);
        // 0x5607e65  mov r8,[rbp+0x3240]
        // 0x5607e6c  cmp rax,[r15+0x248]
        // 0x5607e73  jne 0x5607DD0
        r8 = ld64(rbp + 0x3240);
        if (rax != ld64(r15 + 0x248)) {
            // jne 0x5607DD0
            goto L_0x5607dd0;
        }
        // 0x5607e79  jmp short 0x5607DFF
        goto L_0x5607dff;

    L_0x5607e7b:
        // 0x5607e7b  mov [rbp+0x3210],r13
        // 0x5607e82  sub rsi,r13
        // 0x5607e85  mov rax,rsi
        // 0x5607e88  sar rax,3
        // 0x5607e8c  mov rcx,0xAAAAAAAAAAAAAAAB
        // 0x5607e96  imul rax,rcx
        // 0x5607e9a  lea r15,[rax+1]
        // 0x5607e9e  mov r13,rax
        // 0x5607ea1  shr r13,1
        // 0x5607ea4  mov rdx,0xAAAAAAAAAAAAAAA
        // 0x5607eae  mov rcx,rdx
        // 0x5607eb1  sub rcx,r13
        // 0x5607eb4  add r13,rax
        // 0x5607eb7  cmp r13,r15
        // 0x5607eba  cmovbe r13,r15
        // 0x5607ebe  cmp rax,rcx
        // 0x5607ec1  cmova r13,rdx
        // 0x5607ec5  lea rax,[r13*8]
        // 0x5607ecd  lea r8,[rax+rax*2]
        // 0x5607ed1  mov rax,[rbp+0x3200]
        // 0x5607ed8  mov rcx,[rax]
        // 0x5607edb  mov r9d,1
        // 0x5607ee1  lea rdx,[rbp+0x27A0]
        st64(rbp + 0x3210, r13);
        rsi = rsi - r13;
        rax = rsi;
        rax = rax >> 3;
        rcx = 0xAAAAAAAAAAAAAAABULL;
        rax = rax * rcx;
        r15 = rax + 1;
        r13 = rax;
        r13 = r13 >> 1;
        rdx = 0xAAAAAAAAAAAAAAAULL;
        rcx = rdx;
        rcx = rcx - r13;
        r13 = r13 + rax;
        if (r13 <= r15) r13 = r15;
        if (rax > rcx) r13 = rdx;
        rax = r13 * 8;
        r8 = rax + rax * 2;
        rax = ld64(rbp + 0x3200);
        rcx = ld64(rax);
        r9d = 1;
        rdx = rbp + 0x27A0;
        // 0x5607ee8  call 0xA78940
        native::sub_a78940(rcx, rdx, r8, r9d);
        // 0x5607eed  nop
        // 0x5607eee  mov rcx,[rbp+0x27B0]
        // 0x5607ef5  mov rax,[rbp+0x27A0]
        // 0x5607efc  mov r12,[rbp+0x27A8]
        rcx = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        // 0x5607f03  mov rbx,[rax]
        // 0x5607f06  test r12,r12
        // 0x5607f09  je short 0x5607F51
        rbx = ld64(rax);
        if (r12 != 0) {
            // 0x5607f0b  lock dec dword ptr [r12+8]
            // 0x5607f11  jne short 0x5607F51
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 8);
                (*p)--;
            }
            if (ld32(r12 + 8) != 0) {
                // jne short 0x5607F51
                goto L_0x5607f51;
            }
            // 0x5607f13  mov rax,[r12]
            // 0x5607f17  mov rax,[rax]
            // 0x5607f1a  mov [rbp+0x3250],rcx
            // 0x5607f21  mov rcx,r12
            // 0x5607f24  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[0]
            rax = ld64(r12);
            rax = ld64(rax);
            st64(rbp + 0x3250, rcx);
            rcx = r12;
            // 0x5607f24  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            // 0x5607f2a  mov rcx,[rbp+0x3250]
            rcx = ld64(rbp + 0x3250);
            // 0x5607f31  lock dec dword ptr [r12+0xC]
            // 0x5607f37  jne short 0x5607F51
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 0xC);
                (*p)--;
            }
            if (ld32(r12 + 0xC) != 0) {
                // jne short 0x5607F51
                goto L_0x5607f51;
            }
            // 0x5607f39  mov rax,[r12]
            // 0x5607f3d  mov rax,[rax+8]
            // 0x5607f41  mov rcx,r12
            // 0x5607f44  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[1]
            rax = ld64(r12);
            rax = ld64(rax + 8);
            rcx = r12;
            // 0x5607f44  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            // 0x5607f4a  mov rcx,[rbp+0x3250]
            rcx = ld64(rbp + 0x3250);
        }
    L_0x5607f51:
        // 0x5607f51  add rbx,rcx
        // 0x5607f54  mov [rsi+rbx],rdi
        // 0x5607f58  mov [rsi+rbx+8],r14
        // 0x5607f5d  mov rax,[rbp+0x3220]
        // 0x5607f64  mov [rsi+rbx+0x10],rax
        // 0x5607f69  mov rcx,rbx
        // 0x5607f6c  mov rdx,[rbp+0x3210]
        // 0x5607f73  mov r8,rsi
        // 0x5607f76  call 0xEEC6DE0
        rbx = rbx + rcx;
        st32(rsi + rbx, (uint32_t)rdi);
        st64(rsi + rbx + 8, r14);
        rax = ld64(rbp + 0x3220);
        st64(rsi + rbx + 0x10, rax);
        rcx = rbx;
        rdx = ld64(rbp + 0x3210);
        r8 = rsi;
        native::sub_eec6de0(rcx, rdx);
        // 0x5607f7b  lea rax,[r15+r15*2]
        // 0x5607f7f  lea rsi,[rbx+rax*8]
        // 0x5607f83  lea rax,[r13*2]
        // 0x5607f8b  add rax,r13
        // 0x5607f8e  lea r12,[rbx+rax*8]
        // 0x5607f92  mov r13,rbx
        // 0x5607f95  mov r15,[rbp+0x31F0]
        // 0x5607f9c  mov rbx,[rbp+0x3140]
        // 0x5607fa3  mov r8,[rbp+0x3240]
        // 0x5607faa  jmp 0x5607DFF
        rax = r15 + r15 * 2;
        rsi = rbx + rax * 8;
        rax = r13 * 2;
        rax = rax + r13;
        r12 = rbx + rax * 8;
        r13 = rbx;
        r15 = ld64(rbp + 0x31F0);
        rbx = ld64(rbp + 0x3140);
        r8 = ld64(rbp + 0x3240);
        goto L_0x5607dff;

    L_0x5607fb0:
        // 0x5607fb0  cmp r13,rsi
        // 0x5607fb3  je 0x5608090
        if (r13 == rsi) {
            // je 0x5608090
            goto L_0x5608090;
        }
        // 0x5607fb9  mov rbx,rsi
        // 0x5607fbc  sub rbx,r13
        // 0x5607fbf  mov r14,rbx
        // 0x5607fc2  sar r14,3
        // 0x5607fc6  mov rax,0xAAAAAAAAAAAAAAAB
        // 0x5607fd0  imul r14,rax
        rbx = rsi;
        rbx = rbx - r13;
        r14 = rbx;
        r14 = r14 >> 3;
        rax = 0xAAAAAAAAAAAAAAABULL;
        r14 = r14 * rax;
        // 0x5607fd4  mov rcx,r13
        // 0x5607fd7  mov rdx,rsi
        // 0x5607fda  mov r8,r14
        // 0x5607fdd  call 0x5689800
        rcx = r13;
        rdx = rsi;
        r8 = r14;
        native::sub_5689800(rcx, rdx, r8);
        // 0x5607fe2  nop
        // 0x5607fe3  mov rax,0xAAAAAAAAAAAAAAB
        // 0x5607fed  cmp r14,rax
        // 0x5607ff0  jae 0x563EC79
        rax = 0xAAAAAAAAAAAAAABULL;
        if (r14 < rax) {
            // 0x5607ff6  mov rdi,r13
            // 0x5607ff9  mov rax,[rbp+0x3200]
            // 0x5608000  mov rcx,[rax]
            // 0x5608003  mov r9d,1
            // 0x5608009  lea rdx,[rbp+0x27A0]
            // 0x5608010  mov r8,rbx
            // 0x5608013  call 0xA78940
            rdi = r13;
            rax = ld64(rbp + 0x3200);
            rcx = ld64(rax);
            r9d = 1;
            rdx = rbp + 0x27A0;
            r8 = rbx;
            native::sub_a78940(rcx, rdx, r8, r9d);
        } else {
            // jae 0x563EC79 - out of chunk
        }
        // 0x5608018  nop
        // 0x5608019  mov rsi,[rbp+0x27B0]
        // 0x5608020  mov rax,[rbp+0x27A0]
        // 0x5608027  mov r12,[rbp+0x27A8]
        // 0x560802e  mov r13,[rax]
        // 0x5608031  test r12,r12
        // 0x5608034  je short 0x5608070
        rsi = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        r13 = ld64(rax);
        if (r12 != 0) {
            // 0x5608036  lock dec dword ptr [r12+8]
            // 0x560803c  jne short 0x5608070
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 8);
                (*p)--;
            }
            if (ld32(r12 + 8) != 0) {
                // jne short 0x5608070
                goto L_0x5608070;
            }
            // 0x560803e  mov rax,[r12]
            // 0x5608042  mov rax,[rax]
            // 0x5608045  mov rcx,r12
            // 0x5608048  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[0]
            rax = ld64(r12);
            rax = ld64(rax);
            rcx = r12;
            // 0x5608048  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            // 0x560804e  lock dec dword ptr [r12+0xC]
            // 0x5608054  jne short 0x5608070
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 0xC);
                (*p)--;
            }
            if (ld32(r12 + 0xC) != 0) {
                // jne short 0x5608070
                goto L_0x5608070;
            }
            // 0x5608056  mov rax,[r12]
            // 0x560805a  mov rax,[rax+8]
            // 0x560805e  mov rcx,r12
            // 0x5608061  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[1]
            rax = ld64(r12);
            rax = ld64(rax + 8);
            rcx = r12;
            // 0x5608061  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        }
    L_0x5608070:
        // 0x5608070  add r13,rsi
        // 0x5608073  lea r14,[rbx+r13]
        // 0x5608077  mov rcx,r13
        // 0x560807a  mov rdx,rdi
        // 0x560807d  mov r8,rbx
        // 0x5608080  call 0xEEC6DE0
        // 0x5608085  jmp short 0x5608096
        r13 = r13 + rsi;
        r14 = rbx + r13;
        rcx = r13;
        rdx = rdi;
        r8 = rbx;
        native::sub_eec6de0(rcx, rdx);
        goto L_0x5608096;

    L_0x5608090:
        // 0x5608090  xor r13d,r13d
        // 0x5608093  xor r14d,r14d
        r13 = 0;
        r14 = 0;

    L_0x5608096:
        // 0x5608096  lea rcx,[rbp+0x2370]
        // 0x560809d  lea rdx,[rbp+0x3158]
        // 0x56080a4  call 0x76A8A0
        rcx = rbp + 0x2370;
        rdx = rbp + 0x3158;
        boundary::sub_76a8a0(rcx, rdx);
        // 0x56080aa  mov rax,r14
        // 0x56080ad  sub rax,r13
        // 0x56080b0  mov [rbp+0x3220],rax
        rax = r14 - r13;
        st64(rbp + 0x3220, rax);
        // 0x56080b7  mov rcx,rax
        // 0x56080ba  sar rcx,3
        // 0x56080be  mov rax,0xAAAAAAAAAAAAAAAB
        // 0x56080c8  imul rcx,rax
        // 0x56080cc  mov [rbp+0x2790],rcx
        rcx = rax;
        rcx = rcx >> 3;
        rax = 0xAAAAAAAAAAAAAAABULL;
        rcx = rcx * rax;
        st64(rbp + 0x2790, rcx);
        // 0x56080d3  lea rax,[r15+0x198]
        // 0x56080da  mov [rbp+0x3240],rax
        // 0x56080e1  lea rax,[r15+0x22C]
        // 0x56080e8  mov [rbp+0x3210],rax
        rax = r15 + 0x198;
        st64(rbp + 0x3240, rax);
        rax = r15 + 0x22C;
        st64(rbp + 0x3210, rax);
        // 0x56080ef  mov rdi,r13
        // 0x56080f2  mov [rbp+0x3140],r13
        // 0x56080f9  mov [rbp+0x3250],r14
        // 0x5608100  jmp short 0x5608124
        rdi = r13;
        st64(rbp + 0x3140, r13);
        st64(rbp + 0x3250, r14);
        goto L_0x5608124;

    // 0x5608110: (from 0x56092f2, 0x5609300, 0x5609321 - out of chunk entries)
    // 0x5608110  lea rax,[rsi+rsi*2]
    // 0x5608114  lea rdi,[rdi+rax*8]
    // 0x5608118  lea rcx,[rbp+0x2EF0]
    // 0x560811f  call 0x655CEA0
    {
    L_0x5608110:
        rax = rsi + rsi * 2;
        rdi = rdi + rax * 8;
        rcx = rbp + 0x2EF0;
        boundary::sub_655cea0(rcx);
    }

    L_0x5608124:
        // 0x5608124  cmp rdi,r14
        // 0x5608127  je 0x5609350
        if (rdi == r14) {
            // je 0x5609350 - out of chunk
            goto L_0x56082d5;
        }
        // 0x560812d  mov rsi,r14
        // 0x5608130  sub rsi,rdi
        // 0x5608133  sar rsi,3
        // 0x5608137  mov rax,0xAAAAAAAAAAAAAAAB
        // 0x5608141  imul rsi,rax
        // 0x5608145  cmp rsi,0x200
        // 0x560814c  mov eax,0x200
        // 0x5608151  cmovae rsi,rax
        rsi = r14 - rdi;
        rsi = rsi >> 3;
        rax = 0xAAAAAAAAAAAAAAABULL;
        rsi = rsi * rax;
        if (rsi >= 0x200) rsi = 0x200;
        // 0x5608155  mov rax,[r15+0x258]
        // 0x560815c  mov [rbp+0x2EF0],rax
        rax = ld64(r15 + 0x258);
        st64(rbp + 0x2EF0, rax);
        // 0x5608163  lea rax,[rbp+0x2EF8]
        // 0x560816a  movdqu [rax],xmm15
        // 0x560816f  mov rax,[r15+0x268]
        // 0x5608176  test rax,rax
        // 0x5608179  je short 0x5608190
        // 0x560817b  lock inc dword ptr [rax+8]
        // 0x560817f  mov rax,[r15+0x268]
        // 0x5608186  jmp short 0x5608192
        {
            memzero16(rbp + 0x2EF8);
            rax = ld64(r15 + 0x268);
            if (rax != 0) {
                {
                    uint32_t* p = reinterpret_cast<uint32_t*>(rax + 8);
                    (*p)++;
                }
                rax = ld64(r15 + 0x268);
            } else {
                rax = 0;
            }
        }
        // 0x5608190  xor eax,eax
        {
        L_0x5608190:
            rax = 0;
        }
        L_0x5608192:
        // 0x5608192  mov rcx,[r15+0x260]
        // 0x5608199  mov [rbp+0x2EF8],rcx
        // 0x56081a0  mov [rbp+0x2F00],rax
        rcx = ld64(r15 + 0x260);
        st64(rbp + 0x2EF8, rcx);
        st64(rbp + 0x2F00, rax);
        // 0x56081a7  lea rax,[rbp+0x3108]
        // 0x56081ae  movdqu [rax-0x200],xmm15
        // 0x56081b7  mov qword ptr [rax-0x1F0],0
        // 0x56081c2  mov byte ptr [rbp+0x2F20],1
        // 0x56081c9  mov byte ptr [rbp+0x2F50],0
        {
            memzero16(rbp + 0x3108 - 0x200);
            st64(rbp + 0x3108 - 0x1F0, 0);
        }
        st8(rbp + 0x2F20, 1);
        st8(rbp + 0x2F50, 0);
        // 0x56081d0  mov rcx,[rbp+0x2BF0]
        // 0x56081d7  mov [rbp+0x2F28],rcx
        // 0x56081de  mov rcx,[rbp+0x3200]
        // 0x56081e5  mov [rbp+0x2F30],rcx
        rcx = ld64(rbp + 0x2BF0);
        st64(rbp + 0x2F28, rcx);
        rcx = ld64(rbp + 0x3200);
        st64(rbp + 0x2F30, rcx);
        // 0x56081ec  movdqu [rax-0x1D0],xmm15
        // 0x56081f5  mov qword ptr [rax-0x1C0],0
        {
            memzero16(rbp + 0x3108 - 0x1D0);
            st64(rbp + 0x3108 - 0x1C0, 0);
        }
        // 0x5608200  cmp r14,r13
        // 0x5608203  je 0x56082D5
        if (r14 == r13) {
            // je 0x56082D5
            goto L_0x56082d5;
        }
        // 0x5608209  mov rax,0xAAAAAAAAAAAAAAB
        // 0x5608213  cmp [rbp+0x2790],rax
        // 0x560821a  jae 0x563E9A0
        rax = 0xAAAAAAAAAAAAAABULL;
        if (ld64(rbp + 0x2790) >= rax) {
            // jae 0x563E9A0 - out of chunk
        }
        // 0x5608220  mov rax,[rbp+0x3200]
        // 0x5608227  mov rcx,[rax]
        // 0x560822a  mov r9d,1
        // 0x5608230  lea rdx,[rbp+0x27A0]
        // 0x5608237  mov r8,[rbp+0x3220]
        // 0x560823e  call 0xA78940
        rax = ld64(rbp + 0x3200);
        rcx = ld64(rax);
        r9d = 1;
        rdx = rbp + 0x27A0;
        r8 = ld64(rbp + 0x3220);
        native::sub_a78940(rcx, rdx, r8, r9d);
        // 0x5608243  nop
        // 0x5608244  mov r14,[rbp+0x27B0]
        // 0x560824b  mov rax,[rbp+0x27A0]
        // 0x5608252  mov r12,[rbp+0x27A8]
        // 0x5608259  mov rbx,[rax]
        // 0x560825c  test r12,r12
        // 0x560825f  je short 0x56082A0
        r14 = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        rbx = ld64(rax);
        if (r12 != 0) {
            // 0x5608261  lock dec dword ptr [r12+8]
            // 0x5608267  jne short 0x56082A0
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 8);
                (*p)--;
            }
            if (ld32(r12 + 8) != 0) {
                // jne short 0x56082A0
                goto L_0x56082a0;
            }
            // 0x5608269  mov rax,[r12]
            // 0x560826d  mov rax,[rax]
            // 0x5608270  mov rcx,r12
            // 0x5608273  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[0]
            rax = ld64(r12);
            rax = ld64(rax);
            rcx = r12;
            // 0x5608273  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            // 0x5608279  lock dec dword ptr [r12+0xC]
            // 0x560827f  jne short 0x56082A0
            {
                uint32_t* p = reinterpret_cast<uint32_t*>(r12 + 0xC);
                (*p)--;
            }
            if (ld32(r12 + 0xC) != 0) {
                // jne short 0x56082A0
                goto L_0x56082a0;
            }
            // 0x5608281  mov rax,[r12]
            // 0x5608285  mov rax,[rax+8]
            // 0x5608289  mov rcx,r12
            // 0x560828c  call qword ptr [0xF99FFA0] -> call rax(rcx=r12, rdx=rbp+0x2A08) where rax = vtable[1]
            rax = ld64(r12);
            rax = ld64(rax + 8);
            rcx = r12;
            // 0x560828c  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        }
    L_0x56082a0:
        // 0x56082a0  add rbx,r14
        // 0x56082a3  mov [rbp+0x2F38],rbx
        // 0x56082aa  mov [rbp+0x2F40],rbx
        // 0x56082b1  mov r8,[rbp+0x3220]
        // 0x56082b8  lea r14,[rbx+r8]
        // 0x56082bc  mov [rbp+0x2F48],r14
        // 0x56082c3  mov rcx,rbx
        // 0x56082c6  mov rdx,r13
        // 0x56082c9  call 0xEEC6DE0
        rbx = rbx + r14;
        st64(rbp + 0x2F38, rbx);
        st64(rbp + 0x2F40, rbx);
        r8 = ld64(rbp + 0x3220);
        r14 = rbx + r8;
        st64(rbp + 0x2F48, r14);
        rcx = rbx;
        rdx = r13;
        native::sub_eec6de0(rcx, rdx);
        st64(rbp + 0x2F40, r14);

    L_0x56082d5:
        // 0x56082d5  mov rax,rdi
        // 0x56082d8  sub rax,r13
        // 0x56082db  sar rax,3
        // 0x56082df  mov rcx,0xAAAAAAAAAAAAAAAB
        // 0x56082e9  imul rax,rcx
        // 0x56082ed  mov byte ptr [rbp+0x2F50],1
        // 0x56082f4  mov [rbp+0x2F58],rax
        rax = rdi - r13;
        rax = rax >> 3;
        rcx = 0xAAAAAAAAAAAAAAABULL;
        rax = rax * rcx;
        st8(rbp + 0x2F50, 1);
        st64(rbp + 0x2F58, rax);
        // 0x56082fb  movups xmm0,[r15+0x118]
        // 0x5608303  movups [rbp+0x2F68],xmm0
        // 0x560830a  movups xmm0,[r15+0x128]
        // 0x5608312  movups [rbp+0x2F78],xmm0
        // 0x5608319  movups xmm0,[r15+0x138]
        // 0x5608321  movups [rbp+0x2F88],xmm0
        // 0x5608328  movups xmm0,[r15+0x148]
        // 0x5608330  movups [rbp+0x2F98],xmm0
        // 0x5608337  movups xmm0,[r15+0x158]
        // 0x560833f  movups [rbp+0x2FA8],xmm0
        // 0x5608346  movups xmm0,[r15+0x168]
        // 0x560834e  movups [rbp+0x2FB8],xmm0
        // 0x5608355  movups xmm0,[r15+0x178]
        // 0x560835d  movups [rbp+0x2FC8],xmm0
        // 0x5608364  movups xmm0,[r15+0x188]
        // 0x560836c  movups [rbp+0x2FD8],xmm0
        memcpy16(rbp + 0x2F68, r15 + 0x118);
        memcpy16(rbp + 0x2F78, r15 + 0x128);
        memcpy16(rbp + 0x2F88, r15 + 0x138);
        memcpy16(rbp + 0x2F98, r15 + 0x148);
        memcpy16(rbp + 0x2FA8, r15 + 0x158);
        memcpy16(rbp + 0x2FB8, r15 + 0x168);
        memcpy16(rbp + 0x2FC8, r15 + 0x178);
        memcpy16(rbp + 0x2FD8, r15 + 0x188);
        // 0x5608373  mov rdx,[rbp+0x3240]
        // 0x560837a  mov eax,[rdx+0x10]
        // 0x560837d  lea rcx,[rbp+0x3108]
        // 0x5608384  mov [rcx-0x110],eax
        rdx = ld64(rbp + 0x3240);
        eax32 = ld32(rdx + 0x10);
        rcx = rbp + 0x3108;
        st32(rcx - 0x110, eax32);
        // 0x560838a  movups xmm0,[rdx]
        // 0x560838d  movups [rcx-0x120],xmm0
        memcpy16(rcx - 0x120, rdx);
        // 0x5608394  movups xmm0,[r15+0x1AC]
        // 0x560839c  movups [rbp+0x2FFC],xmm0
        memcpy16(rbp + 0x2FFC, r15 + 0x1AC);
        // 0x56083a3  movups xmm0,[r15+0x1BC]
        // 0x56083ab  movups [rbp+0x300C],xmm0
        memcpy16(rbp + 0x300C, r15 + 0x1BC);
        // 0x56083b2  movups xmm0,[r15+0x1CC]
        // 0x56083ba  movups [rbp+0x301C],xmm0
        memcpy16(rbp + 0x301C, r15 + 0x1CC);
        // 0x56083c1  movups xmm0,[r15+0x1DC]
        // 0x56083c9  movups [rbp+0x302C],xmm0
        memcpy16(rbp + 0x302C, r15 + 0x1DC);
        // 0x56083d0  movups xmm0,[r15+0x1EC]
        // 0x56083d8  movups [rbp+0x303C],xmm0
        memcpy16(rbp + 0x303C, r15 + 0x1EC);
        // 0x56083df  movups xmm0,[r15+0x1FC]
        // 0x56083e7  movups [rbp+0x304C],xmm0
        memcpy16(rbp + 0x304C, r15 + 0x1FC);
        // 0x56083ee  movups xmm0,[r15+0x20C]
        // 0x56083f6  movups [rbp+0x305C],xmm0
        memcpy16(rbp + 0x305C, r15 + 0x20C);
        // 0x56083fd  movups xmm0,[r15+0x21C]
        // 0x5608405  movups [rbp+0x306C],xmm0
        memcpy16(rbp + 0x306C, r15 + 0x21C);
        // 0x560840c  mov rax,[rbp+0x3210]
        // 0x5608413  movups xmm0,[rax]
        // 0x5608416  movups [rcx-0x8C],xmm0
        rax = ld64(rbp + 0x3210);
        memcpy16(rcx - 0x8C, rax);
        // 0x560841d  mov byte ptr [rbp+0x3104],0
        st8(rbp + 0x3104, 0);
        // 0x5608424  cmp byte ptr [rbp+0x2248],1
        // 0x560842b  jne 0x56084BA
        if (ld8(rbp + 0x2248) != 1) {
            // jne 0x56084BA
            goto L_0x56084ba;
        }
        // 0x5608431  lea rax,[rbp+0x2108]
        // 0x5608438  movups xmm0,[rax+0xC8]
        // 0x560843f  movups xmm1,[rax+0xD8]
        // 0x5608446  movups [rcx-0x6C],xmm1
        // 0x560844a  movups [rcx-0x7C],xmm0
        {
            uintptr_t tmp_rax = rbp + 0x2108;
            memcpy16(rcx - 0x6C, tmp_rax + 0xD8);
            memcpy16(rcx - 0x7C, tmp_rax + 0xC8);
        }
        // 0x560844e  mov byte ptr [rbp+0x30C0],0
        st8(rbp + 0x30C0, 0);
        // 0x5608455  cmp byte ptr [rbp+0x2204],1
        // 0x560845c  jne short 0x5608480
        if (ld8(rbp + 0x2204) == 1) {
            // 0x560845e  movzx eax,byte ptr [rbp+0x21F0]
            // 0x5608465  mov [rbp+0x30AC],al
            // 0x560846b  movups xmm0,[rbp+0x21F4]
            // 0x5608472  movaps [rbp+0x30B0],xmm0
            // 0x5608479  mov byte ptr [rbp+0x30C0],1
            st8(rbp + 0x30AC, ld8(rbp + 0x21F0));
            memcpy16(rbp + 0x30B0, rbp + 0x21F4);
            st8(rbp + 0x30C0, 1);
        }
    L_0x5608480:
        // 0x5608480  lea rax,[rbp+0x2108]
        // 0x5608487  movups xmm0,[rax+0x100]
        // 0x560848e  movups xmm1,[rax+0x110]
        // 0x5608495  movups xmm2,[rax+0x120]
        // 0x560849c  movups xmm3,[rax+0x12E]
        // 0x56084a3  movups [rcx-0x16],xmm3
        // 0x56084a7  movups [rcx-0x24],xmm2
        // 0x56084ab  movups [rcx-0x34],xmm1
        // 0x56084af  movups [rcx-0x44],xmm0
        {
            uintptr_t tmp_rax = rbp + 0x2108;
            memcpy16(rcx - 0x16, tmp_rax + 0x12E);
            memcpy16(rcx - 0x24, tmp_rax + 0x120);
            memcpy16(rcx - 0x34, tmp_rax + 0x110);
            memcpy16(rcx - 0x44, tmp_rax + 0x100);
        }
        // 0x56084b3  mov byte ptr [rbp+0x3104],1
        st8(rbp + 0x3104, 1);
    L_0x56084ba:
        // 0x56084ba  mov rax,[rbp+0x2F58]
        // 0x56084c1  add rax,rsi
        // 0x56084c4  mov [rbp+0x2F60],rax
        rax = ld64(rbp + 0x2F58) + rsi;
        st64(rbp + 0x2F60, rax);
        // 0x56084cb  movdqu [rcx+0x10],xmm15
        // 0x56084d1  movdqu [rcx],xmm15
        // 0x56084d6  mov qword ptr [rbp+0x3128],0xF
        // 0x56084e1  mov qword ptr [rbp+0x3130],0
        {
            memzero16(rcx + 0x10);
            memzero16(rcx);
        }
        st64(rbp + 0x3128, 0xF);
        st64(rbp + 0x3130, 0);
        // 0x56084ec  mov rbx,[rbp+0x2388]
        // 0x56084f3  cmp qword ptr [rbp+0x2390],0x10
        // 0x56084fb  lea r9,[rbp+0x2378]
        // 0x5608502  jb short 0x560850B
        rbx = ld64(rbp + 0x2388);
        r9 = rbp + 0x2378;
        if (ld64(rbp + 0x2390) >= 0x10) {
            r9 = ld64(rbp + 0x2378);
        }
        // 0x560850b  cmp rbx,0xF
        // 0x560850f  jbe short 0x5608530
        if (rbx > 0xF) {
            // 0x5608511  lea rcx,[rbp+0x3110]
            // 0x5608518  mov rdx,rbx
            // 0x560851b  call 0x9D6D0
            rcx = rbp + 0x3110;
            rdx = rbx;
            boundary::sub_9d6d0(rcx, rdx, r8, r9);
            // 0x5608521  jmp short 0x5608551
            goto L_0x5608551;
        }
        // 0x5608530  mov [rbp+0x3120],rbx
        st64(rbp + 0x3120, rbx);
        // 0x5608537  lea rcx,[rbp+0x3110]
        // 0x560853e  mov rdx,r9
        // 0x5608541  mov r8,rbx
        // 0x5608544  call 0xEEC6DE0
        rcx = rbp + 0x3110;
        rdx = r9;
        r8 = rbx;
        native::sub_eec6de0(rcx, rdx);
        // 0x5608549  mov byte ptr [rbp+rbx+0x3110],0
        st8(rbp + rbx + 0x3110, 0);
    L_0x5608551:
        // 0x5608551  mov rax,[rbp+0x2370]
        // 0x5608558  mov [rbp+0x3108],rax
        rax = ld64(rbp + 0x2370);
        st64(rbp + 0x3108, rax);
        // 0x560855f  mov r13,[rbp+0x2ED0]
        // 0x5608566  cmp qword ptr [rbp+0x2ED8],0x10
        // 0x560856e  lea rbx,[rbp+0x2EC0]
        // 0x5608575  jb short 0x560857E
        r13 = ld64(rbp + 0x2ED0);
        rbx = rbp + 0x2EC0;
        if (ld64(rbp + 0x2ED8) >= 0x10) {
            rbx = ld64(rbp + 0x2EC0);
        }
        // 0x560857e  movdqa [rbp+0x3180],xmm15
        // 0x5608587  mov qword ptr [rbp+0x3190],0
        // 0x5608592  mov qword ptr [rbp+0x3198],0xF
        {
            memzero16(rbp + 0x3180);
        }
        st64(rbp + 0x3190, 0);
        st64(rbp + 0x3198, 0xF);
        // 0x560859d  test r13,r13
        // 0x56085a0  je 0x563E718
        if (r13 == 0) {
            // je 0x563E718 - out of chunk, control resumes in sibling chunk
        }
        // 0x56085a6  movdqa [rbp+0x26D0],xmm15
        // 0x56085af  js 0x563E98E
        {
            memzero16(rbp + 0x26D0);
        }
        if ((int64_t)r13 < 0) {
            // js 0x563E98E - out of chunk, control resumes in sibling chunk
        }
        // 0x56085b5  mov r15d,0xF
        // 0x56085bb  lea r12,[rbp+0x26D0]
        // 0x56085c2  cmp r13,0x10
        // 0x56085c6  jb short 0x5608641
        r15 = 0xF;
        r12 = rbp + 0x26D0;
        if (r13 < 0x10) {
            // jb short 0x5608641
            goto L_0x5608641;
        }
        // 0x56085c8  mov rdx,r13
        // 0x56085cb  or rdx,0xF
        // 0x56085cf  cmp rdx,0x17
        // 0x56085d3  mov r15d,0x16
        // 0x56085d9  cmovae r15,rdx
        rdx = r13;
        rdx = rdx | 0xF;
        if (rdx >= 0x17) r15 = 0x16;
        // 0x56085dd  mov rcx,[0x1233E1A8]
        // 0x56085e4  mov rax,[rcx]
        // 0x56085e7  mov rax,[rax+8]
        // 0x56085eb  cmp rdx,0xFFF
        // 0x56085f2  jb short 0x5608620
        rcx = ld64(0x1233E1A8ULL);
        rax = ld64(rcx);
        rax = ld64(rax + 8);
        if (rdx < 0xFFF) {
            // jb short 0x5608620
            goto L_0x5608620;
        }
        // 0x56085f4  lea r14,[r15+0x28]
        // 0x56085f8  mov rdx,r14
        // 0x56085fb  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx=r14) where rax = [rcx]; rax = [rax+8]
        r14 = r15 + 0x28;
        rdx = r14;
        // 0x56085fb  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        // 0x5608602  mov r12,rax
        // 0x5608605  test rax,rax
        // 0x5608608  je 0x5609326
        r12 = rax;
        if (rax == 0) {
            // je 0x5609326 - out of chunk, control resumes in sibling chunk
        }
        goto L_0x560860e;

    L_0x560860e:
        // 0x560860e  mov rax,r12
        // 0x5608611  add r12,0x27
        // 0x5608615  and r12,0xFFFFFFFFFFFFFFE0
        // 0x5608619  mov [r12-8],rax
        rax = r12;
        r12 = r12 + 0x27;
        r12 = r12 & 0xFFFFFFFFFFFFFFE0ULL;
        st64(r12 - 8, rax);
        goto L_0x560863a;

    L_0x5608620:
        // 0x5608620  lea r14,[r15+1]
        // 0x5608624  mov rdx,r14
        // 0x5608627  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx=r14) where rax = [rcx]; rax = [rax+8]
        r14 = r15 + 1;
        rdx = r14;
        // 0x5608627  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx)
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        // 0x560862e  mov r12,rax
        // 0x5608631  test rax,rax
        // 0x5608634  je 0x5609334
        r12 = rax;
        if (rax == 0) {
            // je 0x5609334 - out of chunk, control resumes in sibling chunk
        }
    L_0x560863a:
        // 0x560863a  mov [rbp+0x26D0],r12
        st64(rbp + 0x26D0, r12);
    L_0x5608641:
        // 0x5608641  mov [rbp+0x26E0],r13
        // 0x5608648  mov [rbp+0x26E8],r15
        st64(rbp + 0x26E0, r13);
        st64(rbp + 0x26E8, r15);
        // 0x560864f  mov rcx,r12
        // 0x5608652  mov rdx,rbx
        // 0x5608655  mov r8,r13
        // 0x5608658  call 0xEEC6EC0
        rcx = r12;
        rdx = rbx;
        r8 = r13;
        native::sub_eec6ec0(rcx, rdx, r8);
        // 0x560865d  mov byte ptr [r12+r13],0
        st8(r12 + r13, 0);
        // 0x5608662  mov rax,[rbp+0x3198]
        // 0x5608669  cmp rax,0x10
        // 0x560866d  mov r15,[rbp+0x31F0]
        // 0x5608674  mov r13,[rbp+0x3140]
        // 0x560867b  mov r14,[rbp+0x3250]
        // 0x5608682  jb short 0x56086BC
        rax = ld64(rbp + 0x3198);
        r15 = ld64(rbp + 0x31F0);
        r13 = ld64(rbp + 0x3140);
        r14 = ld64(rbp + 0x3250);
        if (rax < 0x10) {
            // jb short 0x56086BC
            goto L_0x56086bc;
        }
        // 0x5608684  mov rcx,[rbp+0x3180]
        // 0x560868b  lea rdx,[rax+1]
        // 0x560868f  cmp rdx,0x1000
        // 0x5608696  jb short 0x56086B7
        rcx = ld64(rbp + 0x3180);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x56086b7  call 0xE935700
        native::sub_e935700(rcx, rdx);

    L_0x56086bc:
        // 0x56086bc  movaps xmm0,[rbp+0x26D0]
        // 0x56086c3  movaps xmm1,[rbp+0x26E0]
        // 0x56086ca  movaps [rbp+0x2BD0],xmm1
        // 0x56086d1  movaps [rbp+0x2BC0],xmm0
        // 0x56086d8  movaps [rbp+0x2C00],xmm0
        // 0x56086df  movaps [rbp+0x2C10],xmm1
        memcpy16(rbp + 0x2BD0, rbp + 0x26E0);
        memcpy16(rbp + 0x2BC0, rbp + 0x26D0);
        memcpy16(rbp + 0x2C00, rbp + 0x26D0);
        memcpy16(rbp + 0x2C10, rbp + 0x26E0);
        // 0x56086e6  mov qword ptr [rbp+0x2BD0],0
        // 0x56086f1  mov qword ptr [rbp+0x2BD8],0xF
        // 0x56086fc  mov byte ptr [rbp+0x2BC0],0
        st64(rbp + 0x2BD0, 0);
        st64(rbp + 0x2BD8, 0xF);
        st8(rbp + 0x2BC0, 0);
        // 0x5608703  movaps xmm0,[rbp+0x2EF0]
        // 0x560870a  movaps [rbp+0x2C20],xmm0
        memcpy16(rbp + 0x2C20, rbp + 0x2EF0);
        // 0x5608711  mov rax,[rbp+0x2F00]
        // 0x5608718  mov [rbp+0x2C30],rax
        rax = ld64(rbp + 0x2F00);
        st64(rbp + 0x2C30, rax);
        // 0x560871f  lea rax,[rbp+0x2EF8]
        // 0x5608726  movdqu [rax],xmm15
        // 0x560872b  lea rax,[rbp+0x2C10]
        // 0x5608732  movdqu [rax+0x28],xmm15
        // 0x5608738  mov qword ptr [rax+0x38],0
        {
            memzero16(rbp + 0x2EF8);
            memzero16(rbp + 0x2C10 + 0x28);
        }
        st64(rbp + 0x2C10 + 0x38, 0);
        // 0x5608740  movzx eax,byte ptr [rbp+0x2F20]
        // 0x5608747  movzx ecx,byte ptr [rbp+0x2F50]
        // 0x560874e  mov [rbp+0x2C50],al
        // 0x5608754  mov byte ptr [rbp+0x2C80],0
        st8(rbp + 0x2C50, ld8(rbp + 0x2F20));
        st8(rbp + 0x2C80, 0);
        // 0x560875b  cmp cl,1
        // 0x560875e  jne short 0x56087A5
        if (ld8(rbp + 0x2F50) == 1) {
            // 0x5608760  mov rax,[rbp+0x2F48]
            // 0x5608767  mov qword ptr [rbp+0x2F48],0
            // 0x5608772  movups xmm0,[rbp+0x2F28]
            // 0x5608779  movups xmm1,[rbp+0x2F38]
            // 0x5608780  movups [rbp+0x2C58],xmm0
            // 0x5608787  movdqu [rbp+0x2F38],xmm15
            // 0x5608790  movups [rbp+0x2C68],xmm1
            // 0x5608797  mov [rbp+0x2C78],rax
            // 0x560879e  mov byte ptr [rbp+0x2C80],1
            rax = ld64(rbp + 0x2F48);
            st64(rbp + 0x2F48, 0);
            memcpy16(rbp + 0x2C58, rbp + 0x2F28);
            memzero16(rbp + 0x2F38);
            memcpy16(rbp + 0x2C68, rbp + 0x2F38);
            st64(rbp + 0x2C78, rax);
            st8(rbp + 0x2C80, 1);
        }
    L_0x56087a5:
        // 0x56087a5  lea rcx,[rbp+0x3108]
        // 0x56087ac  movups xmm0,[rcx-0x1B0]
        // 0x56087b3  lea rdx,[rbp+0x2C10]
        // 0x56087ba  movups [rdx+0x78],xmm0
        rcx = rbp + 0x3108;
        memcpy16(rbp + 0x2C10 + 0x78, rcx - 0x1B0);
        // 0x56087be  movups xmm0,[rbp+0x2F68]
        // 0x56087c5  movups xmm1,[rbp+0x2F78]
        // 0x56087cc  movups xmm2,[rbp+0x2F88]
        // 0x56087d3  movups xmm3,[rbp+0x2F98]
        // 0x56087da  movups [rbp+0x2C98],xmm0
        // 0x56087e1  movups [rbp+0x2CA8],xmm1
        // 0x56087e8  movups [rbp+0x2CB8],xmm2
        // 0x56087ef  movups [rbp+0x2CC8],xmm3
        memcpy16(rbp + 0x2C98, rbp + 0x2F68);
        memcpy16(rbp + 0x2CA8, rbp + 0x2F78);
        memcpy16(rbp + 0x2CB8, rbp + 0x2F88);
        memcpy16(rbp + 0x2CC8, rbp + 0x2F98);
        // 0x56087f6  movups xmm0,[rbp+0x2FA8]
        // 0x56087fd  movups [rbp+0x2CD8],xmm0
        // 0x5608804  movups xmm0,[rbp+0x2FB8]
        // 0x560880b  movups [rbp+0x2CE8],xmm0
        // 0x5608812  movups xmm0,[rbp+0x2FC8]
        // 0x5608819  movups [rbp+0x2CF8],xmm0
        // 0x5608820  movups xmm0,[rbp+0x2FD8]
        // 0x5608827  movups [rbp+0x2D08],xmm0
        memcpy16(rbp + 0x2CD8, rbp + 0x2FA8);
        memcpy16(rbp + 0x2CE8, rbp + 0x2FB8);
        memcpy16(rbp + 0x2CF8, rbp + 0x2FC8);
        memcpy16(rbp + 0x2D08, rbp + 0x2FD8);
        // 0x560882e  mov eax,[rcx-0x110]
        // 0x5608834  mov [rdx+0x118],eax
        st32(rdx + 0x118, ld32(rcx - 0x110));
        // 0x560883a  movups xmm0,[rcx-0x120]
        // 0x5608841  movups [rdx+0x108],xmm0
        memcpy16(rdx + 0x108, rcx - 0x120);
        // 0x5608848  movups xmm0,[rbp+0x2FFC]
        // 0x560884f  movups xmm1,[rbp+0x300C]
        // 0x5608856  movups [rbp+0x2D2C],xmm0
        // 0x560885d  movups [rbp+0x2D3C],xmm1
        memcpy16(rbp + 0x2D2C, rbp + 0x2FFC);
        memcpy16(rbp + 0x2D3C, rbp + 0x300C);
        // 0x5608864  movups xmm0,[rbp+0x301C]
        // 0x560886b  movups [rbp+0x2D4C],xmm0
        memcpy16(rbp + 0x2D4C, rbp + 0x301C);
        // 0x5608872  movups xmm0,[rbp+0x302C]
        // 0x5608879  movups [rbp+0x2D5C],xmm0
        memcpy16(rbp + 0x2D5C, rbp + 0x302C);

    // 0x5608880..0x56088cd: copy xmm registers from stack to stack, then set [rbp+0x2E34]=0
    // 0x5608880  movups xmm0,[rbp+0x303C]
    // 0x5608887  movups [rbp+0x2D6C],xmm0
    // 0x560888e  movups xmm0,[rbp+0x304C]
    // 0x5608895  movups [rbp+0x2D7C],xmm0
    // 0x560889c  movups xmm0,[rbp+0x305C]
    // 0x56088a3  movups [rbp+0x2D8C],xmm0
    // 0x56088aa  movups xmm0,[rbp+0x306C]
    // 0x56088b1  movups [rbp+0x2D9C],xmm0
    // 0x56088b8  movups xmm0,[rcx-0x8C]
    // 0x56088bf  movups [rdx+0x19C],xmm0
    // 0x56088c6  mov byte ptr [rbp+0x2E34],0
    memcpy16(rbp + 0x2D6C, rbp + 0x303C);
    memcpy16(rbp + 0x2D7C, rbp + 0x304C);
    memcpy16(rbp + 0x2D8C, rbp + 0x305C);
    memcpy16(rbp + 0x2D9C, rbp + 0x306C);
    memcpy16(rdx + 0x19C, rcx - 0x8C);
    st8(rbp + 0x2E34, 0);

    // 0x56088cd..0x5608963: if ([rbp+0x3104] != 1) goto 0x5608963
    // 0x56088cd  cmp byte ptr [rbp+0x3104],1
    // 0x56088d4  jne 0x5608963
    if (ld8(rbp + 0x3104) == 1) {
        uintptr_t rax_val = rbp + 0x3108;
        memcpy16(rdx + 0x1BC, rax_val - 0x6C);
        memcpy16(rdx + 0x1AC, rax_val - 0x7C);
        st8(rbp + 0x2DF0, 0);
        if (ld8(rbp + 0x30C0) == 1) {
            st8(rbp + 0x2DDC, ld8(rbp + 0x30AC));
            memcpy16(rbp + 0x2DE0, rbp + 0x30B0);
            st8(rbp + 0x2DF0, 1);
        }
        memcpy16(rdx + 0x212, rax_val - 0x16);
        memcpy16(rdx + 0x204, rax_val - 0x24);
        memcpy16(rdx + 0x1F4, rax_val - 0x34);
        memcpy16(rdx + 0x1E4, rax_val - 0x44);
        st8(rbp + 0x2E34, 1);
    }

    // 0x5608963..0x56089df: setup for call sub_76a8a0
    // 0x5608963  mov qword ptr [rbp+0x2E60],0
    // 0x560896e  lea rax,[rbp+0x3110]
    // 0x5608975  movups xmm0,[rax]
    // 0x5608978  movups xmm1,[rax+0x10]
    // 0x560897c  movups [rdx+0x240],xmm1
    // 0x5608983  movups [rdx+0x230],xmm0
    // 0x560898a  mov qword ptr [rbp+0x3120],0
    // 0x5608995  mov qword ptr [rbp+0x3128],0xF
    // 0x56089a0  mov byte ptr [rbp+0x3110],0
    // 0x56089a7  mov rax,[rbp+0x3108]
    // 0x56089ae  mov [rbp+0x2E38],rax
    // 0x56089b5  lea rax,[0xF25C430]
    // 0x56089bc  mov [rbp+0x2E68],rax
    // 0x56089c3  lea rax,[rbp+0x2E68]
    // 0x56089ca  mov [rbp+0x2EA0],rax
    // 0x56089d1  lea rcx,[rbp+0x31C0]
    // 0x56089d8  lea rdx,[rbp+0x2EC0]
    // 0x56089df  call 0x76A8A0
    st64(rbp + 0x2E60, 0);
    memcpy16(rdx + 0x240, rbp + 0x3120);
    memcpy16(rdx + 0x230, rbp + 0x3110);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    st64(rbp + 0x2E68, reinterpret_cast<uintptr_t>(data_f25c430));
    st64(rbp + 0x2EA0, rbp + 0x2E68);
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC0;
    boundary::sub_76a8a0(rcx, rdx);

    // 0x56089e5..0x5608a42: setup after call
    // 0x56089e5  mov rax,[rbp+0x31C0]
    // 0x56089ec  mov rdx,[rbp+0x31C8]
    // 0x56089f3  mov rcx,[rbp+0x31E0]
    // 0x56089fa  mov qword ptr [rbp+0x31E0],0xF
    // 0x5608a05  mov byte ptr [rbp+0x31C8],0
    // 0x5608a0c  mov qword ptr [rbp+0x31A8],0
    // 0x5608a17  mov [rbp+0x3188],rdx
    // 0x5608a1e  mov [rbp+0x3180],rax
    // 0x5608a25  mov qword ptr [rbp+0x3198],0
    // 0x5608a30  mov qword ptr [rbp+0x31A0],0xF
    // 0x5608a3b  mov byte ptr [rbp+0x3188],0
    rax = ld64(rbp + 0x31C0);
    rdx = ld64(rbp + 0x31C8);
    rcx = ld64(rbp + 0x31E0);
    st64(rbp + 0x31E0, 0xF);
    st8(rbp + 0x31C8, 0);
    st64(rbp + 0x31A8, 0);
    st64(rbp + 0x3188, rdx);
    st64(rbp + 0x3180, rax);
    st64(rbp + 0x3198, 0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);

    // 0x5608a42..0x5608b1c: copy data from various stack locations
    // 0x5608a42  mov r8,[rbp+0x2040]
    // 0x5608a49  lea r9,[rbp+0x26D8]
    // 0x5608a50  mov [r9+0x38],r8
    // 0x5608a54  movups xmm0,[rbp+0x2030]
    // 0x5608a5b  movups [r9+0x28],xmm0
    // 0x5608a60  lea r10,[rbp+0x2048]
    // 0x5608a67  mov r8,[r10+0x10]
    // 0x5608a6b  mov [r9+0x50],r8
    // 0x5608a6f  movups xmm0,[r10]
    // 0x5608a73  movups [r9+0x40],xmm0
    // 0x5608a78  lea r10,[rbp+0x2060]
    // 0x5608a7f  mov r8,[r10+0x10]
    // 0x5608a83  mov [r9+0x68],r8
    // 0x5608a87  movups xmm0,[r10]
    // 0x5608a8b  movups [r9+0x58],xmm0
    // 0x5608a90  movups xmm0,[rbp+0x2770]
    // 0x5608a97  movups [r9+0x70],xmm0
    // 0x5608a9c  mov qword ptr [rbp+0x26F8],0
    // 0x5608aa7  mov [rbp+0x26D8],rdx
    // 0x5608aae  movups xmm0,[rbp+0x31D0]
    // 0x5608ab5  mov rdx,[rbp+0x31D0]
    // 0x5608abc  mov qword ptr [rbp+0x31D8],0
    // 0x5608ac7  mov [rbp+0x3190],rdx
    // 0x5608ace  movups [rbp+0x26E0],xmm0
    // 0x5608ad5  mov [rbp+0x26F0],rcx
    // 0x5608adc  mov [rbp+0x26D0],rax
    // 0x5608ae3  movaps xmm0,[rbp+0x2C00]
    // 0x5608aea  movaps xmm1,[rbp+0x2C10]
    // 0x5608af1  movaps [rbp+0x27A0],xmm0
    // 0x5608af8  movaps [rbp+0x27B0],xmm1
    // 0x5608aff  mov qword ptr [rbp+0x2C10],0
    // 0x5608b0a  mov qword ptr [rbp+0x2C18],0xF
    // 0x5608b15  mov byte ptr [rbp+0x2C00],0
    r8 = ld64(rbp + 0x2040);
    {
        uintptr_t r9_val = rbp + 0x26D8;
        st64(r9_val + 0x38, r8);
        memcpy16(r9_val + 0x28, rbp + 0x2030);
    }
    r10 = rbp + 0x2048;
    r8 = ld64(r10 + 0x10);
    {
        uintptr_t r9_val = rbp + 0x26D8;
        st64(r9_val + 0x50, r8);
        memcpy16(r9_val + 0x40, r10);
    }
    r10 = rbp + 0x2060;
    r8 = ld64(r10 + 0x10);
    {
        uintptr_t r9_val = rbp + 0x26D8;
        st64(r9_val + 0x68, r8);
        memcpy16(r9_val + 0x58, r10);
    }
    memcpy16(rbp + 0x26D8 + 0x70, rbp + 0x2770);
    st64(rbp + 0x26F8, 0);
    st64(rbp + 0x26D8, rdx);
    memcpy16(rbp + 0x26E0, rbp + 0x31D0);
    rdx = ld64(rbp + 0x31D0);
    st64(rbp + 0x31D8, 0);
    st64(rbp + 0x3190, rdx);
    st64(rbp + 0x26F0, rcx);
    st64(rbp + 0x26D0, rax);
    memcpy16(rbp + 0x27A0, rbp + 0x2C00);
    memcpy16(rbp + 0x27B0, rbp + 0x2C10);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);

    // 0x5608b1c..0x5608bc4: copy more xmm data
    // 0x5608b1c  movaps xmm0,[rbp+0x2C20]
    // 0x5608b23  movaps [rbp+0x27C0],xmm0
    // 0x5608b2a  mov rax,[rbp+0x2C30]
    // 0x5608b31  mov [rbp+0x27D0],rax
    // 0x5608b38  lea rax,[rbp+0x2C28]
    // 0x5608b3f  movdqu [rax],xmm15
    // 0x5608b44  lea rax,[rbp+0x2888]
    // 0x5608b4b  movdqu [rax-0xB0],xmm15
    // 0x5608b54  mov qword ptr [rax-0xA0],0
    // 0x5608b5f  movzx eax,byte ptr [rbp+0x2C50]
    // 0x5608b66  movzx ecx,byte ptr [rbp+0x2C80]
    // 0x5608b6d  mov [rbp+0x27F0],al
    // 0x5608b73  mov byte ptr [rbp+0x2820],0
    // 0x5608b7a  cmp cl,1
    // 0x5608b7d  jne short 0x5608BC4
    // 0x5608b7f  mov rax,[rbp+0x2C78]
    // 0x5608b86  mov qword ptr [rbp+0x2C78],0
    // 0x5608b91  movups xmm0,[rbp+0x2C58]
    // 0x5608b98  movups xmm1,[rbp+0x2C68]
    // 0x5608b9f  movups [rbp+0x27F8],xmm0
    // 0x5608ba6  movdqu [rbp+0x2C68],xmm15
    // 0x5608baf  movups [rbp+0x2808],xmm1
    // 0x5608bb6  mov [rbp+0x2818],rax
    // 0x5608bbd  mov byte ptr [rbp+0x2820],1
    memcpy16(rbp + 0x27C0, rbp + 0x2C20);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    memzero16(rbp + 0x2C28);
    memzero16(rbp + 0x2888 - 0xB0);
    st64(rbp + 0x2888 - 0xA0, 0);
    eax32 = (uint32_t)ld8(rbp + 0x2C50);
    st8(rbp + 0x27F0, (uint8_t)eax32);
    st8(rbp + 0x2820, 0);
    if (ld8(rbp + 0x2C80) == 1) {
        rax = ld64(rbp + 0x2C78);
        st64(rbp + 0x2C78, 0);
        memcpy16(rbp + 0x27F8, rbp + 0x2C58);
        memcpy16(rbp + 0x2808, rbp + 0x2C68);
        st64(rbp + 0x2818, rax);
        st8(rbp + 0x2820, 1);
    }

    // 0x5608bc4..0x5608cdc: copy xmm data from stack to stack
    // 0x5608bc4  lea rdx,[rbp+0x2C10]
    // 0x5608bcb  movups xmm0,[rdx+0x78]
    // 0x5608bcf  lea rcx,[rbp+0x2888]
    // 0x5608bd6  movups [rcx-0x60],xmm0
    {
        uintptr_t rdx_val = rbp + 0x2C10;
        uintptr_t rcx_val = rbp + 0x2888;
        memcpy16(rcx_val - 0x60, rdx_val + 0x78);
        memcpy16(rbp + 0x2838, rbp + 0x2C98);
        memcpy16(rbp + 0x2848, rbp + 0x2CA8);
        memcpy16(rbp + 0x2858, rbp + 0x2CB8);
        memcpy16(rbp + 0x2868, rbp + 0x2CC8);
        memcpy16(rbp + 0x2878, rbp + 0x2CD8);
        memcpy16(rbp + 0x2888, rbp + 0x2CE8);
        memcpy16(rbp + 0x2898, rbp + 0x2CF8);
        memcpy16(rbp + 0x28A8, rbp + 0x2D08);
        st32(rcx_val + 0x40, ld32(rdx_val + 0x118));
        memcpy16(rcx_val + 0x30, rdx_val + 0x108);
        memcpy16(rbp + 0x28CC, rbp + 0x2D2C);
        memcpy16(rbp + 0x28DC, rbp + 0x2D3C);
        memcpy16(rbp + 0x28EC, rbp + 0x2D4C);
        memcpy16(rbp + 0x28FC, rbp + 0x2D5C);
        memcpy16(rbp + 0x290C, rbp + 0x2D6C);
        memcpy16(rbp + 0x291C, rbp + 0x2D7C);
        memcpy16(rbp + 0x292C, rbp + 0x2D8C);
        memcpy16(rbp + 0x293C, rbp + 0x2D9C);
        memcpy16(rcx_val + 0xC4, rdx_val + 0x19C);
        st8(rbp + 0x29D4, 0);
    }

    // 0x5608ce3..0x5608d7d: if ([rbp+0x2E34] != 1) goto 0x5608D7D
    if (ld8(rbp + 0x2E34) == 1) {
        uintptr_t rdx_val = rdx;
        uintptr_t rcx_val = rcx;
        memcpy16(rcx_val + 0xE4, rdx_val + 0x1BC);
        memcpy16(rcx_val + 0xD4, rdx_val + 0x1AC);
        st8(rbp + 0x2990, 0);
        if (ld8(rbp + 0x2DF0) == 1) {
            st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
            memcpy16(rbp + 0x2980, rbp + 0x2DE0);
            st8(rbp + 0x2990, 1);
        }
        memcpy16(rcx_val + 0x13A, rdx_val + 0x212);
        memcpy16(rcx_val + 0x12C, rdx_val + 0x204);
        memcpy16(rcx_val + 0x11C, rdx_val + 0x1F4);
        memcpy16(rcx_val + 0x10C, rdx_val + 0x1E4);
        st8(rbp + 0x29D4, 1);
    }

    // 0x5608d7d..0x5608e4c: setup and indirect calls (guard dispatch target in RAX)
    st64(rbp + 0x2A00, 0);
    memcpy16(rcx + 0x168, rdx + 0x240);
    memcpy16(rcx + 0x158, rdx + 0x230);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx != 0) {
        uintptr_t cmp_val = rbp + 0x2E68;
        if (rcx == cmp_val) {
            rax = ld64(rcx);
            rax = ld64(rax + 8);
            rdx = rbp + 0x2A08;
            // 0x5608e0e  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx) where rax = vtable[1]
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            st64(rbp + 0x2A40, rax);
        } else {
            st64(rbp + 0x2A40, rcx);
        }
        rcx = ld64(rbp + 0x2EA0);
        if (rcx != 0) {
            cmp_val = rbp + 0x2E68;
            rdx = (rdx & ~0xFFull) | ((rcx != cmp_val) ? 1u : 0u);
            rax = ld64(rcx);
            rax = ld64(rax + 0x20);
            // 0x5608e3b  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx) where rax = vtable[4]
            reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        }
        st64(rbp + 0x2EA0, 0);
    }

    // 0x5608e4c..0x5608f01: setup and call sub_56c4ca0
    st64(rbp + 0x2A70, 0);
    {
        uintptr_t rdx_val = rbp + 0x26D8;
        uintptr_t rax_val = rbp + 0x2A50;
        memcpy16(rax_val + 0x10, rdx_val + 0x10);
        memcpy16(rax_val, rdx_val);
        st64(rbp + 0x26E8, 0);
        st64(rbp + 0x26F0, 0xF);
        st8(rbp + 0x26D8, 0);
        rax = ld64(rbp + 0x26D0);
        st64(rbp + 0x2A48, rax);
        rax = ld64(rdx_val + 0x38);
        rcx = rbp + 0x2A78;
        st64(rcx + 0x10, rax);
        memcpy16(rcx, rdx_val + 0x28);
        rax = ld64(rdx_val + 0x50);
        rcx = rbp + 0x2888;
        st64(rcx + 0x218, rax);
        memcpy16(rcx + 0x208, rdx_val + 0x40);
        rax = ld64(rdx_val + 0x68);
        r8 = rbp + 0x2AA8;
        st64(r8 + 0x10, rax);
        memcpy16(r8, rdx_val + 0x58);
        memcpy16(rcx + 0x238, rdx_val + 0x70);
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x27A0;
        native::sub_56c4ca0(rcx, rdx);
    }

    // 0x5608f07..0x5608f4c: check [rbp+0x2A68] size and call sub_e935700 if needed
    rax = ld64(rbp + 0x2A68);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2A50);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5608f47  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }

    // 0x5608f4c..0x5608f9a: zero [rbp+0x2A60], set [rbp+0x2A68]=0xF, [rbp+0x2A50]=0
    // handle [rbp+0x2A40] with indirect call (guard dispatch target in RAX)
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        uintptr_t cmp_val = rbp + 0x2A08;
        rdx = (rdx & ~0xFFull) | ((rcx != cmp_val) ? 1u : 0u);
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        // 0x5608f89  call qword ptr [0xF99FFA0] -> call rax(rcx, rdx) where rax = vtable[4]
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        st64(rbp + 0x2A40, 0);
    }

    // 0x5608f9a..0x5608fdf: check [rbp+0x29F8] size and call sub_e935700 if needed
    // 0x5608f9a  mov rax,[rbp+0x29F8]
    // 0x5608fa1  cmp rax,0x10
    // 0x5608fa5  jb short 0x5608FDF
    // 0x5608fa7  mov rcx,[rbp+0x29E0]
    // 0x5608fae  lea rdx,[rax+1]
    // 0x5608fb2  cmp rdx,0x1000
    // 0x5608fb9  jb short 0x5608FDA
    // 0x5608fbb  mov r8,[rcx-8]
    // 0x5608fbf  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5608fc3  sub rcx,r8
    // 0x5608fc6  cmp rcx,0x20
    // 0x5608fca  jae 0x563E938
    // 0x5608fd0  add rax,0x28
    // 0x5608fd4  mov rdx,rax
    // 0x5608fd7  mov rcx,r8
    // 0x5608fda  call 0xE935700
    rax = ld64(rbp + 0x29F8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) {
                // jae 0x563E938 -> out-of-chunk jump to sibling chunk
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x5608fda  call 0xE935700
        native::sub_e935700(rcx, rdx);
    }
    // Range end 0x5608fdf (exclusive). Last instruction IN range: 0x5608fda call 0xE935700

    // Write back registers
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
}

// Verbatim call log for [0x56077ee, 0x5608fdf)
#if 0
0x5607821  call 0xE935700
0x5607866  call 0xE935700
0x560788b  call qword ptr [0xF99FFA0]
0x56078dc  call 0xE935700
0x560792d  call 0x655CEA0
0x5607972  call 0xE935700
0x56079d4  call 0xE935700
0x5607a19  call 0xE935700
0x5607a79  call 0x9BC830
0x5607a87  call 0x9BC830
0x5607b23  call 0xE935700
0x5607b68  call 0xE935700
0x5607be4  call 0x9D6D0
0x5607c20  call 0xE935700
0x5607ce4  call 0xA78940
0x5607d16  call qword ptr [0xF99FFA0]
0x5607d2c  call qword ptr [0xF99FFA0]
0x5607e60  call 0xE93B480
0x5607ee8  call 0xA78940
0x5607f24  call qword ptr [0xF99FFA0]
0x5607f44  call qword ptr [0xF99FFA0]
0x5607f76  call 0xEEC6DE0
0x5607fdd  call 0x5689800
0x5608013  call 0xA78940
0x5608048  call qword ptr [0xF99FFA0]
0x5608061  call qword ptr [0xF99FFA0]
0x5608080  call 0xEEC6DE0
0x56080a4  call 0x76A8A0
0x560811f  call 0x655CEA0
0x560823e  call 0xA78940
0x5608273  call qword ptr [0xF99FFA0]
0x560828c  call qword ptr [0xF99FFA0]
0x56082c9  call 0xEEC6DE0
0x560851b  call 0x9D6D0
0x5608544  call 0xEEC6DE0
0x56085fb  call qword ptr [0xF99FFA0]
0x5608627  call qword ptr [0xF99FFA0]
0x5608658  call 0xEEC6EC0
0x56086b7  call 0xE935700
0x56089df  call 0x76A8A0
0x5608e0e  call qword ptr [0xF99FFA0]
0x5608e3b  call qword ptr [0xF99FFA0]
0x5608f01  call 0x56C4CA0
0x5608f47  call 0xE935700
0x5608f89  call qword ptr [0xF99FFA0]
0x5608fda  call 0xE935700
#endif

} // namespace passes
} // namespace native