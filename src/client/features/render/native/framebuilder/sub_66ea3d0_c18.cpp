// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f6e36..0x66f7c00
// Unit X4.66ea3d0.c18 -- chunk 19/22 (phase 7 exit + cold static-initialiser entry blocks + name-table build).
// Static inline step functions; live state in ChunkState_66ea3d0_c18 (docs/functions/66ea3d0.md section 'Chunk state (c18)').
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c18.h"

// Lift-set callees of this chunk (native_functions.tsv / native_boundary.tsv classification 'lift').
namespace native {
void sub_e935700(void* rcx);                    // 0x66f6e36  call 0xE935700
void* sub_a784c0(void* rcx);                    // 0x66f6e96  call 0xA784C0
void sub_9b020(void* rcx, void* rdx, void* r8); // 0x66f6ffb  call 0x9B020
void sub_7d7890(void* rcx, void* rdx);          // 0x66f709b  call 0x7D7890
void sub_670b260(void* rcx);                    // 0x66f70b6  call 0x670B260
void sub_aa710(void* rcx, const void* rdx, void* r8); // 0x66f7731  call 0xAA710
void sub_66a02d0(const void* rcx, void* rdx, void* r8); // 0x66f7762  call 0x66A02D0
} // namespace native

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (native_boundary.tsv: stl / os entries).
namespace boundary {
void sub_9b250(void* rcx);                              // 0x66f75f9  call 0x9B250 (stl: string destructor)
void sub_f2ea00(void* rcx, const void* rdx, const void* r8); // 0x66f7112  call 0xF2EA00 (stl: string ctor)
void sub_e9432f8(void* rcx);                            // 0x66f6f47  call 0xE9432F8 (os: failure helper)
void sub_e938cb0(void* rcx);                            // 0x66f6f5a  call 0xE938CB0 (os: _Init_thread_header)
void sub_e938d70(void* rcx);                            // 0x66f6fb2  call 0xE938D70 (os: _Init_thread_footer)
void sub_e935740(void* rcx);                            // 0x66f76e9  call 0xE935740 (os)
uint32_t sub_eec58f0();                                 // 0x66f6fa0  call 0xEEC58F0 (same call site as c00)
} // namespace boundary

// Verbatim call quotes for tools/sigs/liftcheck.py --range and verify_oc. Includes the first and last instruction
// of the chunk. The two `call qword ptr [0xF99FFA0]` lines are the compiler guard slot: the real target is loaded
// into RAX immediately before (vtable slot 0 / slot 1 of the material shared_ptr control block).
#if 0
0x66f6e36  call 0xE935700
0x66f6e57  call qword ptr [0xF99FFA0]
0x66f6e6e  call qword ptr [0xF99FFA0]
0x66f6e96  call 0xA784C0
0x66f6ea7  call 0xA784C0
0x66f6eb8  call 0xA784C0
0x66f6f47  call 0xE9432F8
0x66f6f5a  call 0xE938CB0
0x66f6fa0  call 0xEEC58F0
0x66f6fb2  call 0xE938D70
0x66f6fc3  call 0xE938CB0
0x66f6ffb  call 0x9B020
0x66f709b  call 0x7D7890
0x66f70b6  call 0x670B260
0x66f70e9  call 0x7D7890
0x66f7112  call 0xF2EA00
0x66f7145  call 0x7D7890
0x66f7171  call 0xF2EA00
0x66f720a  call 0x7D7890
0x66f722c  call 0xF2EA00
0x66f7240  call 0x670B260
0x66f7277  call 0x7D7890
0x66f72a0  call 0xF2EA00
0x66f72d3  call 0x7D7890
0x66f72fc  call 0xF2EA00
0x66f7398  call 0x7D7890
0x66f73ba  call 0xF2EA00
0x66f73ce  call 0x670B260
0x66f7405  call 0x7D7890
0x66f7427  call 0xF2EA00
0x66f7449  call 0xF2EA00
0x66f7480  call 0x7D7890
0x66f74a2  call 0xF2EA00
0x66f74c4  call 0xF2EA00
0x66f7564  call 0x7D7890
0x66f7586  call 0xF2EA00
0x66f75a8  call 0xF2EA00
0x66f75bc  call 0x670B260
0x66f75ec  call 0x7D7890
0x66f75f9  call 0x9B250
0x66f7605  call 0x9B250
0x66f7611  call 0x9B250
0x66f761d  call 0x9B250
0x66f7629  call 0x9B250
0x66f7635  call 0x9B250
0x66f7641  call 0x9B250
0x66f764d  call 0x9B250
0x66f7659  call 0x9B250
0x66f7665  call 0x9B250
0x66f7671  call 0x9B250
0x66f767d  call 0x9B250
0x66f7689  call 0x9B250
0x66f7695  call 0x9B250
0x66f76a1  call 0x9B250
0x66f76ad  call 0x9B250
0x66f76b9  call 0x9B250
0x66f76c5  call 0x9B250
0x66f76d1  call 0x9B250
0x66f76dd  call 0x9B250
0x66f76e9  call 0xE935740
0x66f76f5  call 0xE938D70
0x66f770d  call 0xE938CB0
0x66f7731  call 0xAA710
0x66f7762  call 0x66A02D0
0x66f777a  call 0xAA710
0x66f77a4  call 0x66A02D0
0x66f77bc  call 0xAA710
0x66f77e6  call 0x66A02D0
0x66f7801  call 0xAA710
0x66f782e  call 0x66A02D0
0x66f7849  call 0xAA710
0x66f7876  call 0x66A02D0
0x66f7891  call 0xAA710
0x66f78be  call 0x66A02D0
0x66f78d9  call 0xAA710
0x66f7906  call 0x66A02D0
0x66f7921  call 0xAA710
0x66f794e  call 0x66A02D0
0x66f7969  call 0xAA710
0x66f7996  call 0x66A02D0
0x66f79b1  call 0xAA710
0x66f79de  call 0x66A02D0
0x66f79f9  call 0xAA710
0x66f7a26  call 0x66A02D0
0x66f7a41  call 0xAA710
0x66f7a6e  call 0x66A02D0
0x66f7a89  call 0xAA710
0x66f7abd  call 0x66A02D0
0x66f7ad8  call 0xAA710
0x66f7b05  call 0x66A02D0
0x66f7b20  call 0xAA710
0x66f7b4d  call 0x66A02D0
0x66f7b68  call 0xAA710
0x66f7b95  call 0x66A02D0
0x66f7bb0  call 0xAA710
0x66f7bdd  call 0x66A02D0
0x66f7bf8  call 0xAA710
0x66f7bfe  mov [rbp+0xAF8],r12
#endif

// ---------------------------------------------------------------------------------------------------------------
// Small helpers shared by the cold name-table blocks. They expand to the same stores/calls as the unrolled listing.
static inline void zero16_66ea3d0_c18(uintptr_t p) {
    // 0x66f6f76/0x66f6f79  xorps xmm0,xmm0 ; movups [p],xmm0 (and the 0xE8/0xF8/0x108/0x118 variants)
    _mm_storeu_ps(reinterpret_cast<float*>(p), _mm_setzero_ps());
}

static inline void seasons_record_66ea3d0_c18(uintptr_t rbp, uintptr_t off) {
    const uintptr_t rec = rbp + off;
    // 0x66f7001..0x66f7077 (and the 0x1170/0xF28/0x14C0 copies): "Seasons" SSO string + "On" SSO string.
    *reinterpret_cast<uint64_t*>(rec + 0x08) = 0;
    *reinterpret_cast<uint64_t*>(rec + 0x10) = 7;
    *reinterpret_cast<uint64_t*>(rec + 0x18) = 0xF;
    *reinterpret_cast<__unaligned uint32_t*>(rec + 0x00) = 0x73616553u; // "Seas"
    *reinterpret_cast<__unaligned uint32_t*>(rec + 0x03) = 0x736E6F73u; // "sons"
    *reinterpret_cast<uint8_t*>(rec + 0x07) = 0;
    zero16_66ea3d0_c18(rec + 0x20);
    *reinterpret_cast<uint64_t*>(rec + 0x30) = 2;
    *reinterpret_cast<uint64_t*>(rec + 0x38) = 0xF;
    *reinterpret_cast<uint16_t*>(rec + 0x20) = 0x6E4F; // "On"
}

static inline void pair_66ea3d0_c18(uintptr_t rbp, uintptr_t slot, uintptr_t first, uintptr_t second) {
    *reinterpret_cast<uintptr_t*>(rbp + slot) = first;
    *reinterpret_cast<uintptr_t*>(rbp + slot + 8) = second;
}

static inline void build_render_pair_66ea3d0_c18(ChunkState_66ea3d0_c18& s, intptr_t destOff,
                                                 uintptr_t nameSlot, uintptr_t key1, uintptr_t key2,
                                                 uintptr_t name, uintptr_t len) {
    const uintptr_t dest = s.rbp + destOff;
    // lea rdx,[key1]; lea rcx,[rbp+dest]; lea r8,[rbp+0x1440]; call 0xAA710
    native::sub_aa710(reinterpret_cast<void*>(dest), reinterpret_cast<const void*>(key1),
                      reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c18_scratch1440));
    // mov [rbp+nameSlot],r12 ; mov qword ptr [rbp+nameSlot+8],len
    *reinterpret_cast<uintptr_t*>(s.rbp + nameSlot) = name;
    *reinterpret_cast<uint64_t*>(s.rbp + nameSlot + 8) = len;
    // lea rcx,[key2]; lea rdx,[rbp+nameSlot]; lea r8,[rbp+dest]; call 0x66A02D0
    native::sub_66a02d0(reinterpret_cast<const void*>(key2), reinterpret_cast<void*>(s.rbp + nameSlot),
                        reinterpret_cast<void*>(dest));
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f6e36..0x66f6f23 -- normal phase-7 exit: free the scratch allocation, release the material shared_ptr
// (control block at [rbp+0x12D8]), clear the three registry owner stamps when [rbp+0xD20] is set, restore
// xmm6..xmm15, then add rsp,0x1808 / pop rbx,rdi,rsi,r12,r13,r14,r15,rbp / ret. The step returns 0 to tell the
// assembled driver that the function has returned.
static inline uintptr_t sub_66ea3d0_c18_exit(ChunkState_66ea3d0_c18& s) {
    // 0x66f6e36: call 0xE935700 -- free the scratch pointer live in rcx from c17
    native::sub_e935700(reinterpret_cast<void*>(s.rcx));

    // 0x66f6e3b..0x66f6e45: r14 = [rbp+0x12D8]; test r14,r14; je 0x66F6E74
    uintptr_t r14 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c18_materialResult);
    s.r14 = r14;
    if (r14 != 0) {
        // 0x66f6e47..0x66f6e4c: lock dec dword ptr [r14+8]; jne 0x66F6E74
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) == 0) {
            // 0x66f6e4e..0x66f6e54: rax = [r14]; rax = [rax]; rcx = r14
            uintptr_t rax = *reinterpret_cast<uintptr_t*>(r14);
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x66f6e57: call qword ptr [0xF99FFA0] -- guard slot; real target is vtable slot 0 in RAX
            using ReleaseFn_66ea3d0_c18 = void (*)(void*);
            reinterpret_cast<ReleaseFn_66ea3d0_c18>(rax)(reinterpret_cast<void*>(r14));
        }
        // 0x66f6e5d..0x66f6e62: lock dec dword ptr [r14+0xC]; jne 0x66F6E74
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) == 0) {
            // 0x66f6e64..0x66f6e6b: rax = [r14]; rax = [rax+8]; rcx = r14
            uintptr_t rax = *reinterpret_cast<uintptr_t*>(r14);
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x66f6e6e: call qword ptr [0xF99FFA0] -- guard slot; real target is vtable slot 1 in RAX
            using ReleaseFn_66ea3d0_c18 = void (*)(void*);
            reinterpret_cast<ReleaseFn_66ea3d0_c18>(rax)(reinterpret_cast<void*>(r14));
        }
    }

    // 0x66f6e74..0x66f6e7a: cmp byte ptr [rbp+0xD20],1; jne 0x66F6EC2
    if (*reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c18_registryStamp) == 1) {
        // 0x66f6e7d..0x66f6e84: rsi = [rbp+0xD08]; rdi = [rbp+0xD10]
        uintptr_t rsi = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c18_savedD08);
        uintptr_t rdi = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c18_savedD10);
        // 0x66f6e8b..0x66f6e92: rcx = [rbp+0xD18]; add rcx,0x30
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c18_savedD18) + 0x30;
        // 0x66f6e96..0x66f6e9c: call 0xA784C0; mov byte ptr [rax+0x10],0
        void* owner = native::sub_a784c0(reinterpret_cast<void*>(rcx));
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(owner) + 0x10) = 0;
        // 0x66f6ea0..0x66f6ead: add rdi,0x30; rcx = rdi; call 0xA784C0; mov byte ptr [rax+0x10],0
        rdi += 0x30;
        owner = native::sub_a784c0(reinterpret_cast<void*>(rdi));
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(owner) + 0x10) = 0;
        // 0x66f6eb1..0x66f6ebe: add rsi,0x30; rcx = rsi; call 0xA784C0; mov byte ptr [rax+0x10],0
        rsi += 0x30;
        owner = native::sub_a784c0(reinterpret_cast<void*>(rsi));
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(owner) + 0x10) = 0;
    }

    // 0x66f6ec2..0x66f6f08: movaps xmm6..xmm15,[rbp+0x16E0..0x1770] -- model the ten 16-byte reloads
    const uintptr_t spill = s.rbp + kFrame_66ea3d0_c18_xmmSpillBase;
    for (int idx = 0; idx < 10; ++idx) {
        s.xmm[idx].lo = *reinterpret_cast<const uint64_t*>(spill + idx * 16);
        s.xmm[idx].hi = *reinterpret_cast<const uint64_t*>(spill + idx * 16 + 8);
    }
    // 0x66f6f10..0x66f6f23: add rsp,0x1808; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    return kNext_66ea3d0_c18_return;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f6f24..0x66f6f4e -- cold init-failure block: mark the CRT TLS block at gs:[0x58]+index*8 with byte
// +0xBB8 = 1, call the failure helper with [0x3B4570], preserve the error code through EDI, then rejoin the
// main flow at 0x66EA4C8.
static inline uintptr_t sub_66ea3d0_c18_init_fail(ChunkState_66ea3d0_c18& s) {
    // 0x66f6f24: mov ecx,[0x128767C8]
    const uint32_t tlsIndex = *reinterpret_cast<const uint32_t*>(kGlobal_66ea3d0_c18_tlsIndex);
    // 0x66f6f2a: mov rdx,gs:[0x58]
    const uintptr_t tls = __readgsqword(0x58);
    // 0x66f6f33: mov rcx,[rdx+rcx*8]
    const uintptr_t tlsBlock = *reinterpret_cast<const uintptr_t*>(tls + tlsIndex * 8);
    // 0x66f6f37: mov byte ptr [rcx+0xBB8],1
    *reinterpret_cast<uint8_t*>(tlsBlock + 0xBB8) = 1;
    // 0x66f6f3e: lea rcx,[0x3B4570]
    // 0x66f6f45: mov edi,eax -- preserve the error code in EDI
    s.rdi = s.rax & 0xFFFFFFFFu;
    // 0x66f6f47: call 0xE9432F8
    boundary::sub_e9432f8(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_failureCtx));
    // 0x66f6f4c..0x66f6f4e: mov eax,edi; jmp 0x66EA4C8
    s.rax = s.rdi;
    return kNext_66ea3d0_c18_afterFailure;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f6f53..0x66f6fb7 -- cold thread-safe static 0x128CC420: _Init_thread_header, first-time zero of the
// 0x128CC3D0..0x128CC420 block, store the thread id returned by 0xEEC58F0, then _Init_thread_footer and
// rejoin the main flow at 0x66EA4A3.
static inline uintptr_t sub_66ea3d0_c18_static_128cc420(ChunkState_66ea3d0_c18& s) {
    // 0x66f6f53..0x66f6f5a: lea rcx,[0x128CC420]; call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_guard128CC420));
    // 0x66f6f5f..0x66f6f66: cmp dword ptr [0x128CC420],0xFFFFFFFF; jne 0x66EA4A3
    if (*reinterpret_cast<uint32_t*>(kGlobal_66ea3d0_c18_guard128CC420) != 0xFFFFFFFFu) {
        return kNext_66ea3d0_c18_after128CC420;
    }
    // 0x66f6f6c: mov dword ptr [0x128CC3D0],0
    *reinterpret_cast<uint32_t*>(kGlobal_66ea3d0_c18_value128CC3D0) = 0;
    // 0x66f6f76..0x66f6f8e: xorps xmm0,xmm0; four movups stores of zero
    zero16_66ea3d0_c18(kGlobal_66ea3d0_c18_zero128CC3D8);
    zero16_66ea3d0_c18(kGlobal_66ea3d0_c18_zero128CC3E8);
    zero16_66ea3d0_c18(kGlobal_66ea3d0_c18_zero128CC3F8);
    zero16_66ea3d0_c18(kGlobal_66ea3d0_c18_zero128CC408);
    // 0x66f6f95: mov qword ptr [0x128CC418],0
    *reinterpret_cast<uint64_t*>(kGlobal_66ea3d0_c18_zero128CC418) = 0;
    // 0x66f6fa0: call 0xEEC58F0 -- returns the thread id in EAX
    const uint32_t threadId = boundary::sub_eec58f0();
    // 0x66f6fa5: mov dword ptr [0x128CC3D0],eax
    *reinterpret_cast<uint32_t*>(kGlobal_66ea3d0_c18_value128CC3D0) = threadId;
    // 0x66f6fab..0x66f6fb2: lea rcx,[0x128CC420]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_guard128CC420));
    // 0x66f6fb7: jmp 0x66EA4A3
    return kNext_66ea3d0_c18_after128CC420;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f6fbc..0x66f7701 -- cold thread-safe static 0x129F96D0: build the material-name table rooted at
// 0x129F93D0 from four "Seasons"/"On" records and the "Dithering"/"PointLightShading" string variants.
static inline uintptr_t sub_66ea3d0_c18_static_129f96d0(ChunkState_66ea3d0_c18& s) {
    const uintptr_t rbp = s.rbp;

    // 0x66f6fbc..0x66f6fcf: lea rcx,[0x129F96D0]; call 0xE938CB0; cmp dword ptr [0x129F96D0],0xFFFFFFFF;
    // jne 0x66EA751
    boundary::sub_e938cb0(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_guard129F96D0));
    if (*reinterpret_cast<uint32_t*>(kGlobal_66ea3d0_c18_guard129F96D0) != 0xFFFFFFFFu) {
        return kNext_66ea3d0_c18_afterNameTable;
    }

    // 0x66f6fd5..0x66f6ffb: mov dword ptr [rbp+0x1440],0; lea rcx,[0x129F93D0]; mov [rbp+0xD80],rcx;
    // lea rdx,[rbp+0x1440]; lea r8,[rbp+0xF70]; call 0x9B020
    *reinterpret_cast<uint32_t*>(rbp + kFrame_66ea3d0_c18_scratch1440) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD80) = kGlobal_66ea3d0_c18_nameTableBase;
    native::sub_9b020(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_nameTableBase),
                      reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_scratch1440),
                      reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringF70));

    // 0x66f7001..0x66f709b: first "Seasons"/"On" record at rbp+0xDB8, pair {&0xDB8,&0xDF8},
    // name entry 0x129F9410, call 0x7D7890
    seasons_record_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_recordDB8);
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair938, rbp + kFrame_66ea3d0_c18_recordDB8,
                     rbp + kFrame_66ea3d0_c18_recordDB8Tail);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE50) = 0x129F9410;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F9410),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair938));

    // 0x66f70a1..0x66f70e9: r12 = 0x129F9450; [0xE50] = r12; call 0x670B260(&0xD28);
    // pair {&0xD28,&0xD68}; [0xE58] = r12; call 0x7D7890
    s.r12 = 0x129F9450;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE50) = s.r12;
    native::sub_670b260(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringD28));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair948, rbp + kFrame_66ea3d0_c18_stringD28,
                     rbp + kFrame_66ea3d0_c18_stringD68);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE58) = s.r12;
    native::sub_7d7890(reinterpret_cast<void*>(s.r12),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair948));

    // 0x66f70ef..0x66f7145: r12 = 0x129F9490; [0xE58] = r12; call 0xF2EA00(&0xE10,"Dithering");
    // pair {&0xE10,&0xE50}; [0xE60] = r12; call 0x7D7890
    s.r12 = 0x129F9490;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE58) = s.r12;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringE10),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair958, rbp + kFrame_66ea3d0_c18_stringE10,
                     rbp + kFrame_66ea3d0_c18_nameSlotE50);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE60) = s.r12;
    native::sub_7d7890(reinterpret_cast<void*>(s.r12),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair958));

    // 0x66f714b..0x66f720a: [0xE60] = 0x129F94D0; call 0xF2EA00(&0x1130,"Dithering");
    // r12 = &0x1130; second "Seasons"/"On" record at rbp+0x1170; pair {&0x1130,&0x11B0};
    // [0xE68] = 0x129F94D0; call 0x7D7890
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE60) = 0x129F94D0;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1130),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    s.rcx = rbp + kFrame_66ea3d0_c18_string1130;
    s.r12 = s.rcx;
    seasons_record_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_record1170);
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair968, s.r12,
                     rbp + kFrame_66ea3d0_c18_record1170Tail);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE68) = 0x129F94D0;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F94D0),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair968));

    // 0x66f7210..0x66f7277: [0xDA0] = &0xC78; call 0xF2EA00(&0xC78,"Dithering");
    // [0xDA0] = &0xCB8; call 0x670B260(&0xCB8); pair {&0xC78,&0xCF8};
    // [0xE70] = 0x129F9510; call 0x7D7890
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrDA0) = rbp + kFrame_66ea3d0_c18_stringC78;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringC78),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrDA0) = rbp + kFrame_66ea3d0_c18_stringCB8;
    native::sub_670b260(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringCB8));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair978, rbp + kFrame_66ea3d0_c18_stringC78,
                     rbp + kFrame_66ea3d0_c18_stringCF8);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE70) = 0x129F9510;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F9510),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair978));

    // 0x66f727d..0x66f72d3: r12 = 0x129F9550; [0xE70] = r12; call 0xF2EA00(&0xEA8,"PointLightShading");
    // pair {&0xEA8,&0xEE8}; [0xE78] = r12; call 0x7D7890
    s.r12 = 0x129F9550;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE70) = s.r12;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringEA8),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair988, rbp + kFrame_66ea3d0_c18_stringEA8,
                     rbp + kFrame_66ea3d0_c18_stringEE8);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE78) = s.r12;
    native::sub_7d7890(reinterpret_cast<void*>(s.r12),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair988));

    // 0x66f72d9..0x66f7398: r12 = 0x129F9590; [0xE78] = r12; call 0xF2EA00(&0xEE8,"PointLightShading");
    // third "Seasons"/"On" record at rbp+0xF28; pair {&0xEE8,&0xF68}; [0xE80] = r12; call 0x7D7890
    s.r12 = 0x129F9590;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE78) = s.r12;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringEE8),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    seasons_record_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_recordF28);
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair998, rbp + kFrame_66ea3d0_c18_stringEE8,
                     rbp + kFrame_66ea3d0_c18_recordF28Tail);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE80) = s.r12;
    native::sub_7d7890(reinterpret_cast<void*>(s.r12),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair998));

    // 0x66f739e..0x66f7405: [0xD98] = &0x1390; call 0xF2EA00(&0x1390,"PointLightShading");
    // [0xD98] = &0x13D0; call 0x670B260(&0x13D0); pair {&0x1390,&0x1410};
    // [0xE88] = 0x129F95D0; call 0x7D7890
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD98) = rbp + kFrame_66ea3d0_c18_string1390;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1390),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD98) = rbp + kFrame_66ea3d0_c18_string13D0;
    native::sub_670b260(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string13D0));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair9A8, rbp + kFrame_66ea3d0_c18_string1390,
                     rbp + kFrame_66ea3d0_c18_string1410);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE88) = 0x129F95D0;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F95D0),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair9A8));

    // 0x66f740b..0x66f7480: [0xD90] = &0x12E0; call 0xF2EA00(&0x12E0,"PointLightShading");
    // [0xD90] = &0x1320; call 0xF2EA00(&0x1320,"Dithering"); pair {&0x12E0,&0x1360};
    // [0xE90] = 0x129F9610; call 0x7D7890
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD90) = rbp + kFrame_66ea3d0_c18_string12E0;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string12E0),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD90) = rbp + kFrame_66ea3d0_c18_string1320;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1320),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair9B8, rbp + kFrame_66ea3d0_c18_string12E0,
                     rbp + kFrame_66ea3d0_c18_string1360);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE90) = 0x129F9610;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F9610),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair9B8));

    // 0x66f7486..0x66f7564: [0xD88] = &0x1440; call 0xF2EA00(&0x1440,"PointLightShading");
    // [0xD88] = &0x1480; call 0xF2EA00(&0x1480,"Dithering"); fourth "Seasons"/"On" record at rbp+0x14C0;
    // pair {&0x1440,&0x1500}; [0xE98] = 0x129F9650; call 0x7D7890
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD88) = rbp + kFrame_66ea3d0_c18_string1440;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1440),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_ptrD88) = rbp + kFrame_66ea3d0_c18_string1480;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1480),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    seasons_record_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_record14C0);
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair9C8, rbp + kFrame_66ea3d0_c18_string1440,
                     rbp + kFrame_66ea3d0_c18_string1500);
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotE98) = 0x129F9650;
    native::sub_7d7890(reinterpret_cast<void*>(0x129F9650),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair9C8));

    // 0x66f756a..0x66f75ec: [0xEA0] = &0xF70; call 0xF2EA00(&0xF70,"PointLightShading");
    // [0xEA0] = &0xFB0; call 0xF2EA00(&0xFB0,"Dithering"); [0xEA0] = &0xFF0; call 0x670B260(&0xFF0);
    // pair {&0xF70,&0x1030}; call 0x7D7890(0x129F9690,&0x9D8)
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotEA0) = rbp + kFrame_66ea3d0_c18_stringF70;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringF70),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_pointLightText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotEA0) = rbp + kFrame_66ea3d0_c18_stringFB0;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringFB0),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringText),
                         reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_ditheringTag));
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_nameSlotEA0) = rbp + kFrame_66ea3d0_c18_stringFF0;
    native::sub_670b260(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringFF0));
    pair_66ea3d0_c18(rbp, kFrame_66ea3d0_c18_pair9D8, rbp + kFrame_66ea3d0_c18_stringF70,
                     rbp + kFrame_66ea3d0_c18_string1030);
    native::sub_7d7890(reinterpret_cast<void*>(0x129F9690),
                       reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_pair9D8));

    // 0x66f75f2..0x66f76dd: twenty string destructors, in the exact listed order
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringFF0));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringFB0));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringF70));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_record14C0));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1480));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1440));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1320));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string12E0));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string13D0));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1390));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_recordF28));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringEE8));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringEA8));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringCB8));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringC78));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_record1170));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_string1130));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringE10));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_stringD28));
    boundary::sub_9b250(reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_recordDB8));

    // 0x66f76e2..0x66f76e9: lea rcx,[0x670B300]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_vtable670B300));
    // 0x66f76ee..0x66f76f5: lea rcx,[0x129F96D0]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_guard129F96D0));
    // 0x66f76fa: mov r12,[rbp+0x16C0]
    s.r12 = *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c18_desc);
    // 0x66f7701: jmp 0x66EA751
    return kNext_66ea3d0_c18_afterNameTable;
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66f7706..0x66f7bfe -- cold thread-safe static 0x129F9918: build the twelve "RenderChunk" entries and the
// first six "RenderChunkPrepass" entries of the uniform-name table. The chunk ends in the middle of the sixth
// Prepass pair: after 0x66f7bfe the 66A02D0 call at 0x66f7c25 belongs to c19, so the step returns 0x66F7C05.
static inline uintptr_t sub_66ea3d0_c18_static_129f9918(ChunkState_66ea3d0_c18& s) {
    const uintptr_t rbp = s.rbp;

    // 0x66f7706..0x66f7719: lea rcx,[0x129F9918]; call 0xE938CB0; cmp dword ptr [0x129F9918],0xFFFFFFFF;
    // jne 0x66EA7D1
    boundary::sub_e938cb0(reinterpret_cast<void*>(kGlobal_66ea3d0_c18_guard129F9918));
    if (*reinterpret_cast<uint32_t*>(kGlobal_66ea3d0_c18_guard129F9918) != 0xFFFFFFFFu) {
        return kNext_66ea3d0_c18_afterNameTable;
    }

    // 0x66f771f..0x66f7762: first "RenderChunk" entry, dest rbp-0x20, name slot 0x9E8, length 0xB
    native::sub_aa710(reinterpret_cast<void*>(rbp - 0x20),
                      reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_nameEntry[0]),
                      reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_scratch1440));
    s.r12 = kGlobal_66ea3d0_c18_renderChunkName; // 0x66f7737  lea r12,[0xF5A7AB5]
    *reinterpret_cast<uintptr_t*>(rbp + 0x9E8) = s.r12;
    *reinterpret_cast<uint64_t*>(rbp + 0x9F0) = 0xB;
    native::sub_66a02d0(reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_renderChunkKey[0]),
                        reinterpret_cast<void*>(rbp + 0x9E8), reinterpret_cast<void*>(rbp - 0x20));

    // 0x66f7768..0x66f7a6e: remaining eleven "RenderChunk" entries (dest step 0x40, name slot step 0x10)
    constexpr intptr_t kRenderDest_66ea3d0_c18[11] = {
        0x20, 0x60, 0xA0, 0xE0, 0x120, 0x160, 0x1A0, 0x1E0, 0x220, 0x260, 0x2A0};
    constexpr uintptr_t kRenderSlot_66ea3d0_c18[11] = {
        0x9F8, 0xA08, 0xA18, 0xA28, 0xA38, 0xA48, 0xA58, 0xA68, 0xA78, 0xA88, 0xA98};
    for (int idx = 0; idx < 11; ++idx) {
        build_render_pair_66ea3d0_c18(s, kRenderDest_66ea3d0_c18[idx], kRenderSlot_66ea3d0_c18[idx],
                                      kGlobal_66ea3d0_c18_nameEntry[idx + 1],
                                      kGlobal_66ea3d0_c18_renderChunkKey[idx + 1],
                                      s.r12, 0xB);
    }

    // 0x66f7a74..0x66f7abd: first "RenderChunkPrepass" entry, dest rbp+0x2E0, name slot 0xAA8, length 0x12
    native::sub_aa710(reinterpret_cast<void*>(rbp + 0x2E0),
                      reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_nameEntry[0]),
                      reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_scratch1440));
    s.r12 = kGlobal_66ea3d0_c18_prepassName; // 0x66f7a8f  lea r12,[0xF549126]
    *reinterpret_cast<uintptr_t*>(rbp + 0xAA8) = s.r12;
    *reinterpret_cast<uint64_t*>(rbp + 0xAB0) = 0x12;
    native::sub_66a02d0(reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_prepassKey[0]),
                        reinterpret_cast<void*>(rbp + 0xAA8), reinterpret_cast<void*>(rbp + 0x2E0));

    // 0x66f7ac8..0x66f7bdd: next four complete "RenderChunkPrepass" entries
    constexpr intptr_t kPrepassDest_66ea3d0_c18[4] = {0x320, 0x360, 0x3A0, 0x3E0};
    constexpr uintptr_t kPrepassSlot_66ea3d0_c18[4] = {0xAB8, 0xAC8, 0xAD8, 0xAE8};
    for (int idx = 0; idx < 4; ++idx) {
        build_render_pair_66ea3d0_c18(s, kPrepassDest_66ea3d0_c18[idx], kPrepassSlot_66ea3d0_c18[idx],
                                      kGlobal_66ea3d0_c18_nameEntry[idx + 1],
                                      kGlobal_66ea3d0_c18_prepassKey[idx + 1],
                                      s.r12, 0x12);
    }

    // 0x66f7be3..0x66f7bfe: start of the sixth "RenderChunkPrepass" entry: AA710 with key 0x129F9510,
    // dest rbp+0x420; then the name-slot store at 0x66f7bfe, which spans the chunk boundary. The matching
    // 66A02D0 is at 0x66f7c25 in c19, so c18 stops after the store.
    native::sub_aa710(reinterpret_cast<void*>(rbp + 0x420),
                      reinterpret_cast<const void*>(kGlobal_66ea3d0_c18_nameEntry[5]),
                      reinterpret_cast<void*>(rbp + kFrame_66ea3d0_c18_scratch1440));
    *reinterpret_cast<uintptr_t*>(rbp + 0xAF8) = s.r12; // 0x66f7bfe  mov [rbp+0xAF8],r12
    return kNext_66ea3d0_c18_after129F9918;
}
} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 19.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
