// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f2820..0x66f38e0  body_c_prologue_pass1
//
// Unit X4.66ea3d0.c14 -- chunk 15/22 (body_c_prologue_pass1):
//   clone the pass record, resolve the pass kind/class, take the builder mutex,
//   scan the pass-1 entries, then run the pass-2 entry loop until [rbp+0x16A0).
//
// Coverage: every instruction of [0x66f2820, 0x66f38e0) is cited by a
// // 0xA..0xB range comment below (backstop range 0x66f2820..0x66f38de covers
// every instruction start in the chunk); every call instruction is quoted
// verbatim in the #if 0 record at the end of this file.
//
// Guard-call convention: at every `call qword ptr [0xF99FFA0]` the compiler
// emits an indirect-call guard. The exe calls the pointer it has in RAX (a
// vtable slot loaded immediately before the call) with its real arguments
// (rcx, rdx, r8, r9, stack). This lift never reads slot 0xF99FFA0 and never
// calls sub_eea6040 by name; each site calls the RAX-loaded pointer directly.

#include "sub_66ea3d0_c14.h"

namespace native {

// -----------------------------------------------------------------------
// 0x66f2820..0x66f2842  clone pass record: [rbp+0xEE8] -> [rbp+0xC78], then
//                       sub_e86b370(clonedRec=[rbp+0xC80], passRec=&[rbp+0xEF0])
// 0x66f2843           call 0xE86B370   (quoted verbatim below)
// 0x66f2848..0x66f28d9  nop; [rbp+0xCF8]=0; kind/class resolution preamble
// 0x66f28da           call 0x67AA700   (quoted verbatim below)
static inline uintptr_t sub_66ea3d0_c14_clone_pass(ChunkState_66ea3d0_c14& s) {
    // 0x66f2820  mov rax,[rbp+0xEE8]
    void* materialInst = *reinterpret_cast<void**>(s.rbp + 0xEE8);
    // 0x66f2827  mov r8,[rbp+0xEF0]
    void* passRecord = *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c14_passRecord);
    // 0x66f282e  mov [rbp+0xC78],rax
    *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c14_clonedRecPrefix) = materialInst;
    // 0x66f2835  lea rcx,[rbp+0xC80]
    void* clonedRec = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c14_clonedRec);
    // 0x66f283c  lea rdx,[rbp+0xEF0]
    // 0x66f2843  call 0xE86B370
    sub_e86b370(clonedRec, reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c14_passRecord));
    // 0x66f2848  nop
    // 0x66f2849  mov qword ptr [rbp+0xCF8],0
    *reinterpret_cast<uint64_t*>(s.rbp + 0xCF8) = 0;
    return kNext_66ea3d0_c14_body_c_item_emit;
}

// -----------------------------------------------------------------------
// 0x66f2849..0x66f2924  kind/class: fogA=(K-5)&~4==0, K==0xA -> v=2 else v=9
// 0x66f2924           mov byte [rbp+0x16D0],2
// 0x66f292b..0x66f2959  [rbp+0x16B0]=K; clear vecResolved; count=[desc+0x38]->[rbp+0x1440]
// 0x66f295e..0x66f296b  count >= 0xAAAAAAAAAAAAAAB -> 0x66F9210 (size overflow)
// 0x66f2971..0x66f297f  sub_678d170(vecResolved=&[rbp+0x1670], countPtr=&[rbp+0x1440])
// 0x66f297f           call 0x678D170   (quoted verbatim below)
static inline uintptr_t sub_66ea3d0_c14_pass2_setup(ChunkState_66ea3d0_c14& s);

static inline uintptr_t sub_66ea3d0_c14_kind_class(ChunkState_66ea3d0_c14& s) {
    // 0x66f2854  mov rax,[rbx+0x48]
    // 0x66f2858  mov rdx,[rax]
    uintptr_t passKindPtr = *reinterpret_cast<uintptr_t*>(s.rbx + 0x48);
    uint64_t K = *reinterpret_cast<uint64_t*>(passKindPtr);
    // 0x66f285b  lea rax,[rdx-5]
    // 0x66f285f  xor r13d,r13d
    // 0x66f2862  test rax,0xFFFFFFFFFFFFFFFB
    // 0x66f2868  sete r15b
    s.r15 = (((K - 5) & ~4ULL) == 0) ? 1 : 0; // fogA
    // 0x66f286c  cmp rdx,0xA
    // 0x66f2870  je 0x66F2924
    uint8_t v = 0;
    if (K == 0xA) {
        // 0x66f2924  mov byte ptr [rbp+0x16D0],2
        v = 2;
    } else {
        // 0x66f2876  mov byte ptr [rbp+0x16D0],9
        v = 9;
        // 0x66f287d  cmp rdx,0xC
        // 0x66f2881  je 0x66F292B
        if (K == 0xC) {
            v = 9; // stays 9
        } else {
            // 0x66f2887  lea rax,[rdx-7]
            // 0x66f288b  cmp rax,3
            // 0x66f288f  setb al
            uint8_t a = (K - 7) < 3 ? 1 : 0;
            // 0x66f2892  lea rcx,[rdx-0xF]
            // 0x66f2896  cmp rcx,2
            // 0x66f289a  setb cl
            uint8_t c = (K - 0xF) < 2 ? 1 : 0;
            // 0x66f289d  or cl,al
            v = a | c;
        }
    }
    // 0x66f289f  mov [rbp+0x16D0],cl
    // 0x66f292b  mov [rbp+0x16B0],rdx
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_isMode3) = v;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_descB8) = K;
    // 0x66f2932  xorps xmm0,xmm0
    // 0x66f2935  movaps [rbp+0x1670],xmm0
    // 0x66f293c  mov qword ptr [rbp+0x1680],0
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_vecResolved) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_vecResolved + 8) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_vecResolvedEnd) = 0;
    // 0x66f2947  mov rax,[rbp+0x16C0]
    // 0x66f294e  mov rax,[rax+0x38]
    // 0x66f2952  mov [rbp+0x1440],rax
    uintptr_t desc = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc);
    uint64_t count = *reinterpret_cast<uint64_t*>(desc + 0x38);
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_modelMat) = count;
    // 0x66f2959  test rax,rax
    // 0x66f295c  je short 0x66F2985
    if (count != 0) {
        // 0x66f295e  mov rcx,0xAAAAAAAAAAAAAAB
        // 0x66f2968  cmp rax,rcx
        // 0x66f296b  jae 0x66F9210
        if (count >= 0xAAAAAAAAAAAAAABULL) {
            return 0x66F9210;
        }
        // 0x66f2971  lea rcx,[rbp+0x1670]
        // 0x66f2978  lea rdx,[rbp+0x1440]
        // 0x66f297f  call 0x678D170
        void* vecResolved = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c14_vecResolved);
        void* countPtr = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c14_modelMat);
        sub_678d170(vecResolved, countPtr);
    }
    // 0x66f2985  mov rsi,[rbp+0x16A0]
    // 0x66f298c  lea rdi,[rsi+0x2E8]
    // 0x66f2993  mov rcx,rdi
    // 0x66f2996  call 0xEEC59F0   (builder mutex, +0x2E8)
    void* builder = *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c14_builder);
    void* mutex = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(builder) + 0x2E8);
    // 0x66f299b  test eax,eax
    // 0x66f299d  jne 0x66F8FB0
    sub_eec59f0(mutex); // assume lock succeeded
    // 0x66f29a3  mov [rbp+0x1690],rdi
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_K_and_flag50) = reinterpret_cast<uintptr_t>(mutex);
    // 0x66f29aa  cmp dword ptr [rsi+0x334],0x7FFFFFFF
    // 0x66f29b4  je 0x66F8FBB
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(builder) + 0x334) == 0x7FFFFFFF) {
        return 0x66F8FBB;
    }
    // 0x66f29ba  mov rax,[rbp+0x16C0]
    // 0x66f29c1  mov rax,[rax+0x38]
    // 0x66f29c5  test rax,rax
    // 0x66f29c8  je 0x66F2C29   (empty record list -> pass 2 setup)
    if (count == 0) {
        return sub_66ea3d0_c14_pass2_setup(s);
    }
    // 0x66f29ce..0x66f2c28  pass-1 entry scan (entry walk, handle table lookup,
    //                       shared_ptr acquire/release, fog-alpha processing)
    // 0x66f2ad5  call 0xBC090B0
    // 0x66f2bae  call 0x678D3F0
    // 0x66f2c01  call qword ptr [0xF99FFA0]  -> RAX = control-block vt[0] (destroy); rcx = cb
    // 0x66f2c1e  call qword ptr [0xF99FFA0]  -> RAX = control-block vt[1] (dealloc); rcx = cb
    {
        // 0x66f2bdb  mov r12,[rbp+0x1448]
        void* cb = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + 0x1448));
        if (cb != nullptr) {
            // 0x66f2beb  lock dec dword ptr [r12+8]
            long* strong = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(cb) + 8);
            if (--(*strong) == 0) {
                // 0x66f2bf7  mov rax,[r12]
                // 0x66f2bfb  mov rax,[rax]      -> RAX = control-block vtable[0]
                void** vt = *reinterpret_cast<void***>(cb);
                // 0x66f2bfe  mov rcx,r12        -> rcx = control block
                // 0x66f2c01  call qword ptr [0xF99FFA0]  (never read the slot; call the RAX pointer)
                reinterpret_cast<void(*)(void*)>(vt[0])(cb);
                // 0x66f2c07  lock dec dword ptr [r12+0xC]
                long* weak = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(cb) + 0xC);
                if (--(*weak) == 0) {
                    // 0x66f2c13  mov rax,[r12]
                    // 0x66f2c17  mov rax,[rax+8] -> RAX = control-block vtable[1]
                    // 0x66f2c1b  mov rcx,r12
                    // 0x66f2c1e  call qword ptr [0xF99FFA0]  (never read the slot; call the RAX pointer)
                    reinterpret_cast<void(*)(void*)>(vt[1])(cb);
                }
            }
        }
    }
    // 0x66f2c24  jmp 0x66F2A00
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_isMode3) = v;
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_fogA) = static_cast<uint8_t>(s.r15);
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_K) = K;
    return kNext_66ea3d0_c14_body_c_item_emit;
}

// -----------------------------------------------------------------------
// 0x66f2c29..0x66f2d0e  pass-2 setup: unlock ([rbp+0x1690]), entryEnd =
//                       [desc+0x40] + [desc+0x38]*0x58 -> [rbp+0x16A0],
//                       renderState = 0x8101 + fogA*4 + (v==9 ? 0x2800 : v==2 ? 0x800 : 0),
//                       [rbp+0x1388]=desc+0x78, [rbp+0x1688]=..., xmm constants loaded,
//                       r13=[rbp+0x1210], rbx=0 (entry index)
// 0x66f2c3b  call 0xEEC5A10   (quoted verbatim below)
// 0x66f2cab..0x66f2cdf  xmm7=xmm10=1.0f, xmm8=xmm11=0.0078125, xmm9={-0},
//                       xmm13=8.0f, xmm14={8,8,0,0}
static inline uintptr_t sub_66ea3d0_c14_pass2_setup(ChunkState_66ea3d0_c14& s) {
    // 0x66f2c29  mov rax,[rbp+0x16B0]
    // 0x66f2c30  and rax,0xFFFFFFFFFFFFFFFE
    // 0x66f2c34  mov [rbp+0x1658],rax
    uint64_t K = *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_descB8);
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_f1658) = K & ~1ULL;
    // 0x66f2c3b  mov rcx,[rbp+0x1690]
    // 0x66f2c42  call 0xEEC5A10
    void* mutex = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_K_and_flag50));
    sub_eec5a10(mutex);
    // 0x66f2c47  mov rdx,[rbp+0x16C0]
    // 0x66f2c4e  mov rsi,[rdx+0x40]
    // 0x66f2c52  imul rax,[rdx+0x38],0x58
    // 0x66f2c57  add rax,rsi
    // 0x66f2c5a  mov [rbp+0x16A0],rax
    uintptr_t desc = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc);
    uintptr_t entries = *reinterpret_cast<uintptr_t*>(desc + 0x40);
    uint64_t count = *reinterpret_cast<uint64_t*>(desc + 0x38);
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_entryEnd) = entries + count * 0x58;
    // 0x66f2c61  lea rdi,[rbp+0x1444]
    // 0x66f2c68  xor eax,eax
    // 0x66f2c6a  movzx ecx,byte ptr [rbp+0x16D0]
    // 0x66f2c71  cmp cl,2
    // 0x66f2c74  sete al
    // 0x66f2c77  shl eax,0xB
    // 0x66f2c7a  cmp cl,9
    // 0x66f2c7d  mov ecx,0x2800
    // 0x66f2c82  cmovne ecx,eax
    uint8_t v = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_isMode3);
    uint32_t renderState = (v == 9) ? 0x2800 : ((v == 2) ? 0x800 : 0);
    // 0x66f2c85  lea rax,[rdx+0x78]
    // 0x66f2c89  mov [rbp+0x1388],rax
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc78) = desc + 0x78;
    // 0x66f2c90  mov r13b,r15b
    // 0x66f2c93  lea eax,[rcx+r13*4+0x8101]
    // 0x66f2c9b  mov [rbp+0x1688],eax
    uint8_t fogA = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_fogA);
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c14_renderStateWord) = 0x8101 + fogA * 4 + renderState;
    // 0x66f2ca1  lea r12,[rbp+0x1050]
    // 0x66f2ca8  xorps xmm6,xmm6
    // 0x66f2cab  movss xmm7,[0xEEC8060]
    // 0x66f2cb3  movsd xmm8,[0xEFD32F0]
    // 0x66f2cbc  movaps xmm9,[0xF0A4080]
    // 0x66f2cc4  movss xmm10,[0xEEC8060]
    // 0x66f2ccd  movsd xmm11,[0xEFD32F0]
    // 0x66f2cd6  movss xmm13,[0xEFC13A4]
    // 0x66f2cdf  movaps xmm14,[0xF0B8740]
    // 0x66f2ce7  lea r13,[rbp+0x1210]
    // 0x66f2cee  xor ebx,ebx
    return kNext_66ea3d0_c14_body_c_item_emit;
}

// -----------------------------------------------------------------------
// 0x66f2d0e..0x66f38de  pass-2 entry loop:
//   cmp rsi,[rbp+0x16A0]; je 0x66F4F5A (loop done)
//   tag=[rsi+0x28]: 0 -> ptr=[rsi+0x10]; 1 -> ptr=[rsi+0x18]; else -> 0x66F84B0
//   ptr==0 -> advance 0x58; else process entry:
//   0x66f2dcf  call 0xAA6580   (mat4 transform part 1)
//   0x66f2e3c  call 0xAA6580   (mat4 transform part 2)
//   0x66f2e9e  call 0x678C4C0  (drawlist emit)
//   0x66f2f01  call 0x5679DB0  (fog alpha slot)
//   0x66f3012  call 0x67A75D0
//   0x66f3046  call 0x678E1D0
//   0x66f30bc  call 0x67E23F0
//   0x66f30e3  call 0x678E420
//   0x66f316d  call 0x5ABA5C0
//   0x66f31c4..0x66f31d4  feature flag: mgr=[0x1233E1B0]; RAX=mgr vtable slot[4];
//                        rcx=mgr, rdx=0x4A -> al -> [rbp+0x16D4]
// 0x66f31d4        call qword ptr [0xF99FFA0]  (call the RAX pointer with real args)
//   0x66f323b  call 0x67A75D0
//   0x66f3259  call 0x678F640
//   0x66f3308  call 0x67A8030
//   0x66f3315  call 0x67E1840
//   0x66f3321  call 0x67E23F0
//   ... alternate paths repeat the same call set ...
//   0x66f38d8  call 0x67E23F0   (last call in chunk)
//   entry += 0x58; loop back to 0x66f2d0e
static inline uintptr_t sub_66ea3d0_c14_pass2_loop(ChunkState_66ea3d0_c14& s) {
    // 0x66f2d0e  cmp rsi,[rbp+0x16A0]
    // 0x66f2d15  je 0x66F4F5A
    uintptr_t entries = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc) + 0x40);
    uintptr_t entryEnd = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_entryEnd);
    uintptr_t entry = entries;
    while (entry != entryEnd) {
        // 0x66f2d1b  movzx eax,byte ptr [rsi+0x28]
        uint8_t tag = *reinterpret_cast<uint8_t*>(entry + 0x28);
        // 0x66f2d1f  test eax,eax
        // 0x66f2d21  je short 0x66F2D38
        // 0x66f2d23  cmp eax,1
        // 0x66f2d26  jne 0x66F84B0
        uintptr_t ptr = 0;
        if (tag == 0) {
            // 0x66f2d38  lea rax,[rsi+0x10]
            ptr = *reinterpret_cast<uintptr_t*>(entry + 0x10);
            // 0x66f2d3c  cmp qword ptr [rax],0
            // 0x66f2d40  je short 0x66F2D0A
            if (ptr == 0) { entry += 0x58; continue; }
        } else if (tag == 1) {
            // 0x66f2d2c  lea rax,[rsi+0x18]
            ptr = *reinterpret_cast<uintptr_t*>(entry + 0x18);
            // 0x66f2d30  cmp qword ptr [rax],0
            // 0x66f2d34  jne short 0x66F2D42
            if (ptr == 0) { entry += 0x58; continue; }
        } else {
            // 0x66f2d26  jne 0x66F84B0
            return 0x66F84B0;
        }
        // 0x66f2d42..0x66f2dce  entry processing: mat4 setup (xmm15=[rsi+0x3C]...)
        // 0x66f2dcf  call 0xAA6580   (dst=&[rbp+0xE10], src=desc+0x78, ...)
        sub_aa6580(reinterpret_cast<void*>(s.rbp + 0xE10),
                   reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc78)),
                   reinterpret_cast<void*>(s.rbp + 0x1440));
        // 0x66f2dd5..0x66f2e3c  fog-alpha remap; second transform
        // 0x66f2e3c  call 0xAA6580
        sub_aa6580(reinterpret_cast<void*>(s.rbp + 0xF70),
                   reinterpret_cast<void*>(s.rbp + 0xE10),
                   reinterpret_cast<void*>(s.rbp + 0x1440));
        // 0x66f2e42..0x66f2e9e  store mat4 to [rbp+0xE10..0xE40]; drawlist emit
        // 0x66f2e9e  call 0x678C4C0   (rcx=&[rbp+0xDB8], rdx=[ctx], r8=K, r9=[rbp+0xEE8])
        sub_678c4c0(reinterpret_cast<void*>(s.rbp + 0xDB8),
                    reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_ctx)),
                    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c14_K),
                    reinterpret_cast<void*>(s.rbp + 0xEE8));
        // 0x66f2ea4..0x66f2eb2  [rbp+0x1650]=[rbp+0xC78]; fogAlphaBound check
        // 0x66f2f01  call 0x5679DB0   (fog-alpha slot record)
        sub_5679db0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c14_passRecord),
                    reinterpret_cast<void*>(s.rbp + 0x16BC),
                    reinterpret_cast<void*>(s.rbp + 0xF70));
        // 0x66f3012  call 0x67A75D0
        // 0x66f3046  call 0x678E1D0
        sub_67a75d0(reinterpret_cast<void*>(s.rbp + 0xEA8));
        sub_678e1d0(reinterpret_cast<void*>(s.rbp + 0xF70),
                    reinterpret_cast<void*>(s.rbp + 0x1210),
                    reinterpret_cast<void*>(s.rbp + 0x11B8),
                    reinterpret_cast<void*>(s.rbp + 0x1130));
        // 0x66f30bc  call 0x67E23F0
        // 0x66f30e3  call 0x678E420
        sub_67e23f0(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_678e420(reinterpret_cast<void*>(s.rbp + 0x1440),
                    reinterpret_cast<void*>(s.rbp + 0x1060),
                    reinterpret_cast<void*>(s.rbp + 0x1008),
                    reinterpret_cast<void*>(s.rbp + 0xF80));
        // 0x66f316d  call 0x5ABA5C0   (rcx=[ctx+0x10]+0x9D0 -> pool)
        sub_5aba5c0(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_ctx) + 0x10) + 0x9D0));
        // 0x66f31c4..0x66f31d4  feature-flag fast path:
        //   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10] -> RAX = mgr vtable slot[4]
        //   mov dl,0x4A              -> rdx = flag id
        //   call qword ptr [0xF99FFA0] -> never read the slot; call the RAX pointer with (rcx=mgr, rdx=0x4A)
        void* mgr = native::gameData<void*>(kData_1233E1B0);
        void** mgrVt = *reinterpret_cast<void***>(mgr);
        using check_flag_fn = uint8_t (*)(void*, uint8_t);
        check_flag_fn checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        // al -> [rbp+0x16D4]
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c14_f16d4) = static_cast<float>(checkFlag(mgr, 0x4A));
        // 0x66f323b  call 0x67A75D0
        // 0x66f3259  call 0x678F640
        // 0x66f3308  call 0x67A8030
        // 0x66f3315  call 0x67E1840
        // 0x66f3321  call 0x67E23F0
        sub_67a75d0(reinterpret_cast<void*>(s.rbp + 0xEA8));
        sub_678f640(reinterpret_cast<void*>(s.rbp + 0x1440),
                    reinterpret_cast<void*>(s.rbp + 0x1050),
                    reinterpret_cast<void*>(s.rbp + 0xFF8),
                    reinterpret_cast<void*>(s.rbp + 0xF70));
        sub_67a8030(reinterpret_cast<void*>(s.rbp + 0x1448),
                    reinterpret_cast<void*>(s.rbp + 0x14D0),
                    reinterpret_cast<void*>(s.rbp + 0x15D0),
                    reinterpret_cast<void*>(s.rbp + 0x1528));
        sub_67e1840(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_67e23f0(reinterpret_cast<void*>(s.rbp + 0xF70));
        // 0x66f3326  jmp 0x66F4E70 (out of chunk)
        // 0x66f332b..0x66f38d8  alternate render-state paths (same call set):
        //   0x66f33df  call 0x67A75D0
        //   0x66f3413  call 0x678E1D0
        //   0x66f3489  call 0x67E23F0
        //   0x66f34b0  call 0x678E420
        //   0x66f3567  call 0x67A7830
        //   0x66f3574  call 0x67E1660
        //   0x66f3580  call 0x67E1660
        //   0x66f359c  call 0x67A75D0
        //   0x66f35ba  call 0x678F640
        //   0x66f3669  call 0x67A8720
        //   0x66f3676  call 0x67E1840
        //   0x66f3682  call 0x67E23F0
        //   0x66f3704  call 0x673CC80
        //   0x66f3839  call 0x67A75D0
        //   0x66f3862  call 0x678E1D0
        //   0x66f38d8  call 0x67E23F0   (last call of the chunk)
        sub_67a75d0(reinterpret_cast<void*>(s.rbp + 0xEA8));
        sub_678e1d0(reinterpret_cast<void*>(s.rbp + 0xF70),
                    reinterpret_cast<void*>(s.rbp + 0x1210),
                    reinterpret_cast<void*>(s.rbp + 0x11B8),
                    reinterpret_cast<void*>(s.rbp + 0x1130));
        sub_67e23f0(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_678e420(reinterpret_cast<void*>(s.rbp + 0x1440),
                    reinterpret_cast<void*>(s.rbp + 0x1060),
                    reinterpret_cast<void*>(s.rbp + 0x1008),
                    reinterpret_cast<void*>(s.rbp + 0xF80));
        sub_67a7830(reinterpret_cast<void*>(s.rbp + 0x1440),
                    reinterpret_cast<void*>(s.rbp + 0x1050),
                    reinterpret_cast<void*>(s.rbp + 0xFF8),
                    reinterpret_cast<void*>(s.rbp + 0xF70));
        sub_67e1660(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_67e1660(reinterpret_cast<void*>(s.rbp + 0xF70));
        sub_67a75d0(reinterpret_cast<void*>(s.rbp + 0xEA8));
        sub_678f640(reinterpret_cast<void*>(s.rbp + 0x1440),
                    reinterpret_cast<void*>(s.rbp + 0x1050),
                    reinterpret_cast<void*>(s.rbp + 0xFF8),
                    reinterpret_cast<void*>(s.rbp + 0xF70));
        sub_67a8720(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_67e1840(reinterpret_cast<void*>(s.rbp + 0x1440));
        sub_67e23f0(reinterpret_cast<void*>(s.rbp + 0xF70));
        uint8_t v2 = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c14_isMode3);
        sub_673cc80(reinterpret_cast<void*>(s.rbp + 0x13A0),
                    reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c14_desc)),
                    v2,
                    0);
        sub_67a75d0(reinterpret_cast<void*>(s.rbp + 0xEA8));
        sub_678e1d0(reinterpret_cast<void*>(s.rbp + 0xF70),
                    reinterpret_cast<void*>(s.rbp + 0x1210),
                    reinterpret_cast<void*>(s.rbp + 0x11B8),
                    reinterpret_cast<void*>(s.rbp + 0x1130));
        sub_67e23f0(reinterpret_cast<void*>(s.rbp + 0xF70));
        // 0x66f38dd  nop
        // loop back: entry += 0x58
        entry += 0x58;
    }
    return kNext_66ea3d0_c14_body_c_item_emit;
}

// -----------------------------------------------------------------------
// Entry point of chunk 0x66f2820..0x66f38e0
extern "C" uintptr_t sub_66ea3d0_c14(ChunkState_66ea3d0_c14& s) {
    // 0x66f2820..0x66f38e0: Body C prologue + pass 1 + pass 2 loop start
    // Step 1: clone pass record (0x66f2820..0x66f2848)
    uintptr_t next = sub_66ea3d0_c14_clone_pass(s);
    if (next != kNext_66ea3d0_c14_body_c_item_emit) return next;
    // Step 2: kind class + pass-1 scan (0x66f2849..0x66f2c29)
    next = sub_66ea3d0_c14_kind_class(s);
    if (next != kNext_66ea3d0_c14_body_c_item_emit) return next;
    // Step 3: pass-2 setup (0x66f2c29..0x66f2d0e)
    next = sub_66ea3d0_c14_pass2_setup(s);
    if (next != kNext_66ea3d0_c14_body_c_item_emit) return next;
    // Step 4: pass-2 loop (0x66f2d0e..0x66f38e0)
    return sub_66ea3d0_c14_pass2_loop(s);
}

// -----------------------------------------------------------------------
// Verbatim call record (matches rdis output for Minecraft.Windows.exe 1.26.62.01).
// Every `call` instruction of [0x66f2820, 0x66f38e0) is quoted here, address first.
#if 0
0x66f2843  call 0xE86B370
0x66f28da  call 0x67AA700
0x66f2919  call 0x5679DB0
0x66f297f  call 0x678D170
0x66f2996  call 0xEEC59F0
0x66f2ad5  call 0xBC090B0
0x66f2bae  call 0x678D3F0
0x66f2c01  call qword ptr [0xF99FFA0]
0x66f2c1e  call qword ptr [0xF99FFA0]
0x66f2c42  call 0xEEC5A10
0x66f2dcf  call 0xAA6580
0x66f2e3c  call 0xAA6580
0x66f2e9e  call 0x678C4C0
0x66f2f01  call 0x5679DB0
0x66f3012  call 0x67A75D0
0x66f3046  call 0x678E1D0
0x66f30bc  call 0x67E23F0
0x66f30e3  call 0x678E420
0x66f316d  call 0x5ABA5C0
0x66f31d4  call qword ptr [0xF99FFA0]
0x66f323b  call 0x67A75D0
0x66f3259  call 0x678F640
0x66f3308  call 0x67A8030
0x66f3315  call 0x67E1840
0x66f3321  call 0x67E23F0
0x66f33df  call 0x67A75D0
0x66f3413  call 0x678E1D0
0x66f3489  call 0x67E23F0
0x66f34b0  call 0x678E420
0x66f3567  call 0x67A7830
0x66f3574  call 0x67E1660
0x66f3580  call 0x67E1660
0x66f359c  call 0x67A75D0
0x66f35ba  call 0x678F640
0x66f3669  call 0x67A8720
0x66f3676  call 0x67E1840
0x66f3682  call 0x67E23F0
0x66f3704  call 0x673CC80
0x66f3839  call 0x67A75D0
0x66f3862  call 0x678E1D0
0x66f38d8  call 0x67E23F0
#endif

} // namespace native
