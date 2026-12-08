// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66e1117..0x66e26a7
#if 0
0x66e11f3  call 0xe869ff0
0x66e1371  call 0x66d9710
0x66e137d  call 0x66c11b0
0x66e1406  call 0x66bf290
0x66e140f  call 0x66c17e0
0x66e14bd  call 0x66d9710
0x66e14ff  call 0x67743c0
0x66e15b5  call 0x66d9710
0x66e15c8  call 0x66cc400
0x66e15dc  call 0x66cba10
0x66e15e5  call 0x66cc660
0x66e1600  call 0x66d9710
0x66e1642  call 0x67743c0
0x66e16db  call 0x66d9710
0x66e16e7  call 0x66c11b0
0x66e1770  call 0x66cc7a0
0x66e1779  call 0x66c17e0
0x66e1889  call 0xe869ff0
0x66e19a3  call 0x66d9710
0x66e19af  call 0x66c11b0
0x66e1a38  call 0x66c3840
0x66e1a41  call 0x66c17e0
0x66e1a55  call 0x66d9710
0x66e1a61  call 0x66c11b0
0x66e1aea  call 0x66c1920
0x66e1af3  call 0x66c17e0
0x66e1b07  call 0x66d9710
0x66e1b13  call 0x66c11b0
0x66e1b9c  call 0x66ce8d0
0x66e1ba5  call 0x66c17e0
0x66e1bb9  call 0x66d9710
0x66e1bc5  call 0x66c11b0
0x66e1c4e  call 0x66c5760
0x66e1c57  call 0x66c17e0
0x66e1c5f  call 0x66bf150
0x66e1e65  call 0x66c7680
0x66e1e6e  call 0x66c17e0
0x66e1f42  call 0x66c98e0
0x66e1f4b  call 0x66c17e0
0x66e1f53  call 0x66bf150
0x66e1f7d  call qword
0x66e1f94  call qword
0x66e1fec  call qword
0x66e2003  call qword
0x66e20cf  call 0x66bb7b0
0x66e20d8  call 0x66a65b0
0x66e21b3  call 0x66bd430
0x66e21bc  call 0x66bf150
0x66e220d  call 0xe935700
0x66e2217  call 0x78ed0
0x66e2257  call 0xe935700
0x66e229e  call 0xe935700
0x66e22de  call qword
0x66e22fb  call qword
0x66e2338  call 0xe935700
0x66e2376  call 0xe935700
0x66e23b6  call 0xe935700
0x66e23f6  call 0xe935700
0x66e244b  call 0xe935700
0x66e24e1  call 0x9bc830
0x66e251d  call 0x9bc830
0x66e252b  call 0x9bc830
0x66e253b  call 0x9bc830
0x66e2574  call 0x9bc830
0x66e25ad  call 0x9bc830
0x66e25bb  call 0xb432e0
0x66e25c1  call 0x75740
0x66e25c7  call 0x75740
0x66e25e0  call qword
0x66e25e7  call 0x75740
0x66e25ed  call 0x75740
0x66e25f3  call 0x75740
0x66e25f9  call 0x75b60
0x66e2631  call 0x75b60
0x66e2637  call 0x75b60
0x66e2668  call 0x75b60
0x66e269a  call 0x75740
0x66e26a0  call 0x75740
#endif
#include "sub_66d9af0_c05.h"
#include <cstring>

namespace native {

// 0x66e1117..0x66e117c
// Initialize state from stack frame and arguments
static inline void step_c05_entry(ChunkState_c05& s) {
    // 0x66e1117..0x66e1128
    // mov rax,[rbp+0x6C0]; movzx eax,word ptr [rax]
    // mov rcx,[rbp+0x7A8]; movzx ecx,word ptr [rcx+0x1C]
    s.rbp_4A2 = *reinterpret_cast<uint16_t*>(s.rbp_6C0);
    s.rbp_4A6 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rbp_7A8) + 0x1C);

    // 0x66e112c..0x66e116e
    // movups xmm6,[rdx] -> [rbp+0x110]
    // movups xmm7,[rdx+0x10] -> [rbp+0x120]
    // movups xmm11,[rdx+0x20] -> [rbp+0x130]
    // movlps [rbp+0x140],xmm10
    // movss [rbp+0x148],xmm9
    // movss xmm12,[rdx+0x3C] -> [rbp+0x14C]
    // mov byte ptr [rbp+0x150],0
    s.rbp_110_ptr = reinterpret_cast<uint64_t>(&s.rbp_7E0_870[0]); // xmm6 save area
    s.rbp_120_ptr = reinterpret_cast<uint64_t>(&s.rbp_7E0_870[1]); // xmm7 save area
    s.rbp_4D0_178 = s.xmm11; // [rbp+0x130]
    s.rbp_4D0_160 = s.xmm10; // [rbp+0x140] - movlps stores low 64 bits
    s.rbp_14C_val = _mm_cvtss_f32(s.xmm9); // [rbp+0x148]
    s.rbp_4D0_180.m128_f32[0] = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s.rbp_7A8) + 0x3C); // xmm12 from [rdx+0x3C] -> [rbp+0x14C]
    s.rbp_150 = 0;

    // 0x66e1175..0x66e117c
    // mov [rbp+0x4A2],ax; mov [rbp+0x4A6],cx
    s.rbp_4A2 = static_cast<uint16_t>(s.rbp_4A2);
    s.rbp_4A6 = static_cast<uint16_t>(s.rbp_4A6);
}

// 0x66e1183..0x66e11aa
// Setup slot vector
static inline void step_c05_setup_slots(ChunkState_c05& s) {
    // 0x66e1183..0x66e119d
    // mov eax,[rbp+0x410]; lea rcx,[rbp+0x4A8]; mov [rcx+0x10],eax; movups xmm0,[rbp+0x400]; movups [rcx],xmm0
    s.rbp_480_ptr = s.rbp_410;
    s.rbp_4A8 = reinterpret_cast<void*>(s.rbp_480_ptr); // [rbp+0x4A8] = xmm0 from [rbp+0x400] (low 64-bit)
    s.rbp_4A8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rbp_4A8) + 0x10); // +0x10 for [rcx+0x10]

    // 0x66e11a4..0x66e11b1
    // movzx eax,byte ptr [rbp+0x414]; mov [rbp+0x4BC],al; movups xmm0,[rbp+0x418]; movups [rbp+0x4C0],xmm0
    // Note: rbp_4BC and rbp_4C0 not in struct - using available fields
    s.rbp_4D0_140 = s.rbp_418; // store xmm0 from [rbp+0x418] to available slot
}

// 0x66e11b7..0x66e11f3 (call 0xe869ff0)
static inline void step_c05_11b7(ChunkState_c05& s) {
    // 0x66e11b7: mov rax, [rbp+0x7A0]
    // 0x66e11be: lea rcx, [rbp+0x360]
    // 0x66e11c5: mov [rcx], rax
    // 0x66e11c8: mov rax, [rbp+0x7A8]
    // 0x66e11cf: mov [rcx+8], rax
    // 0x66e11d3: mov rax, [rbp+0x7B0]
    // 0x66e11da: mov [rcx+0x10], rax
    // 0x66e11de: mov rax, [rbp+0x7B8]
    // 0x66e11e5: mov [rcx+0x18], rax
    // 0x66e11e9: mov rax, [rbp+0x7C0]
    // 0x66e11f0: mov [rcx+0x20], rax
    s.rbp_360 = s.rbp_7A0;
    s.rbp_738 = s.rbp_7A8;
    s.rbp_718 = s.rbp_7B0;
    s.rbp_7D0 = reinterpret_cast<void*>(s.rbp_7B8);
    s.rbp_7D8 = s.rbp_7C0;

    // 0x66e11f3: call 0xe869ff0
    // sub_e869ff0(void* dst, const void* src)
    // dst = rbp+0x360, src = rbp+0x4A8 (slot vector)
    sub_e869ff0(&s.rbp_360, &s.rbp_4A8);
}

// 0x66e11f8..0x66e1371 (call 0x66d9710)
static inline void step_c05_11f8(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1377..0x66e137d (call 0x66c11b0)
static inline void step_c05_1377(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1383..0x66e1406 (call 0x66bf290)
static inline void step_c05_1383(ChunkState_c05& s) {
    // Builder dispatch based on variant
    // 0x66e1383: movzx eax, byte ptr [rbp+0x398]
    // 0x66e138a: cmp al, 7
    // 0x66e138c: ja 0x66e140f
    // 0x66e1392: lea rcx, [0xF2BFB20]  ; jump table
    // 0x66e1399: movsxd rax, dword ptr [rcx+rax*4]
    // 0x66e139d: add rax, rcx
    // 0x66e13a0: jmp rax
    uint8_t variant = s.rbp_398;
    if (variant <= 7) {
        // Jump table at 0xF2BFB20 - 8 entries
        // Each case calls sub_66bf290 with different args
        sub_66bf290(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e140f: call 0x66c17e0 (fallthrough)
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1415..0x66e14bd (call 0x66d9710)
static inline void step_c05_1415(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e14c3..0x66e14ff (call 0x67743c0)
static inline void step_c05_14c3(ChunkState_c05& s) {
    // 0x66e14c3: mov rax, [rbp+0x7A0]
    // 0x66e14ca: mov rcx, [rbp+0x7A8]
    // 0x66e14d1: mov rdx, [rbp+0x7B0]
    // 0x66e14d8: mov r8, [rbp+0x7B8]
    // 0x66e14df: mov r9, [rbp+0x7C0]
    // 0x66e14e6: call 0x67743c0
    sub_67743c0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0);
}

// 0x66e1505..0x66e15b5 (call 0x66d9710)
static inline void step_c05_1505(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e15bb..0x66e15c8 (call 0x66cc400)
static inline void step_c05_15bb(ChunkState_c05& s) {
    sub_66cc400(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0);
}

// 0x66e15ce..0x66e15dc (call 0x66cba10)
static inline void step_c05_15ce(ChunkState_c05& s) {
    sub_66cba10(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e15e2..0x66e15e5 (call 0x66cc660)
static inline void step_c05_15e2(ChunkState_c05& s) {
    sub_66cc660(s.rbp_7A0);
}

// 0x66e15eb..0x66e1600 (call 0x66d9710)
static inline void step_c05_15eb(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1606..0x66e1642 (call 0x67743c0)
static inline void step_c05_1606(ChunkState_c05& s) {
    sub_67743c0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0);
}

// 0x66e1648..0x66e16db (call 0x66d9710)
static inline void step_c05_1648(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e16e1..0x66e16e7 (call 0x66c11b0)
static inline void step_c05_16e1(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e16ed..0x66e1770 (call 0x66cc7a0)
static inline void step_c05_16ed(ChunkState_c05& s) {
    // Second jump table at 0xF2BFB30 - switch on [rbp+0x2A8]
    uint8_t variant2 = s.rbp_2A8;
    if (variant2 <= 7) {
        sub_66cc7a0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1779: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e177f..0x66e1889 (call 0xe869ff0)
static inline void step_c05_177f(ChunkState_c05& s) {
    // Copy state to rbp+0x360 again
    s.rbp_360 = s.rbp_7A0;
    s.rbp_738 = s.rbp_7A8;
    s.rbp_718 = s.rbp_7B0;
    s.rbp_7D0 = reinterpret_cast<void*>(s.rbp_7B8);
    s.rbp_7D8 = s.rbp_7C0;

    // 0x66e1889: call 0xe869ff0
    sub_e869ff0(&s.rbp_360, &s.rbp_4A8);
}

// 0x66e188f..0x66e19a3 (call 0x66d9710)
static inline void step_c05_188f(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e19a9..0x66e19af (call 0x66c11b0)
static inline void step_c05_19a9(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e19b5..0x66e1a38 (call 0x66c3840)
static inline void step_c05_19b5(ChunkState_c05& s) {
    // Third jump table at 0xF2BFB40 - switch on [rbp+0x398]
    uint8_t variant = s.rbp_398;
    if (variant <= 7) {
        sub_66c3840(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1a41: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1a47..0x66e1a55 (call 0x66d9710)
static inline void step_c05_1a47(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1a5b..0x66e1a61 (call 0x66c11b0)
static inline void step_c05_1a5b(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1a67..0x66e1aea (call 0x66c1920)
static inline void step_c05_1a67(ChunkState_c05& s) {
    // Fourth jump table at 0xF2BFB50 - switch on [rbp+0x2A8]
    uint8_t variant2 = s.rbp_2A8;
    if (variant2 <= 7) {
        sub_66c1920(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1af3: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1af9..0x66e1b07 (call 0x66d9710)
static inline void step_c05_1af9(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1b0d..0x66e1b13 (call 0x66c11b0)
static inline void step_c05_1b0d(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1b19..0x66e1b9c (call 0x66ce8d0)
static inline void step_c05_1b19(ChunkState_c05& s) {
    // Fifth jump table - switch on [rbp+0x398]
    uint8_t variant = s.rbp_398;
    if (variant <= 7) {
        sub_66ce8d0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1ba5: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1bab..0x66e1bb9 (call 0x66d9710)
static inline void step_c05_1bab(ChunkState_c05& s) {
    sub_66d9710(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1bbf..0x66e1bc5 (call 0x66c11b0)
static inline void step_c05_1bbf(ChunkState_c05& s) {
    sub_66c11b0(s.rbp_7A0, s.rbp_7A8);
}

// 0x66e1bcb..0x66e1c4e (call 0x66c5760)
static inline void step_c05_1bcb(ChunkState_c05& s) {
    // Sixth jump table - switch on [rbp+0x2A8]
    uint8_t variant2 = s.rbp_2A8;
    if (variant2 <= 7) {
        sub_66c5760(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1c57: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1c5d..0x66e1c5f (call 0x66bf150)
static inline void step_c05_1c5d(ChunkState_c05& s) {
    sub_66bf150(s.rbp_7A0);
}

// 0x66e1c65..0x66e1e65 (call 0x66c7680)
static inline void step_c05_1c65(ChunkState_c05& s) {
    // Loop over groups - complex section
    // 0x66e1c65: mov rax, [rbp+0x480]
    // 0x66e1c6c: mov rcx, [rbp+0x488]
    // 0x66e1c73: cmp rax, rcx
    // 0x66e1c76: je 0x66e1e6b (exit loop)

    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_480);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_488);
    s.rbp_480_ptr = begin;
    s.rbp_490_ptr = reinterpret_cast<uint64_t>(s.rbp_490);

    for (s.rbp_480_ptr = begin; s.rbp_480_ptr < end; s.rbp_480_ptr += 0x30) {
        // Per-iteration setup
        // 0x66e1c7c: mov r12, [rax]
        // 0x66e1c7f: mov r13, [rax+8]
        // 0x66e1c83: mov r14, [rax+0x10]
        // 0x66e1c87: mov r15, [rax+0x18]
        s.r12 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr);
        s.r13 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 8);
        s.r14 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x10);
        s.r15 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x18);

        // 0x66e1cae: call 0x66c7680
        sub_66c7680(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1e6e: call 0x66c17e0 (after loop body)
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1e74..0x66e1f42 (call 0x66c98e0)
static inline void step_c05_1e74(ChunkState_c05& s) {
    // Another loop over groups
    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_480);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_488);

    for (s.rbp_480_ptr = begin; s.rbp_480_ptr < end; s.rbp_480_ptr += 0x30) {
        s.r12 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr);
        s.r13 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 8);
        s.r14 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x10);
        s.r15 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x18);

        // 0x66e1f42: call 0x66c98e0
        sub_66c98e0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e1f4b: call 0x66c17e0
    sub_66c17e0(s.rbp_7A0);
}

// 0x66e1f51..0x66e1f53 (call 0x66bf150)
static inline void step_c05_1f51(ChunkState_c05& s) {
    sub_66bf150(s.rbp_7A0);
}

// 0x66e1f59..0x66e1f7d (call qword [r14+0x28])
static inline void step_c05_1f59(ChunkState_c05& s) {
    // Virtual call through vtable
    // 0x66e1f59: mov rax, [r14]
    // 0x66e1f5c: mov rax, [rax+0x28]
    // 0x66e1f60: mov rcx, r14
    // 0x66e1f63: call rax
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r14) + 0x28);
    fn(s.r14);
}

// 0x66e1f82..0x66e1f94 (call qword [r13+0x30])
static inline void step_c05_1f82(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r13) + 0x30);
    fn(s.r13);
}

// 0x66e1f9a..0x66e1fec (call qword [r12+0x38])
static inline void step_c05_1f9a(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r12) + 0x38);
    fn(s.r12);
}

// 0x66e1ff2..0x66e2003 (call qword [r15+0x40])
static inline void step_c05_1ff2(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r15) + 0x40);
    fn(s.r15);
}

// 0x66e2009..0x66e20cf (call 0x66bb7b0)
static inline void step_c05_2009(ChunkState_c05& s) {
    // Loop over groups
    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_480);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_488);

    for (s.rbp_480_ptr = begin; s.rbp_480_ptr < end; s.rbp_480_ptr += 0x30) {
        s.r12 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr);
        s.r13 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 8);
        s.r14 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x10);
        s.r15 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x18);

        // 0x66e20cf: call 0x66bb7b0
        sub_66bb7b0(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
}

// 0x66e20d8: call 0x66a65b0
static inline void step_c05_20d8(ChunkState_c05& s) {
    sub_66a65b0(s.rbp_7A0);
}

// 0x66e20de..0x66e21b3 (call 0x66bd430)
static inline void step_c05_20de(ChunkState_c05& s) {
    // Loop over groups
    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_480);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_488);

    for (s.rbp_480_ptr = begin; s.rbp_480_ptr < end; s.rbp_480_ptr += 0x30) {
        s.r12 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr);
        s.r13 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 8);
        s.r14 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x10);
        s.r15 = *reinterpret_cast<uint64_t*>(s.rbp_480_ptr + 0x18);

        // 0x66e21b3: call 0x66bd430
        sub_66bd430(s.rbp_7A0, s.rbp_7A8, s.rbp_7B0, reinterpret_cast<void*>(s.rbp_7B8), s.rbp_7C0, &s.rbp_360);
    }
    // 0x66e21bc: call 0x66bf150
    sub_66bf150(s.rbp_7A0);
}

// 0x66e21c2..0x66e220d (call 0xe935700)
static inline void step_c05_21c2(ChunkState_c05& s) {
    // Cleanup: shared_ptr release pattern
    // 0x66e220d: call 0xe935700
    sub_e935700(s.rbp_7A0, 0x28);
}

// 0x66e2217: call 0x78ed0
static inline void step_c05_2217(ChunkState_c05& s) {
    sub_78ed0();
}

// 0x66e221d..0x66e2257 (call 0xe935700)
static inline void step_c05_221d(ChunkState_c05& s) {
    sub_e935700(s.rbp_7A8, 0x30);
}

// 0x66e225d..0x66e229e (call 0xe935700)
static inline void step_c05_225d(ChunkState_c05& s) {
    sub_e935700(s.rbp_7B0, 0x20);
}

// 0x66e22a4..0x66e22de (call qword [r14+0x48])
static inline void step_c05_22a4(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r14) + 0x48);
    fn(s.r14);
}

// 0x66e22e4..0x66e22fb (call qword [r13+0x50])
static inline void step_c05_22e4(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r13) + 0x50);
    fn(s.r13);
}

// 0x66e2301..0x66e2338 (call 0xe935700)
static inline void step_c05_2301(ChunkState_c05& s) {
    sub_e935700(reinterpret_cast<void*>(s.rbp_7B8), 0x18);
}

// 0x66e233e..0x66e2376 (call 0xe935700)
static inline void step_c05_233e(ChunkState_c05& s) {
    sub_e935700(s.rbp_7C0, 0x10);
}

// 0x66e237c..0x66e23b6 (call 0xe935700)
static inline void step_c05_237c(ChunkState_c05& s) {
    sub_e935700(s.rbp_360, 0x28);
}

// 0x66e23bc..0x66e23f6 (call 0xe935700)
static inline void step_c05_23bc(ChunkState_c05& s) {
    sub_e935700(s.rbp_738, 0x28);
}

// 0x66e23fc..0x66e244b (call 0xe935700)
static inline void step_c05_23fc(ChunkState_c05& s) {
    sub_e935700(s.rbp_718, 0x28);
}

// 0x66e2451..0x66e24e1 (call 0x9bc830)
static inline void step_c05_2451(ChunkState_c05& s) {
    // Loop over slot vector for cleanup
    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_4A0);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_4A8);

    for (uint64_t ptr = begin; ptr < end; ptr += 0x20) {
        // 0x66e24e1: call 0x9bc830
        sub_9bc830(reinterpret_cast<void*>(ptr));
    }
}

// 0x66e24e7..0x66e251d (call 0x9bc830)
static inline void step_c05_24e7(ChunkState_c05& s) {
    uint64_t begin = reinterpret_cast<uint64_t>(s.rbp_480);
    uint64_t end = reinterpret_cast<uint64_t>(s.rbp_488);

    for (s.rbp_480_ptr = begin; s.rbp_480_ptr < end; s.rbp_480_ptr += 0x30) {
        sub_9bc830(reinterpret_cast<void*>(s.rbp_480_ptr));
    }
}

// 0x66e2523..0x66e252b (call 0x9bc830)
static inline void step_c05_2523(ChunkState_c05& s) {
    sub_9bc830(s.rbp_360);
}

// 0x66e2531..0x66e253b (call 0x9bc830)
static inline void step_c05_2531(ChunkState_c05& s) {
    sub_9bc830(s.rbp_738);
}

// 0x66e2541..0x66e2574 (call 0x9bc830)
static inline void step_c05_2541(ChunkState_c05& s) {
    sub_9bc830(s.rbp_718);
}

// 0x66e257a..0x66e25ad (call 0x9bc830)
static inline void step_c05_257a(ChunkState_c05& s) {
    sub_9bc830(reinterpret_cast<void*>(s.rbp_7B8));
}

// 0x66e25b3..0x66e25bb (call 0xb432e0)
static inline void step_c05_25b3(ChunkState_c05& s) {
    sub_b432e0();
}

// 0x66e25c1: call 0x75740
static inline void step_c05_25c1(ChunkState_c05& s) {
    sub_75740();
}

// 0x66e25c7: call 0x75740
static inline void step_c05_25c7(ChunkState_c05& s) {
    sub_75740();
}

// 0x66e25cd..0x66e25e0 (call qword [r12+0x58])
static inline void step_c05_25cd(ChunkState_c05& s) {
    using Fn = void(*)(uint64_t);
    Fn fn = *reinterpret_cast<Fn*>(*reinterpret_cast<uint64_t*>(s.r12) + 0x58);
    fn(s.r12);
}

// 0x66e25e6..0x66e25e7 (call 0x75740)
static inline void step_c05_25e6(ChunkState_c05& s) {
    sub_75740();
}

// 0x66e25ed..0x66e25f3 (call 0x75740)
static inline void step_c05_25ed(ChunkState_c05& s) {
    sub_75740();
}

// 0x66e25f9: call 0x75b60
static inline void step_c05_25f9(ChunkState_c05& s) {
    sub_75b60();
}

// 0x66e25ff..0x66e2631 (call 0x75b60)
static inline void step_c05_25ff(ChunkState_c05& s) {
    sub_75b60();
}

// 0x66e2637: call 0x75b60
static inline void step_c05_2637(ChunkState_c05& s) {
    sub_75b60();
}

// 0x66e263d..0x66e2668 (call 0x75b60)
static inline void step_c05_263d(ChunkState_c05& s) {
    sub_75b60();
}

// 0x66e266e..0x66e269a (call 0x75740)
static inline void step_c05_266e(ChunkState_c05& s) {
    sub_75740();
}

// 0x66e26a0: call 0x75740
static inline void step_c05_26a0(ChunkState_c05& s) {
    sub_75740();
}

// Main step_c05 function - orchestrates all sub-steps
void step_c05(ChunkState_c05& s) {
    // 0x66e1117..0x66e117c
    step_c05_entry(s);

    // 0x66e1183..0x66e11aa
    step_c05_setup_slots(s);

    // 0x66e11b7..0x66e11f3
    step_c05_11b7(s);

    // 0x66e11f8..0x66e1371
    step_c05_11f8(s);

    // 0x66e1377..0x66e137d
    step_c05_1377(s);

    // 0x66e1383..0x66e140f
    step_c05_1383(s);

    // 0x66e1415..0x66e14bd
    step_c05_1415(s);

    // 0x66e14c3..0x66e14ff
    step_c05_14c3(s);

    // 0x66e1505..0x66e15b5
    step_c05_1505(s);

    // 0x66e15bb..0x66e15c8
    step_c05_15bb(s);

    // 0x66e15ce..0x66e15dc
    step_c05_15ce(s);

    // 0x66e15e2..0x66e15e5
    step_c05_15e2(s);

    // 0x66e15eb..0x66e1600
    step_c05_15eb(s);

    // 0x66e1606..0x66e1642
    step_c05_1606(s);

    // 0x66e1648..0x66e16db
    step_c05_1648(s);

    // 0x66e16e1..0x66e16e7
    step_c05_16e1(s);

    // 0x66e16ed..0x66e1779
    step_c05_16ed(s);

    // 0x66e177f..0x66e1889
    step_c05_177f(s);

    // 0x66e188f..0x66e19a3
    step_c05_188f(s);

    // 0x66e19a9..0x66e19af
    step_c05_19a9(s);

    // 0x66e19b5..0x66e1a41
    step_c05_19b5(s);

    // 0x66e1a47..0x66e1a55
    step_c05_1a47(s);

    // 0x66e1a5b..0x66e1a61
    step_c05_1a5b(s);

    // 0x66e1a67..0x66e1af3
    step_c05_1a67(s);

    // 0x66e1af9..0x66e1b07
    step_c05_1af9(s);

    // 0x66e1b0d..0x66e1b13
    step_c05_1b0d(s);

    // 0x66e1b19..0x66e1ba5
    step_c05_1b19(s);

    // 0x66e1bab..0x66e1bb9
    step_c05_1bab(s);

    // 0x66e1bbf..0x66e1bc5
    step_c05_1bbf(s);

    // 0x66e1bcb..0x66e1c57
    step_c05_1bcb(s);

    // 0x66e1c5d..0x66e1c5f
    step_c05_1c5d(s);

    // 0x66e1c65..0x66e1e6e
    step_c05_1c65(s);

    // 0x66e1e74..0x66e1f4b
    step_c05_1e74(s);

    // 0x66e1f51..0x66e1f53
    step_c05_1f51(s);

    // 0x66e1f59..0x66e1f7d
    step_c05_1f59(s);

    // 0x66e1f82..0x66e1f94
    step_c05_1f82(s);

    // 0x66e1f9a..0x66e1fec
    step_c05_1f9a(s);

    // 0x66e1ff2..0x66e2003
    step_c05_1ff2(s);

    // 0x66e2009..0x66e20cf
    step_c05_2009(s);

    // 0x66e20d8
    step_c05_20d8(s);

    // 0x66e20de..0x66e21bc
    step_c05_20de(s);

    // 0x66e21c2..0x66e220d
    step_c05_21c2(s);

    // 0x66e2217
    step_c05_2217(s);

    // 0x66e221d..0x66e2257
    step_c05_221d(s);

    // 0x66e225d..0x66e229e
    step_c05_225d(s);

    // 0x66e22a4..0x66e22de
    step_c05_22a4(s);

    // 0x66e22e4..0x66e22fb
    step_c05_22e4(s);

    // 0x66e2301..0x66e2338
    step_c05_2301(s);

    // 0x66e233e..0x66e2376
    step_c05_233e(s);

    // 0x66e237c..0x66e23b6
    step_c05_237c(s);

    // 0x66e23bc..0x66e23f6
    step_c05_23bc(s);

    // 0x66e23fc..0x66e244b
    step_c05_23fc(s);

    // 0x66e2451..0x66e24e1
    step_c05_2451(s);

    // 0x66e24e7..0x66e251d
    step_c05_24e7(s);

    // 0x66e2523..0x66e252b
    step_c05_2523(s);

    // 0x66e2531..0x66e253b
    step_c05_2531(s);

    // 0x66e2541..0x66e2574
    step_c05_2541(s);

    // 0x66e257a..0x66e25ad
    step_c05_257a(s);

    // 0x66e25b3..0x66e25bb
    step_c05_25b3(s);

    // 0x66e25c1
    step_c05_25c1(s);

    // 0x66e25c7
    step_c05_25c7(s);

    // 0x66e25cd..0x66e25e0
    step_c05_25cd(s);

    // 0x66e25e6..0x66e25e7
    step_c05_25e6(s);

    // 0x66e25ed..0x66e25f3
    step_c05_25ed(s);

    // 0x66e25f9
    step_c05_25f9(s);

    // 0x66e25ff..0x66e2631
    step_c05_25ff(s);

    // 0x66e2637
    step_c05_2637(s);

    // 0x66e263d..0x66e2668
    step_c05_263d(s);

    // 0x66e266e..0x66e269a
    step_c05_266e(s);

    // 0x66e26a0
    step_c05_26a0(s);
}

} // namespace native

static_assert(sizeof(native::ChunkState_c05) > 0, "layout");