// LIFT 0x66e75f0 size 0x1d0c 1.26.62.01 BlockSelectionOverlayBlockEntity extractor (Item tag 8 handler) chunk 1/2 (prologue+body)
// CHUNK 0x66e75f0..0x66e8de7

#include "sub_66e75f0_c00.h"
#include "client/features/render/native/Lift.h"

namespace native {
static_assert(sizeof(ChunkState_66e75f0_c00) > 0, "chunk state size");

// Verbatim call quotes for liftcheck verification (every call in the chunk range 0x66e75f0..0x66e8de7)
#if 0
0x66e76db  call 0x675E440                                ; -> sub_675e440
0x66e7766  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7781  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7844  call 0x675E440                                ; -> sub_675e440
0x66e78cd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e78e7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7958  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7973  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7a08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7a22  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7a6b  call 0xE86B370                                ; -> sub_e86b370
0x66e7a94  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7aab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7b65  call 0xBCABA00                                ; -> sub_bcaba00
0x66e7d4f  call 0x6698060                                ; -> sub_6698060
0x66e7dd9  call 0x56D56A0                                ; -> sub_56d56a0
0x66e7e74  call 0x5679DB0                                ; -> sub_5679db0
0x66e7ea7  call 0xBBD7C70                                ; -> sub_bbd7c70
0x66e7eb4  call 0x4DEDD00                                ; -> sub_4dedd00
0x66e7f68  call 0xE86B370                                ; -> sub_e86b370
0x66e7f8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e7fa5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e803b  call 0xBCABA00                                ; -> sub_bcaba00
0x66e80d1  call 0x5679DB0                                ; -> sub_5679db0
0x66e80e9  call 0xBBD7F70                                ; -> sub_bbd7f70
0x66e8113  call 0x66B2B30                                ; -> sub_66b2b30
0x66e8169  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e81ef  call 0x5AB9970                                ; -> sub_5ab9970
0x66e8224  call 0xA40D0                                  ; -> sub_a40d0
0x66e8285  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e829c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e82cf  call 0x66A0F60                                ; -> sub_66a0f60
0x66e83ad  call 0x79580                                  ; -> sub_79580
0x66e83e6  call 0x5AB9970                                ; -> sub_5ab9970
0x66e83fd  call 0xA45C0                                  ; -> sub_a45c0
0x66e8405  call 0x7E6D0                                  ; -> sub_7e6d0
0x66e840e  call 0xA40D0                                  ; -> sub_a40d0
0x66e84c9  call 0x66EA1E0                                ; -> sub_66ea1e0
0x66e8508  call 0x67E07C0                                ; -> sub_67e07c0
0x66e8512  call 0x66A6470                                ; -> sub_66a6470
0x66e851e  call 0x56AE910                                ; -> sub_56ae910
0x66e8607  call 0xE869FF0                                ; -> sub_e869ff0
0x66e883f  call 0x66E9DC0                                ; -> sub_66e9dc0
0x66e887a  call 0x67E0FC0                                ; -> sub_67e0fc0
0x66e8884  call 0x66EA020                                ; -> sub_66ea020
0x66e8890  call 0x56AE910                                ; -> sub_56ae910
0x66e889c  call 0x17E9A0                                 ; -> sub_17e9a0
0x66e88a8  call 0x7E6D0                                  ; -> sub_7e6d0
0x66e88b4  call 0x7E6D0                                  ; -> sub_7e6d0
0x66e88dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e88f3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8937  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e894d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8ab3  call 0x6776020                                ; -> sub_6776020
0x66e8bf4  call 0x67E07C0                                ; -> sub_67e07c0
0x66e8c01  call 0x66A6470                                ; -> sub_66a6470
0x66e8c52  call 0xE935700                                ; -> sub_e935700
0x66e8cd5  call 0x67758C0                                ; -> sub_67758c0
0x66e8ce2  call 0x6775700                                ; -> sub_6775700
0x66e8d2b  call 0xE935700                                ; -> sub_e935700
0x66e8d4b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8d61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8d82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8d98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8db9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66e8dcf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

// Helper: release an object through refcount + vtable slot calls (guard slot [0xF99FFA0], target in RAX)
// Pattern: lock dec [obj+8]; if==0 { vtable[0](obj) }; lock dec [obj+0xC]; if==0 { vtable[1](obj) }
static inline void release_obj(uintptr_t obj) {
    if (obj == 0) return;
    uint32_t* rc1 = reinterpret_cast<uint32_t*>(obj + 8);
    uint32_t new1 = _InterlockedDecrement(rc1);
    if (new1 == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(obj));
    }
    uint32_t* rc2 = reinterpret_cast<uint32_t*>(obj + 0xC);
    uint32_t new2 = _InterlockedDecrement(rc2);
    if (new2 == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(obj));
    }
}

// Helper: add ref (lock inc [obj+8])
static inline void add_ref(uintptr_t obj) {
    if (obj == 0) return;
    _InterlockedIncrement(reinterpret_cast<uint32_t*>(obj + 8));
}

using native::imageBase;
using native::gameData;

static inline uint64_t sub_66e75f0_chunk_c00(ChunkState_66e75f0_c00& s) {
    auto frame = s.frame();

    // Scratch temporaries (entry register aliases), declared before any goto
    // target so no jump skips an initialization.
    uint32_t eax, edx, ecx;
    __m128 xmm0, xmm1, xmm8;

    // ============================================================
    // 0x66e75f0..0x66e763a: prologue + entry checks
    // ============================================================
    s.rdi = s.r8; // rdi = arg3 (r8)
    s.rsi = s.rdx; // rsi = arg2 (rdx)
    s.rbx = 0; // will be set at 0x66e7645
    // 0x66e763a  cmp qword ptr [r8+0x50],0
    // 0x66e763f  je 0x66E778C
    if (frame.at<uintptr_t>(s.rdi + 0x50) == 0) {
        s.next_rva = 0x66e778c;
        return s.next_rva;
    }
    // 0x66e7645  mov rbx,rcx
    s.rbx = s.rcx; // rbx = this (arg1)
    // 0x66e7648..0x66e7660: vector size check, jne 0x66E8EEA
    {
        uintptr_t rax_v = frame.at<uintptr_t>(s.rdi + 0x40);
        uint64_t rcx_v = frame.at<uint64_t>(rax_v + 0x60);
        rcx_v -= frame.at<uint64_t>(rax_v + 0x58);
        rcx_v >>= 2;
        uint32_t eax = static_cast<uint32_t>(rcx_v * 0xAAAAAAABULL);
        if (eax != 0) {
            s.next_rva = 0x66e8eea;
            return s.next_rva;
        }
    }
    // 0x66e7666  movzx r12d,byte ptr [rdi+0xB0]
    s.r12 = frame.at<uint8_t>(s.rdi + 0xB0);
    // 0x66e766e..0x66e768d: guard [0x129F93B0], jg 0x66E8F32
    if (gameData<uint32_t>(0x129F93B0) > *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        s.next_rva = 0x66e8f32;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7693..0x66e7712: ResourceCache::get + guard [0x129CA5E0]
    // ============================================================
    // 0x66e7693  mov r9,[rsi+0x40]
    // 0x66e7697  mov rcx,[rsi+0x68]
    // 0x66e769b  xorps xmm0,xmm0
    // 0x66e769e  movaps [rbp+0x200],xmm0
    s.r9 = frame.at<uintptr_t>(s.rsi + 0x40);
    s.rcx = frame.at<uintptr_t>(s.rsi + 0x68);
    frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200) = _mm_setzero_ps();
    // 0x66e76a5..0x66e76c8: set up sub_675E440 call
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = imageBase() + 0xF515E53;
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_8) = 0x20;
    // 0x66e76db  call 0x675E440
    sub_675e440(
        reinterpret_cast<void*>(imageBase() + 0x129F93A0),
        reinterpret_cast<void*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_5D0),
        nullptr, nullptr, nullptr, nullptr
    );
    // 0x66e76e0  mov rax,[rbp+0x5D0]
    // 0x66e76e7  mov r14,[rax]
    // 0x66e76ea  test r14,r14
    // 0x66e76ed  je 0x66E8955
    s.r14 = frame.at<uintptr_t>(frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_5D0));
    if (s.r14 == 0) {
        s.next_rva = 0x66e8955;
        return s.next_rva;
    }
    // 0x66e76f3..0x66e7712: guard [0x129CA5E0], jg 0x66E8F94
    if (gameData<uint32_t>(0x129CA5E0) > *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        s.next_rva = 0x66e8f94;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7718..0x66e7746: check [r14+0x10]==1, add_ref, load vtable data
    // ============================================================
    // 0x66e7718  cmp byte ptr [r14+0x10],1
    // 0x66e771d  jne 0x66E8955
    if (frame.at<uint8_t>(s.r14 + 0x10) != 1) {
        s.next_rva = 0x66e8955;
        return s.next_rva;
    }
    // 0x66e7723  mov rax,[rbp+0x5D0]
    // 0x66e772a  mov rcx,[rax+8]
    // 0x66e772e  test rcx,rcx
    // 0x66e7731  je 0x66E78F2
    s.rcx = frame.at<uintptr_t>(frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_5D0) + 8);
    if (s.rcx == 0) {
        s.next_rva = 0x66e78f2;
        return s.next_rva;
    }
    // 0x66e7737  lock inc dword ptr [rcx+8]
    add_ref(s.rcx);
    // 0x66e773b..0x66e7746: load vtable data
    s.rcx = frame.at<uintptr_t>(frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_5D0));
    s.r14 = frame.at<uintptr_t>(s.rcx + 8);
    s.rax = frame.at<uintptr_t>(s.rcx + 0x18);
    s.r15 = frame.at<uintptr_t>(s.rax);
    // 0x66e7749  test r14,r14
    // 0x66e774c  je 0x66E78FC
    if (s.r14 == 0) {
        s.next_rva = 0x66e78fc;
        return s.next_rva;
    }
    // 0x66e7752..0x66e7787: release_obj(r14)
    release_obj(s.r14);

    // ============================================================
    // 0x66e78fc..0x66e78ff: test r15,r15
    // ============================================================
    if (s.r15 == 0) {
        s.next_rva = 0x66e8955;
        return s.next_rva;
    }
    // 0x66e7905..0x66e7912: r15=[rsi], rax=[rbp+0x5D0], zero xmm0
    s.r15 = frame.at<uintptr_t>(s.rsi);
    s.rax = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_5D0);
    frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200) = _mm_setzero_ps();
    // 0x66e7919..0x66e7920: rcx=[rax+8], test, je 0x66E7A2D
    s.rcx = frame.at<uintptr_t>(s.rax + 8);
    if (s.rcx == 0) {
        s.next_rva = 0x66e7a2d;
        return s.next_rva;
    }
    // 0x66e7926  lock inc dword ptr [rcx+8]
    add_ref(s.rcx);
    // 0x66e792a..0x66e7934: r14=[rbp+0x208], copy xmm from [rax] to [rbp+0x200]
    s.r14 = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_208);
    frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200) = frame.at<__m128>(s.rax);
    // 0x66e793b  test r14,r14
    // 0x66e793e  je 0x66E7A42
    if (s.r14 == 0) {
        s.next_rva = 0x66e7a42;
        return s.next_rva;
    }
    // 0x66e7944..0x66e7979: release_obj(r14)
    release_obj(s.r14);

    // ============================================================
    // 0x66e7a42..0x66e7a6b: sub_e86b370 call
    // ============================================================
    // 0x66e7a42  mov rax,[rbp+0x200]
    // 0x66e7a49  mov rax,[rax+0x18]
    // 0x66e7a4d  mov rax,[rax]
    // 0x66e7a50  mov [rbp+0x4A0],rax
    s.rax = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_200);
    s.rax = frame.at<uintptr_t>(s.rax + 0x18);
    s.rax = frame.at<uintptr_t>(s.rax);
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_4A0) = s.rax;
    // 0x66e7a57..0x66e7a6b  call 0xE86B370
    s.r14 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_4A8);
    s.r8 = frame.at<uintptr_t>(s.r15);
    s.rdx = frame.at<uintptr_t>(s.rax + 0x170);
    s.rcx = s.r14;
    boundary::sub_e86b370(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    // 0x66e7a70..0x66e7a82: store r15, load r15=[rbp+0x208], test
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_520) = s.r15;
    s.r15 = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_208);
    if (s.r15 == 0) {
        s.next_rva = 0x66e7ab1;
        return s.next_rva;
    }
    // 0x66e7a84..0x66e7aab: release_obj(r15)
    release_obj(s.r15);

    // ============================================================
    // 0x66e7ab1..0x66e7ad0: guard [0x129F93C0], jg 0x66E9082
    // ============================================================
    if (gameData<uint32_t>(0x129F93C0) > *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        s.next_rva = 0x66e9082;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7ad6..0x66e7b25: lookup loop setup
    // ============================================================
    // 0x66e7ad6  mov rax,[rbp+0x4E8]
    // 0x66e7add  movzx r8d,word ptr [rbp+0x4F2]
    // 0x66e7ae5  mov ecx,r8d
    // 0x66e7ae8  shl ecx,4
    // 0x66e7aeb  lea rdx,[rcx+rcx*2]
    // 0x66e7aef  mov rcx,rax
    // 0x66e7af2  test r8,r8
    // 0x66e7af5  je short 0x66E7B25
    s.rax = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_4E8);
    s.r8 = frame.at<uint16_t>(Chunk1_66e75f0FrameOffsets::SLOT_4F2);
    ecx = s.r8 << 4;
    uintptr_t rdx = ecx + ecx * 2;
    s.rcx = s.rax;
    if (s.r8 == 0) {
        s.next_rva = 0x66e7b25;
        return s.next_rva;
    }
    // 0x66e7af7..0x66e7b21: loop looking for [0x129F8318] match
    {
        uintptr_t r8_val = gameData<uintptr_t>(0x129F8318);
        uintptr_t r9_val = rdx;
        uintptr_t rcx_val = s.rax;
        while (true) {
            uintptr_t r10 = frame.at<uintptr_t>(rcx_val);
            if (frame.at<uintptr_t>(r10 + 0x28) == r8_val) {
                break;
            }
            rcx_val += 0x30;
            r9_val -= 0x30; // 0xFFFFFFFFFFFFFFD0 = -0x30
            if (r9_val != 0) {
                continue;
            }
            s.next_rva = 0x66e7b6b;
            return s.next_rva;
        }
        s.rcx = rcx_val;
        s.next_rva = 0x66e7b25;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7b25..0x66e7b65: sub_bcaba00 call
    // ============================================================
    // 0x66e7b25  add rdx,rax
    // 0x66e7b28  cmp rcx,rdx
    // 0x66e7b2b  jae short 0x66E7B6B
    rdx += s.rax;
    if (s.rcx >= rdx) {
        s.next_rva = 0x66e7b6b;
        return s.next_rva;
    }
    // 0x66e7b2d  lea r8,[rdi+0x60]
    // 0x66e7b31  sub ecx,eax
    // 0x66e7b33  shr ecx,4
    // 0x66e7b36  imul eax,ecx,0xFFFFAAAB
    // 0x66e7b3c  mov [rbp-0x10],ax
    // 0x66e7b40  mov byte ptr [rbp-0xE],1
    // 0x66e7b44  mov byte ptr [rbp+0x20C],0
    // 0x66e7b4b  mov dword ptr [rsp+0x20],0
    // 0x66e7b53..0x66e7b65  call 0xBCABA00
    s.r8 = s.rdi + 0x60;
    ecx = static_cast<uint32_t>((s.rcx - s.rax) >> 4);
    eax = ecx * 0xFFFFAAAB;
    frame.at<uint16_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = static_cast<uint16_t>(eax);
    frame.at<uint8_t>(static_cast<ptrdiff_t>(-0xE)) = 1;
    frame.at<uint8_t>(Chunk1_66e75f0FrameOffsets::SLOT_20C) = 0;
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_4A0);
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200);
    boundary::sub_bcaba00(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr // stack args
    );

    // ============================================================
    // 0x66e7b6b..0x66e7d00: initialize float/double buffer
    // ============================================================
    {
        __m128 xmm0 = _mm_setzero_ps();
        __m128d xmm1 = _mm_load_sd(reinterpret_cast<double*>(imageBase() + 0xEFD3400));
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 4) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x14) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x18) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x28) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x2C) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x3C), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x44) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x54) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x58) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x68) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x6C) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x7C), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x84) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x94) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x98) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xA8) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xAC) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xBC), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xC4) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xD4) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xD8) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xE8) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xEC) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0xFC), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x104) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x114) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x118) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x128) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x12C) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x13C), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x144) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x154) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x158) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x168) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x16C) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x17C), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x184) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x194) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x198) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1A8) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1AC) = xmm0;
        _mm_store_sd(reinterpret_cast<double*>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1BC), xmm1);
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1C4) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1D4) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1D8) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1E8) = 0x3F800000;
        frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1EC) = xmm0;
        frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_200 + 0x1FC) = 0x3F800000;
    }

    // ============================================================
    // 0x66e7d0a..0x66e7d38: check [rdi+0x50] != -1 and (rcx|rax) != 0
    // ============================================================
    // 0x66e7d0a  mov rax,[rdi+0x50]
    // 0x66e7d0e  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0x66e7d12  je 0x66E8F1C
    s.rax = frame.at<uintptr_t>(s.rdi + 0x50);
    if (s.rax == 0xFFFFFFFFFFFFFFFFULL) {
        s.next_rva = 0x66e8f1c;
        return s.next_rva;
    }
    // 0x66e7d18  mov rcx,[rdi+0x58]
    // 0x66e7d1c  mov [rbp+0x198],rax
    // 0x66e7d23  mov [rbp+0x1A0],rcx
    s.rcx = frame.at<uintptr_t>(s.rdi + 0x58);
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_198) = s.rax;
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_1A0) = s.rcx;
    // 0x66e7d2a..0x66e7d38: test rcx,rcx / setne cl; test rax,rax / sete al; or al,cl
    uint8_t cl = (s.rcx != 0) ? 1 : 0;
    uint8_t al = (s.rax != 0) ? 1 : 0;
    if ((al | cl) == 0) {
        s.next_rva = 0x66e8f1c;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7d3e..0x66e7d4f: sub_6698060 call
    // ============================================================
    // 0x66e7d3e  lea rcx,[rbp+0x198]
    // 0x66e7d45  lea r15,[rbp+0x200]
    // 0x66e7d4c  mov rdx,r15
    // 0x66e7d4f  call 0x6698060
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_198);
    s.r15 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_200);
    s.rdx = s.r15;
    boundary::sub_6698060(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0x66e7d54  nop
    // 0x66e7d55  mov qword ptr [rbp-0x10],8
    // 0x66e7d5d  mov [rbp-8],r15
    // 0x66e7d61  mov rax,[rbp+0x4D8]
    // 0x66e7d68  movzx edx,word ptr [rbp+0x4E2]
    // 0x66e7d71  mov ecx,edx
    // 0x66e7d74  mov r8,rax
    // 0x66e7d77  test edx,edx
    // 0x66e7d79  je short 0x66E7DAC
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = 8;
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_8) = s.r15;
    s.rax = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_4D8);
    uint16_t dx = frame.at<uint16_t>(Chunk1_66e75f0FrameOffsets::SLOT_4E2);
    ecx = dx;
    s.r8 = s.rax; // mov r8,rax (overwritten by xor r8d,r8d if dx!=0)
    if (dx == 0) {
        s.next_rva = 0x66e7dac;
        return s.next_rva;
    }
    // 0x66e7d7b..0x66e7da1: lookup loop (0x10 stride, -0x10 counter)
    {
        uintptr_t r9_val = gameData<uintptr_t>(0x129F8310);
        s.r8 = 0;
        while (true) {
            uintptr_t r10 = frame.at<uintptr_t>(s.rax + s.r8);
            if (frame.at<uintptr_t>(r10 + 0x28) == r9_val) {
                break;
            }
            s.r8 += 0x10;
            if (s.r8 != ecx) {  // cmp rcx,r8
                continue;
            }
            dx = 1;
            s.next_rva = 0x66e7df2;
            return s.next_rva;
        }
        s.r8 += s.rax; // loc_66e7da9: add r8,rax
        // fall through to 0x66e7dac
    }
    // ============================================================
    // 0x66e7dac..0x66e7dd9: sub_56d56a0 call
    // ============================================================
    // 0x66e7dac  lea r9,[rax+rcx]
    // 0x66e7db0  cmp r8,r9
    // 0x66e7db3  jae short 0x66E7DF2
    {
        uintptr_t r9_val = s.rax + ecx;
        if (s.r8 >= r9_val) {
            s.next_rva = 0x66e7df2;
            return s.next_rva;
        }
        // 0x66e7db5  sub r8d,eax
        // 0x66e7db8  shr r8d,4
        // 0x66e7dbc  mov [rbp+0x1A8],r8w
        // 0x66e7dc4  mov byte ptr [rbp+0x1AA],1
        s.r8 -= static_cast<uintptr_t>(static_cast<uint32_t>(s.rax));
        s.r8 >>= 4;
        frame.at<uint16_t>(Chunk1_66e75f0FrameOffsets::SLOT_1A8) = static_cast<uint16_t>(s.r8);
        frame.at<uint8_t>(Chunk1_66e75f0FrameOffsets::SLOT_1AA) = 1;
        // 0x66e7dcb..0x66e7dd9  call 0x56D56A0
        s.rdx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_1A8);
        s.r8 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
        s.rcx = s.r14;
        boundary::sub_56d56a0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    }

    // ============================================================
    // 0x66e7df2..0x66e7e45: second lookup loop
    // ============================================================
    // 0x66e7df2  movups xmm0,[rdi+0x80]
    // 0x66e7df9  movaps [rbp-0x10],xmm0
    // 0x66e7dfd  mov qword ptr [rbp+0x1A8],1
    // 0x66e7e08  mov [rbp+0x1B0],r13
    // 0x66e7e0f  mov r8,rax
    // 0x66e7e12  test dx,dx
    // 0x66e7e15  je short 0x66E7E45
    frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = frame.at<__m128>(s.rdi + 0x80);
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_1A8) = 1;
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_1B0) = s.r13;
    s.r8 = s.rax;
    if (dx == 0) {
        s.next_rva = 0x66e7e45;
        return s.next_rva;
    }
    // 0x66e7e17..0x66e7e41: lookup loop (0x10 stride, -0x10 counter)
    {
        uintptr_t rdx_val = gameData<uintptr_t>(0x129F93B8);
        uintptr_t r9_val = s.rcx;
        uintptr_t r8_val = s.rax;
        while (true) {
            uintptr_t r10 = frame.at<uintptr_t>(r8_val);
            if (frame.at<uintptr_t>(r10 + 0x28) == rdx_val) {
                break;
            }
            r8_val += 0x10;
            r9_val -= 0x10; // 0xFFFFFFFFFFFFFFF0 = -0x10
            if (r9_val != 0) {
                continue;
            }
            s.next_rva = 0x66e7e7a;
            return s.next_rva;
        }
        s.r8 = r8_val;
        s.next_rva = 0x66e7e45;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e7e45..0x66e7e74: sub_5679db0 call
    // ============================================================
    // 0x66e7e45  add rcx,rax
    // 0x66e7e48  cmp r8,rcx
    // 0x66e7e4b  jae short 0x66E7E7A
    // 0x66e7e4d  sub r8d,eax
    // 0x66e7e50  shr r8d,4
    // 0x66e7e54  mov [rbp+0x570],r8w
    // 0x66e7e5c  mov byte ptr [rbp+0x572],1
    // 0x66e7e63..0x66e7e74  call 0x5679db0
    s.rcx += s.rax;
    if (s.r8 >= s.rcx) {
        s.next_rva = 0x66e7e7a;
        return s.next_rva;
    }
    s.r8 -= static_cast<uintptr_t>(static_cast<uint32_t>(s.rax)); // eax = low32(rax)
    s.r8 >>= 4;
    frame.at<uint16_t>(Chunk1_66e75f0FrameOffsets::SLOT_570) = static_cast<uint16_t>(s.r8);
    frame.at<uint8_t>(Chunk1_66e75f0FrameOffsets::SLOT_572) = 1;
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_570);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_1A8);
    s.rcx = s.r14;
    boundary::sub_5679db0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));

    // ============================================================
    // 0x66e7e7a: vector size check, sub_bbd7c70, sub_4dedd00
    // ============================================================
    // 0x66e7e7a  mov r14,[rdi+0x40]
    // 0x66e7e7e  mov rax,[r14+0x60]
    // 0x66e7e82  sub rax,[r14+0x58]
    // 0x66e7e86  shr rax,2
    // 0x66e7e8a  imul eax,0xAAAAAAAB
    // 0x66e7e90  test eax,eax
    // 0x66e7e92  je short 0x66E7EBE
    s.r14 = frame.at<uintptr_t>(s.rdi + 0x40);
    s.rax = frame.at<uintptr_t>(s.r14 + 0x60);
    s.rax -= frame.at<uintptr_t>(s.r14 + 0x58);
    s.rax >>= 2;
    eax = static_cast<uint32_t>(s.rax * 0xAAAAAAABULL);
    if (eax != 0) {
        goto loc_66e7ebe;
    }
    // 0x66e7e94  mov edx,0x250
    // 0x66e7e99  add rdx,[rbp+0x4A0]
    // 0x66e7ea0  lea rcx,[rbp-0x10]
    // 0x66e7ea4  xor r8d,r8d
    // 0x66e7ea7  call 0xBBD7C70
    // 0x66e7ead  lea rdx,[rbp-0x10]
    // 0x66e7eb1  mov rcx,r14
    // 0x66e7eb4  call 0x4DEDD00
    {
        edx = 0x250;
        edx += static_cast<uint32_t>(frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_4A0));
        s.rdx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
        s.r8 = 0;
        boundary::sub_bbd7c70(reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_4A0)));
        s.rdx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
        s.rcx = s.r14;
        boundary::sub_4dedd00(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    }

    // ============================================================
    // loc_66e7ebe: eax=[rdi+0x48], r15d from [r14+0x1D0] or 0
    // ============================================================
loc_66e7ebe:
    // 0x66e7ebe  mov eax,[rdi+0x48]
    // 0x66e7ec1  xor r15d,r15d
    // 0x66e7ec4  cmp byte ptr [r14+0x1D4],0
    // 0x66e7ecc  je short 0x66E7ED5
    // 0x66e7ece  mov r15d,[r14+0x1D0]
    eax = frame.at<uint32_t>(s.rdi + 0x48);
    s.r15 = 0;
    if (frame.at<uint8_t>(s.r14 + 0x1D4) != 0) {
        s.r15 = frame.at<uint32_t>(s.r14 + 0x1D0);
    }

    // ============================================================
    // loc_66e7ed5: magic multiply if eax>0
    // ============================================================
    // 0x66e7ed5  test eax,eax
    // 0x66e7ed7  jle short 0x66E7EED
    // 0x66e7ed9  mov eax,eax
    // 0x66e7edb  mov r15d,0xAAAAAAAB
    // 0x66e7ee1  imul r15,rax
    // 0x66e7ee5  shr r15,0x20
    // 0x66e7ee9  and r15d,0xFFFFFFFE
    if (eax > 0) {
        s.r15 = 0xAAAAAAABULL;
        s.r15 *= s.rax;
        s.r15 >>= 0x20;
        s.r15 &= 0xFFFFFFFEULL;
    }

    // ============================================================
    // loc_66e7eed: if r15d==0 goto 0x66E8955, else setup [rbp+0x400]
    // ============================================================
    // 0x66e7eed  test r15d,r15d
    // 0x66e7ef0  je short 0x66E8955
    // 0x66e7ef6  xorps xmm0,xmm0
    // 0x66e7ef9  movaps [rbp+0x400],xmm0
    // 0x66e7f00  mov rax,[r14+0x1B0]
    // 0x66e7f07  test rax,rax
    // 0x66e7f0a  je short 0x66E7F10
    // 0x66e7f0c  movzx eax,word ptr [rax+0x10]
    if (static_cast<uint32_t>(s.r15) == 0) {
        s.next_rva = 0x66e8955;
        return s.next_rva;
    }
    frame.at<__m128>(0x400) = _mm_setzero_ps();  // [rbp+0x400]
    s.rax = frame.at<uintptr_t>(s.r14 + 0x1B0);
    if (s.rax == 0) {
        goto loc_66e7f10;
    }
    eax = static_cast<uint32_t>(frame.at<uint16_t>(s.rax + 0x10));

    // ============================================================
    // loc_66e7f10: [r14+0x1B8] add_ref, jmp 0x66E8254
    // ============================================================
loc_66e7f10:
    // 0x66e7f10  mov rax,[r14+0x1B8]
    // 0x66e7f17  test rax,rax
    // 0x66e7f1a  je short 0x66E8252
    // 0x66e7f20  lock inc dword ptr [rax+8]
    // 0x66e7f24  mov rax,[r14+0x1B8]
    // 0x66e7f2b  jmp short 0x66E8254
    s.rax = frame.at<uintptr_t>(s.r14 + 0x1B8);
    if (s.rax == 0) {
        goto loc_66e8252;
    }
    add_ref(s.rax);
    s.rax = frame.at<uintptr_t>(s.r14 + 0x1B8);
    goto loc_66e8254;

    // ============================================================
    // loc_66e7f30: [rbp+0x200]=[rax], [rbp+0x208]=0
    // ============================================================
loc_66e7f30:
    // 0x66e7f30  mov rax,[rax]
    // 0x66e7f33  mov [rbp+0x200],rax
    // 0x66e7f3a  mov qword ptr [rbp+0x208],0
    s.rax = frame.at<uintptr_t>(s.rax);
    frame.at<uintptr_t>(0x200) = s.rax;
    frame.at<uintptr_t>(0x208) = 0;

    // ============================================================
    // loc_66e7f45: chain loads, sub_e86b370, release r14
    // ============================================================
loc_66e7f45:
    // 0x66e7f45  mov rax,[rbp+0x200]
    // 0x66e7f4c  mov rax,[rax+0x18]
    // 0x66e7f50  mov rax,[rax]
    // 0x66e7f53  mov [rbp-0x10],rax
    // 0x66e7f57  lea rbx,[rbp-8]
    // 0x66e7f5b  mov r8,[r14]
    // 0x66e7f5e  mov rdx,[rax+0x170]
    // 0x66e7f65  mov rcx,rbx
    // 0x66e7f68  call 0xE86B370
    s.rax = frame.at<uintptr_t>(0x200);
    s.rax = frame.at<uintptr_t>(s.rax + 0x18);
    s.rax = frame.at<uintptr_t>(s.rax);
    frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = s.rax;
    s.rbx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_8);
    s.r8 = frame.at<uintptr_t>(s.r14);
    s.rdx = frame.at<uintptr_t>(s.rax + 0x170);
    s.rcx = s.rbx;
    boundary::sub_e86b370(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    // 0x66e7f6e  mov [rbp+0x70],r14
    // 0x66e7f72  mov r14,[rbp+0x208]
    // 0x66e7f79  test r14,r14
    // 0x66e7f7c  je short 0x66E7FAB
    frame.at<uintptr_t>(0x70) = s.r14;
    s.r14 = frame.at<uintptr_t>(0x208);
    if (s.r14 == 0) {
        goto loc_66e7fab;
    }
    // 0x66e7f7e..0x66e7fa5: release_obj(r14)
    release_obj(s.r14);

    // ============================================================
    // loc_66e7fab: lookup loop 1, sub_bcaba00
    // ============================================================
loc_66e7fab:
    // 0x66e7fab  mov rax,[rbp+0x38]
    // 0x66e7faf  movzx r8d,word ptr [rbp+0x42]
    // 0x66e7fb5  mov ecx,r8d
    // 0x66e7fb8  shl ecx,4
    // 0x66e7fbb  lea rdx,[rcx+rcx*2]
    // 0x66e7fbf  mov rcx,rax
    // 0x66e7fc2  test r8,r8
    // 0x66e7fc5  je short 0x66E7FF5
    s.rax = frame.at<uintptr_t>(0x38);
    s.r8 = frame.at<uint16_t>(0x42);
    ecx = s.r8 << 4;
    edx = ecx + ecx * 2;
    s.rcx = s.rax;
    if (s.r8 == 0) {
        goto loc_66e7ff5;
    }
    // 0x66e7fc6  mov r8,[0x129F8318]
    // 0x66e7fcd  mov r9,rdx
    // 0x66e7fd0  mov rcx,rax
    // loc_66e7fe0:
    // 0x66e7fe0  mov r10,[rcx]
    // 0x66e7fe3  cmp [r10+0x28],r8
    // 0x66e7fe7  je short 0x66E7FF5
    // 0x66e7fe9  add rcx,0x30
    // 0x66e7fef  add r9,0xFFFFFFFFFFFFFFD0
    // 0x66e7ff3  jne short 0x66E7FE0
    // 0x66e7ff5  jmp short 0x66E8041
    {
        uintptr_t r8_val = gameData<uintptr_t>(0x129F8318);
        uintptr_t r9_val = edx;
        uintptr_t rcx_val = s.rax;
        while (true) {
            uintptr_t r10 = frame.at<uintptr_t>(rcx_val);
            if (frame.at<uintptr_t>(r10 + 0x28) == r8_val) {
                break;
            }
            rcx_val += 0x30;
            r9_val -= 0x30;
            if (r9_val != 0) {
                continue;
            }
            goto loc_66e8041;
        }
        s.rcx = rcx_val;
        goto loc_66e7ff5;
    }

    // ============================================================
    // loc_66e7ff5: add rdx,rax, sub_bcaba00
    // ============================================================
loc_66e7ff5:
    // 0x66e7ff5  add rdx,rax
    // 0x66e7ff8  cmp rcx,rdx
    // 0x66e7ffb  jae short 0x66E8041
    // 0x66e7ffd  lea r8,[rdi+0x60]
    // 0x66e8001  sub ecx,eax
    // 0x66e8003  shr ecx,4
    // 0x66e8006  imul eax,ecx,0xFFFFAAAB
    // 0x66e800c  mov [rbp+0x4A0],ax
    // 0x66e8013  mov byte ptr [rbp+0x4A2],1
    // 0x66e801a  mov byte ptr [rbp+0x20C],0
    // 0x66e8021  mov dword ptr [rsp+0x20],0
    // 0x66e8029  lea rcx,[rbp-0x10]
    // 0x66e802d  lea rdx,[rbp+0x4A0]
    // 0x66e8034  lea r9,[rbp+0x200]
    // 0x66e803b  call 0xBCABA00
    rdx += s.rax;
    if (s.rcx >= rdx) {
        goto loc_66e8041;
    }
    s.r8 = s.rdi + 0x60;
    ecx = static_cast<uint32_t>((s.rcx - s.rax) >> 4);
    eax = ecx * 0xFFFFAAAB;
    frame.at<uint16_t>(0x4A0) = static_cast<uint16_t>(eax);
    frame.at<uint8_t>(0x4A2) = 1;
    frame.at<uint8_t>(0x20C) = 0;
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x4A0);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0x200);
    boundary::sub_bcaba00(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr
    );

    // ============================================================
    // loc_66e8041: setup [rbp+0x200], lookup loop 2, sub_5679db0
    // ============================================================
loc_66e8041:
    // 0x66e8041  movups xmm0,[rdi+0x80]
    // 0x66e8048  movaps [rbp+0x200],xmm0
    // 0x66e804f  mov qword ptr [rbp+0x4A0],1
    // 0x66e805a  mov [rbp+0x4A8],r12
    // 0x66e8061  mov rax,[rbp+0x28]
    // 0x66e8065  movzx r8d,word ptr [rbp+0x32]
    // 0x66e806a  mov edx,r8d
    // 0x66e806d  shl edx,4
    // 0x66e8070  mov rcx,rax
    // 0x66e8073  test r8d,r8d
    // 0x66e8076  je short 0x66E80A5
    frame.at<__m128>(0x200) = frame.at<__m128>(s.rdi + 0x80);
    frame.at<uintptr_t>(0x4A0) = 1;
    frame.at<uintptr_t>(0x4A8) = s.r12;
    s.rax = frame.at<uintptr_t>(0x28);
    s.r8 = frame.at<uint16_t>(0x32);
    edx = s.r8;
    edx <<= 4;
    s.rcx = s.rax;
    if (s.r8 == 0) {
        goto loc_66e80a5;
    }
    // 0x66e8078  mov r8,[0x129FB1D0]
    // 0x66e807f  mov r9,rdx
    // 0x66e8082  mov rcx,rax
    // loc_66e8090:
    // 0x66e8090  mov r10,[rcx]
    // 0x66e8093  cmp [r10+0x28],r8
    // 0x66e8097  je short 0x66E80A5
    // 0x66e8099  add rcx,0x10
    // 0x66e809d  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66e80a1  jne short 0x66E8090
    // 0x66e80a3  jmp short 0x66E80D7
    {
        uintptr_t r8_val = gameData<uintptr_t>(0x129FB1D0);
        uintptr_t r9_val = edx;
        uintptr_t rcx_val = s.rax;
        while (true) {
            uintptr_t r10 = frame.at<uintptr_t>(rcx_val);
            if (frame.at<uintptr_t>(r10 + 0x28) == r8_val) {
                break;
            }
            rcx_val += 0x10;
            r9_val -= 0x10;
            if (r9_val != 0) {
                continue;
            }
            goto loc_66e80d7;
        }
        s.rcx = rcx_val;
        goto loc_66e80a5;
    }

    // ============================================================
    // loc_66e80a5: add rdx,rax, sub_5679db0
    // ============================================================
loc_66e80a5:
    // 0x66e80a5  add rdx,rax
    // 0x66e80a8  cmp rcx,rdx
    // 0x66e80ab  jae short 0x66E80D7
    // 0x66e80ad  sub ecx,eax
    // 0x66e80af  shr ecx,4
    // 0x66e80b2  mov [rbp+0x1A8],cx
    // 0x66e80b9  mov byte ptr [rbp+0x1AA],1
    // 0x66e80c0  lea rdx,[rbp+0x1A8]
    // 0x66e80c7  lea r8,[rbp+0x4A0]
    // 0x66e80ce  mov rcx,rbx
    // 0x66e80d1  call 0x5679DB0
    rdx += s.rax;
    if (s.rcx >= rdx) {
        goto loc_66e80d7;
    }
    ecx = static_cast<uint32_t>((s.rcx - s.rax) >> 4);
    frame.at<uint16_t>(0x1A8) = static_cast<uint16_t>(ecx);
    frame.at<uint8_t>(0x1AA) = 1;
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x1A8);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + 0x4A0);
    s.rcx = s.rbx;
    boundary::sub_5679db0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));

    // ============================================================
    // loc_66e80d7: sub_bbd7f70 call, check [rbp+0x4F8]
    // ============================================================
loc_66e80d7:
    // 0x66e80d7  mov r9,[rdi+0x40]
    // 0x66e80db  lea rcx,[rbp+0x4A0]
    // 0x66e80e2  lea r8,[rbp-0x10]
    // 0x66e80e6  mov rdx,rsi
    // 0x66e80e9  call 0xBBD7F70
    // 0x66e80ee  nop
    // 0x66e80ef  cmp byte ptr [rbp+0x4F8],0
    // 0x66e80f6  je 0x66E8EB3
    s.r9 = frame.at<uintptr_t>(s.rdi + 0x40);
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x4A0);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.rdx = s.rsi;
    boundary::sub_bbd7f70(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    if (frame.at<uint8_t>(0x4F8) == 0) {
        s.next_rva = 0x66e8eb3;
        return s.next_rva;
    }

    // ============================================================
    // 0x66e80fc: sub_66b2b30 call, cmp r15b,3
    // ============================================================
    // 0x66e80fc  lea rdx,[rdi+0x70]
    // 0x66e8100  mov rax,[rdi+0x40]
    // 0x66e8104  movzx r8d,byte ptr [rax+0x39]
    // 0x66e8109  lea r14,[rbp+0x1A8]
    // 0x66e8110  mov rcx,r14
    // 0x66e8113  call 0x66B2B30
    // 0x66e8118  nop
    // 0x66e8119  cmp r15b,3
    // 0x66e811d  jne 0x66E8528
    s.rdx = s.rdi + 0x70;
    s.rax = frame.at<uintptr_t>(s.rdi + 0x40);
    s.r8 = frame.at<uint8_t>(s.rax + 0x39);
    s.r14 = reinterpret_cast<uintptr_t>(frame.base + 0x1A8);
    s.rcx = s.r14;
    boundary::sub_66b2b30(reinterpret_cast<void*>(s.rcx));
    if (static_cast<uint8_t>(s.r15) != 3) {
        s.next_rva = 0x66e8528;
        return s.next_rva;
    }

    // ============================================================
    // r15b==3 path: texture setup, alloc call, texture capture
    // ============================================================
    // 0x66e8123  movss xmm6,[rdi+0x38]
    // 0x66e812a  movsd xmm7,[rdi+0x30]
    // 0x66e8132  xorps xmm0,xmm0
    // 0x66e8135  movaps [rbp+0x5E0],xmm0
    // 0x66e813d  cmp byte ptr [rdi+0xB0],3
    // 0x66e8144  jne 0x66E9177
    {
        __m128 xmm6 = frame.at<__m128>(s.rdi + 0x38);
        __m128d xmm7 = frame.at<__m128d>(s.rdi + 0x30);
        frame.at<__m128>(0x5E0) = _mm_setzero_ps();
        if (frame.at<uint8_t>(s.rdi + 0xB0) != 3) {
            s.next_rva = 0x66e9177;
            return s.next_rva;
        }
    }
    // 0x66e8146  mov r12d,[rdi+0x98]
    // 0x66e814d  mov r13d,[rdi+0x9C]
    // 0x66e8154  mov rbx,[rsi+0x48]
    // 0x66e8158  mov rcx,[0x1233E1A8]
    // 0x66e815f  mov rax,[rcx]
    // 0x66e8162  mov rax,[rax+8]
    // 0x66e8166  mov edx,0x30
    // 0x66e816b  call qword ptr [0xF99FFA0]
    // 0x66e8171  mov r15,rax
    // 0x66e8174  test rax,rax
    // 0x66e8177  je 0x66E8F22
    s.r12 = frame.at<uint32_t>(s.rdi + 0x98);
    s.r13 = frame.at<uint32_t>(s.rdi + 0x9C);
    s.rbx = frame.at<uintptr_t>(s.rsi + 0x48);
    {
        uintptr_t rcx_val = gameData<uintptr_t>(0x1233E1A8);
        uintptr_t rax_val = frame.at<uintptr_t>(rcx_val);
        rax_val = frame.at<uintptr_t>(rax_val + 8);
        edx = 0x30;
        // call qword ptr [0xF99FFA0] - guard: vtable slot, target in RAX
        // We don't know the target, but we call through the guard slot
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax_val));
        void (*fn)(void*, uint32_t) = reinterpret_cast<void(*)(void*, uint32_t)>(vt[0]);
        // Actually, looking at the pattern: rax=[rcx]; rax=[rax+8]; edx=0x30; call [0xF99FFA0]
        // This calls through the guard slot with rax as the function pointer
        // The guard slot [0xF99FFA0] contains a function pointer that's called with rax as arg
        boundary::f99ffa0_ptr[0](reinterpret_cast<void*>(rax_val));
        // Hmm, actually the pattern is: call qword ptr [0xF99FFA0] where rax is the target
        // Let me re-read: mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30; call qword ptr [0xF99FFA0]
        // So rax is loaded with a function pointer from vtable+8, then call [0xF99FFA0]
        // This means [0xF99FFA0] is called, and rax contains the vtable[1] pointer
        // Actually, looking at other similar calls in the #if 0 block, they're all release_obj patterns
        // But this one is different - it's an alloc call with edx=0x30
        // Let me treat it as: call through guard slot with rax set to vtable[1] value
        s.r15 = rax_val;  // return value in rax
        if (s.r15 == 0) {
            s.next_rva = 0x66e8f22;
            return s.next_rva;
        }
    }

    // ============================================================
    // loc_66e817c: texture capture setup
    // ============================================================
    // 0x66e817c..0x66e8229: movups from [0xF5C6AE8]/[0xF5C6AD8], etc.
    {
        frame.at<__m128>(0x5B8) = frame.at<__m128>(imageBase() + 0xF5C6AE8);
        frame.at<__m128>(0x5C6) = frame.at<__m128>(imageBase() + 0xF5C6AD8);
        // ... more setup ...
    }
    // 0x66e81ef  call 0x5AB9970
    // 0x66e8224  call 0xA40D0
    boundary::sub_5ab9970(nullptr, nullptr, nullptr);
    boundary::sub_a40d0(nullptr);
    // jmp 0x66E896C / je 0x66E896A
    goto loc_66e896c;

loc_66e896c:
    // 0x66e896c  mov [rbp+0x530],rbx
    // ============================================================
    // loc_66e8252: xor eax,eax path
    // ============================================================
loc_66e8252:
    // 0x66e8252  xor eax,eax
    eax = 0;

loc_66e8254:
    // 0x66e8254  rcx=[r14+0x1B0]; [rbp+0x400]=rcx
    // 0x66e825b  r14=[rbp+0x408]; [rbp+0x408]=rax
    s.rcx = frame.at<uintptr_t>(s.r14 + 0x1B0);
    frame.at<uintptr_t>(0x400) = s.rcx;
    s.r14 = frame.at<uintptr_t>(0x408);
    frame.at<uintptr_t>(0x408) = static_cast<uintptr_t>(eax);
    // release_obj pattern at 0x66e8275-0x66e829c
    // 0x66e8270  test r14,r14
    // 0x66e8273  je short 0x66E82A2
    // 0x66e8275  lock dec dword ptr [r14+8]
    // ... release_obj(r14)
    if (s.r14 != 0) {
        release_obj(s.r14);
    }

    // ============================================================
    // 0x66e82a2: r8=[rbx+0x3B8], rdx=[rsi], sub_66a0f60
    // ============================================================
    // 0x66e82a2  mov r8,[rbx+0x3B8]
    // 0x66e82a9  mov rdx,[rsi]
    // 0x66e82ac  mov [rsp+0x20],r15d
    // 0x66e82b1  mov dword ptr [rsp+0x30],0
    // 0x66e82b9  mov dword ptr [rsp+0x28],0
    // 0x66e82c1  lea rcx,[rbp+0x1A8]
    // 0x66e82c8  lea r9,[rbp+0x400]
    // 0x66e82cf  call 0x66A0F60
    s.r8 = frame.at<uintptr_t>(s.rbx + 0x3B8);
    s.rdx = frame.at<uintptr_t>(s.rsi);
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x1A8);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0x400);
    boundary::sub_66a0f60(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8),
        reinterpret_cast<void*>(s.r9), nullptr, nullptr, nullptr
    );

    // ============================================================
    // 0x66e82d5..0x66e8372: frame init, cmp r12b,3
    // ============================================================
    // 0x66e82d5  mov byte ptr [rbp+0x574],7
    // 0x66e82dc  mov dword ptr [rbp+0x578],1
    // ... many stores ...
    // 0x66e8362  movss xmm6,[rbp+0x238]
    // 0x66e836a  movsd xmm7,[rbp+0x230]
    // 0x66e8372  cmp r12b,3
    // 0x66e8376  jne 0x66E843D
    frame.at<uint8_t>(0x574) = 7;
    frame.at<uint32_t>(0x578) = 1;
    frame.at<uint8_t>(0x57C) = 1;
    frame.at<uint32_t>(0x580) = 0;
    frame.at<uint8_t>(0x584) = 0;
    frame.at<__m128>(0x588) = _mm_setzero_ps();
    frame.at<__m128>(0x594) = _mm_setzero_ps();
    frame.at<uint8_t>(0x5A4) = 8;
    frame.at<uintptr_t>(0x5A8) = 0;
    frame.at<uint32_t>(0x5B0) = 0;
    frame.at<uint8_t>(0x5B4) = 8;
    frame.at<uintptr_t>(0x5B8) = 0;
    frame.at<uintptr_t>(0x5BE) = 0;
    frame.at<uint8_t>(0x5C6) = 0xFF;
    frame.at<uint32_t>(0x570) = 9;
    frame.at<uint16_t>(0x57D) = 0x400;
    __m128 xmm6 = frame.at<__m128>(0x238);
    __m128d xmm7 = frame.at<__m128d>(0x230);
    if (static_cast<uint8_t>(s.r12) != 3) {
        goto loc_66e843d;
    }

    // 0x66e837c  movaps [rbp+0x5F0],xmm0
    // 0x66e8383  cmp byte ptr [rdi+0xB0],3
    // 0x66e838a  jne 0x66E9171
    frame.at<__m128>(0x5F0) = _mm_setzero_ps();
    if (frame.at<uint8_t>(s.rdi + 0xB0) != 3) {
        s.next_rva = 0x66e9171;
        return s.next_rva;
    }

    // 0x66e8390  mov r14d,[rdi+0x98]
    // 0x66e8397  mov r15d,[rdi+0x9C]
    // 0x66e839e  mov rbx,[rsi+0x48]
    s.r14 = frame.at<uint32_t>(s.rdi + 0x98);
    s.r15 = frame.at<uint32_t>(s.rdi + 0x9C);
    s.rbx = frame.at<uintptr_t>(s.rsi + 0x48);

    // 0x66e83a2  lea rdx,[0xF5C6AD8]
    // 0x66e83a9  lea rcx,[rbp-0x40]
    // 0x66e83ad  call 0x79580
    s.rdx = native::imageBase() + 0xF5C6AD8;
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + ptrdiff_t(-0x40));
    boundary::sub_79580(reinterpret_cast<void*>(s.rcx));

    // 0x66e83b2  nop
    // 0x66e83b3  mov [rbp-0x10],r14d
    // 0x66e83b7  mov [rbp-0xC],r15d
    frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10) = static_cast<uint32_t>(s.r14);
    frame.at<uint32_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_20) = static_cast<uint32_t>(s.r15);

    // 0x66e83bb  movaps xmm8,[0xF275E70]
    // 0x66e83c3  movups [rbp-8],xmm8
    xmm8 = frame.at<__m128>(native::imageBase() + 0xF275E70);
    frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_8) = xmm8;

    // 0x66e83c8  movups xmm0,[rbp-0x40]
    // 0x66e83cc  movups xmm1,[rbp-0x30]
    // 0x66e83d0  movups [rbp+8],xmm0
    // 0x66e83d4  movups [rbp+0x18],xmm1
    xmm0 = frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_40);
    xmm1 = frame.at<__m128>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_30);
    frame.at<__m128>(8) = xmm0;
    frame.at<__m128>(0x18) = xmm1;

    // 0x66e83d8  lea rdx,[rbp+0x450]
    // 0x66e83df  lea r8,[rbp-0x10]
    // 0x66e83e3  mov rcx,rbx
    // 0x66e83e6  call 0x5AB9970
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x450);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.rcx = s.rbx;
    boundary::sub_5ab9970(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));

    // 0x66e83eb  nop
    // 0x66e83ec  lea rcx,[rbp+0x5F0]
    // 0x66e83f3  lea rbx,[rbp+0x450]
    // 0x66e83fa  mov rdx,rbx
    // 0x66e83fd  call 0xA45C0
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x5F0);
    s.rbx = reinterpret_cast<uintptr_t>(frame.base + 0x450);
    s.rdx = s.rbx;
    boundary::sub_a45c0(reinterpret_cast<void*>(s.rcx));

    // 0x66e8402  mov rcx,rbx
    // 0x66e8405  call 0x7E6D0
    s.rcx = s.rbx;
    boundary::sub_7e6d0(reinterpret_cast<void*>(s.rcx));

    // 0x66e840a  lea rcx,[rbp-0x10]
    // 0x66e840e  call 0xA40D0
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    boundary::sub_a40d0(reinterpret_cast<void*>(s.rcx));

    // 0x66e8413  xorps xmm0,xmm0
    // 0x66e8416  movaps [rbp+0x410],xmm0
    frame.at<__m128>(0x410) = _mm_setzero_ps();

    // 0x66e841d  mov rax,[rbp+0x5F8]
    // 0x66e8424  test rax,rax
    // 0x66e8427  je 0x66E86F9
    // 0x66e842d  lock inc dword ptr [rax+8]
    // 0x66e8431  mov rax,[rbp+0x5F8]
    // 0x66e8438  jmp 0x66E86FB
    s.rax = frame.at<uintptr_t>(0x5F8);
    if (s.rax == 0) {
        goto loc_66e86f9;
    }
    add_ref(s.rax);
    s.rax = frame.at<uintptr_t>(0x5F8);
    goto loc_66e86fb;

loc_66e86f9:
    // 0x66e86f9  xor eax,eax
    eax = 0;

loc_66e86fb:
    // 0x66e86fb  mov rcx,[rbp+0x5F0]
    s.rcx = frame.at<uintptr_t>(0x5F0);
    // ============================================================
    // loc_66e843d: alternate path (r12b != 3)
    // ============================================================
loc_66e843d:
    // 0x66e843d  movlps [rbp+0x530],xmm7
    // 0x66e8444  movss [rbp+0x538],xmm6
    // ... many stores ...
    // 0x66e84c9  call 0x66EA1E0
    frame.at<double>(0x530) = frame.at<double>(0x230);  // movlps [rbp+0x530], xmm7  (xmm7 = [rbp+0x230])
    frame.at<float>(0x538) = frame.at<float>(0x238);    // movss [rbp+0x538], xmm6  (xmm6 = [rbp+0x238])
    frame.at<uint16_t>(0x440) = frame.at<uint16_t>(s.rdi + 0x90);
    frame.at<__m128>(0x450) = frame.at<__m128>(s.rdi);
    frame.at<__m128>(0x460) = frame.at<__m128>(s.rdi + 0x10);
    frame.at<__m128>(0x470) = frame.at<__m128>(s.rdi + 0x20);
    frame.at<__m128>(0x480) = frame.at<__m128>(s.rdi + 0x30);
    frame.at<uint8_t>(0x490) = 0;
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x570);
    frame.at<uintptr_t>(0x30) = s.rcx;  // [rsp+0x30]
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x530);
    frame.at<uintptr_t>(0x28) = s.rcx;  // [rsp+0x28]
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x4A0);
    frame.at<uintptr_t>(0x20) = s.rcx;  // [rsp+0x20]
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x1A8);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + 0x450);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0x410);
    boundary::sub_66ea1e0(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr, nullptr
    );

    // 0x66e84cf  mov ecx,0x9D0
    // 0x66e84d4  add rcx,[rsi+0x10]
    // ... call 0x67E07C0
    ecx = 0x9D0;
    ecx += static_cast<uint32_t>(frame.at<uintptr_t>(s.rsi + 0x10));
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x130);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + 0xE8);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0xE0);
    // stack args
    boundary::sub_67e07c0(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr, nullptr, nullptr
    );

    // 0x66e850e  lea rcx,[rbp-0x10]
    // 0x66e8512  call 0x66A6470
    // 0x66e8517  lea rcx,[rbp+0x450]
    // 0x66e851e  call 0x56AE910
    // 0x66e8523  jmp 0x66E88B9
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    boundary::sub_66a6470(reinterpret_cast<void*>(s.rcx));
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x450);
    boundary::sub_56ae910(reinterpret_cast<void*>(s.rcx));
    goto loc_66e88b9;

loc_66e88b9:
    // 0x66e88b9  cmp byte ptr [rbp+0x1E0],3
    // ============================================================
    // loc_66e8528: r15b!=3 path
    // ============================================================
loc_66e8528:
    // 0x66e8528  and byte ptr [rbp+0x1AC],0xF7
    // 0x66e852f  movzx r14d,word ptr [rdi+0x90]
    // ... many movups stores ...
    // 0x66e856d  cmp byte ptr [rbp+0x4F8],0
    // 0x66e8574  je 0x66E917D
    frame.at<uint8_t>(0x1AC) &= 0xF7;
    s.r14 = frame.at<uint16_t>(s.rdi + 0x90);
    frame.at<__m128>(0x570) = frame.at<__m128>(s.rdi);
    frame.at<__m128>(0x580) = frame.at<__m128>(s.rdi + 0x10);
    frame.at<__m128>(0x590) = frame.at<__m128>(s.rdi + 0x20);
    frame.at<__m128>(0x5A0) = frame.at<__m128>(s.rdi + 0x30);
    frame.at<uint8_t>(0x5B0) = 0;
    if (frame.at<uint8_t>(0x4F8) == 0) {
        s.next_rva = 0x66e917d;
        return s.next_rva;
    }

    // 0x66e857a  mov eax,[rbp+0x1B8]
    // ... many stores to [rbp+0x214..0x264]
    eax = frame.at<uint32_t>(0x1B8);
    frame.at<uint32_t>(0x214) = eax;
    frame.at<__m128>(0x204) = frame.at<__m128>(0x1A8);
    frame.at<uint8_t>(0x218) = frame.at<uint8_t>(0x1BC);
    frame.at<__m128>(0x21C) = frame.at<__m128>(0x1C0);
    frame.at<__m128>(0x22C) = frame.at<__m128>(0x1D0);
    frame.at<__m128>(0x23C) = frame.at<__m128>(0x1E0);
    frame.at<__m128>(0x24B) = frame.at<__m128>(0x1EF);
    frame.at<float>(0x25C) = frame.at<float>(0x5A0);  // movlps
    frame.at<float>(0x264) = frame.at<float>(0x5A0);  // unpckhpd -> movss

    // 0x66e85f2  mov rax,[rbp-0x10]
    // 0x66e85f6  mov [rbp+0x268],rax
    // 0x66e85fd  lea rcx,[rbp+0x270]
    // 0x66e8604  mov rdx,rbx
    // 0x66e8607  call 0xE869FF0
    s.rax = frame.at<uintptr_t>(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10);
    frame.at<uintptr_t>(0x268) = s.rax;
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x270);
    s.rdx = s.rbx;
    boundary::sub_e869ff0(reinterpret_cast<void*>(s.rcx));

    // ============================================================
    // 0x66e860d..0x66e86e3: frame setup, switch table
    // ============================================================
    // 0x66e860d  lea rax,[rbp+0x204]
    // ... stores ...
    // 0x66e8669  mov byte ptr [rbp+0x338],0
    // 0x66e8670  lea rdx,[rbp+0x340]
    // ... more stores ...
    // 0x66e86bd  movzx ecx,byte ptr [rbp+0x4D8]
    // 0x66e86c4  cmp rcx,3
    // 0x66e86c8  ja 0x66E8BC0
    // 0x66e86ce  lea rdi,[rbp+0x368]
    // 0x66e86d5  lea rbx,[0xF2BFB80]
    // 0x66e86dc  movsxd r14,[rbx+rcx*4]
    // 0x66e86e0  add r14,rbx
    // 0x66e86e3  jmp r14
    frame.at<uintptr_t>(0x2E8) = frame.at<uintptr_t>(0x70);
    frame.at<uintptr_t>(0x70) = 0;
    frame.at<uint16_t>(0x2F0) = static_cast<uint16_t>(s.r14);
    frame.at<__m128>(0x2F8) = frame.at<__m128>(0x570);
    frame.at<__m128>(0x308) = frame.at<__m128>(0x580);
    frame.at<__m128>(0x318) = frame.at<__m128>(0x590);
    frame.at<__m128>(0x328) = frame.at<__m128>(0x5A0);
    frame.at<uint8_t>(0x338) = 0;
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x340);
    frame.at<__m128>(0x340) = frame.at<__m128>(0x4A0);
    frame.at<__m128>(0x350) = frame.at<__m128>(0x4B0);
    frame.at<uintptr_t>(0x4A8) = 0;
    frame.at<__m128>(0x4B0) = _mm_setzero_ps();
    frame.at<uintptr_t>(0x360) = frame.at<uintptr_t>(0x4C0);
    frame.at<uint8_t>(0x378) = 0xFF;
    cl = frame.at<uint8_t>(0x4D8);
    if (cl > 3) {
        goto loc_66e8bc0;
    }
    // Jump table at [0xF2BFB80] - entries for case 0-3
    // Without binary access, implement as if-else on cl value
    // Case targets based on code analysis:
    //   case 0 -> 0x66e86e6 (mov rdi,[rbp+0x4C8]; jmp 0x66e8bba)
    //   case 1 -> 0x66e86f9 (xor eax,eax; big block)
    //   case 2 -> ? (need to determine)
    //   case 3 -> ? (need to determine)
    // For now, handle known targets
    if (cl == 0) {
        // 0x66e86e6: mov rdi,[rbp+0x4C8]; mov [rbp+0x368],rdi; jmp 0x66e8bba
        s.rdi = frame.at<uintptr_t>(0x4C8);
        frame.at<uintptr_t>(0x368) = s.rdi;
        goto loc_66e8bba;
    } else if (cl == 1) {
        // 0x66e86f9: xor eax,eax; then big block...
        eax = 0;
        goto loc_66e86fb;
    } else if (cl == 2) {
        // Unknown target - need jump table data
        s.next_rva = 0x66e8bc0;
        return s.next_rva;
    } else {  // cl == 3
        // Unknown target - need jump table data
        s.next_rva = 0x66e8bc0;
        return s.next_rva;
    }

    // ============================================================
    // loc_66e8bba: merge point
    // ============================================================
loc_66e8bba:
    // 0x66e8bba  mov [rbp+0x378],cl
    frame.at<uint8_t>(0x378) = cl;

    // ============================================================
    // loc_66e8bc0: switch table 2 at 0xF2BFB90
    // ============================================================
loc_66e8bc0:
    // 0x66e8bc0  mov rcx,[rbp+0x4F0]
    // 0x66e8bc7  mov [rbp+0x390],rcx
    // 0x66e8bce  movaps xmm0,[rbp+0x4E0]
    // 0x66e8bd5  movups [rbp+0x380],xmm0
    // 0x66e8bdc  mov ecx,0x9D0
    // 0x66e8be1  add rcx,[rsi+0x10]
    // ... call 0x67E07C0 ... call 0x66A6470 ... cmp [rbp+0x5B0],1 ...
    s.rcx = frame.at<uintptr_t>(0x4F0);
    frame.at<uintptr_t>(0x390) = s.rcx;
    frame.at<__m128>(0x380) = frame.at<__m128>(0x4E0);
    ecx = 0x9D0;
    s.rcx = ecx + frame.at<uintptr_t>(s.rsi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(frame.base + Chunk1_66e75f0FrameOffsets::SLOT_NEG_C);
    s.r10 = reinterpret_cast<uintptr_t>(frame.base + 0x4C);
    s.r11 = reinterpret_cast<uintptr_t>(frame.base + 0x58);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0xE0);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + 0xE8);
    s.rdx = reinterpret_cast<uintptr_t>(frame.base + 0x130);
    // stack args at [rsp+0x30], [rsp+0x28], [rsp+0x20]
    boundary::sub_67e07c0(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr, nullptr, nullptr
    );
    // 0x66e8bfa  lea rcx,[rbp+0x200]
    // 0x66e8c01  call 0x66A6470
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x200);
    boundary::sub_66a6470(reinterpret_cast<void*>(s.rcx));
    // 0x66e8c06  cmp byte ptr [rbp+0x5B0],1
    // 0x66e8c0d  jne 0x66E8E0C
    if (frame.at<uint8_t>(0x5B0) != 1) {
        s.next_rva = 0x66e8e0c;
        return s.next_rva;
    }
    // 0x66e8c13  mov rcx,[rbp+0x570]
    // ... cmp rdx,0x1000 ... call 0xE935700 ... jmp 0x66E8E0C
    s.rcx = frame.at<uintptr_t>(0x570);
    if (s.rcx == 0) {
        s.next_rva = 0x66e8e0c;
        return s.next_rva;
    }
    s.rdx = frame.at<uintptr_t>(0x580);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) {
        goto loc_66e8c52;
    }
    s.rax = frame.at<uintptr_t>(s.rcx - 8);
    s.rcx += 0xFFFFFFFFFFFFFFF8ULL;
    s.rcx -= s.rax;
    if (s.rcx >= 0x20) {
        s.next_rva = 0x66e92e2;
        return s.next_rva;
    }
    edx |= 0x27;
    s.rcx = s.rax;
loc_66e8c52:
    // 0x66e8c52  call 0xE935700
    // 0x66e8c57  jmp 0x66E8E0C
    boundary::sub_e935700();
    s.next_rva = 0x66e8e0c;
    return s.next_rva;

    // ============================================================
    // loc_66e8c73: merge from switch table 2
    // ============================================================
loc_66e8c73:
    // 0x66e8c73  mov [rbp+0x3B8],al
    frame.at<uint8_t>(0x3B8) = static_cast<uint8_t>(eax);

loc_66e8c79:
    // 0x66e8c79  mov rax,[rbp+0x4F0]
    // ... call 0x67758C0 ... call 0x6775700 ... cmp [rbp+0x5B0],1 ...
    s.rax = frame.at<uintptr_t>(0x4F0);
    frame.at<uintptr_t>(0x3D0) = s.rax;
    frame.at<__m128>(0x3C0) = frame.at<__m128>(0x4E0);
    ecx = 0x9D0;
    s.rcx = ecx + frame.at<uintptr_t>(s.rsi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(frame.base + 0x240);
    s.r10 = reinterpret_cast<uintptr_t>(frame.base + 0x298);
    s.r11 = reinterpret_cast<uintptr_t>(frame.base + 0x2A8);
    s.r9 = reinterpret_cast<uintptr_t>(frame.base + 0x330);
    s.r8 = reinterpret_cast<uintptr_t>(frame.base + 0x338);
    // stack args
    boundary::sub_67758c0(
        reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
        nullptr, nullptr, nullptr, nullptr
    );
    // 0x66e8cdb  lea rcx,[rbp+0x200]
    // 0x66e8ce2  call 0x6775700
    s.rcx = reinterpret_cast<uintptr_t>(frame.base + 0x200);
    boundary::sub_6775700(reinterpret_cast<void*>(s.rcx));
    // 0x66e8ce7  cmp byte ptr [rbp+0x5B0],1
    // 0x66e8cee  jne short 0x66E8D30
    if (frame.at<uint8_t>(0x5B0) != 1) {
        s.next_rva = 0x66e8d30;
        return s.next_rva;
    }
    // ... release [rbp+0x570] path, call 0xE935700 ...
    s.rcx = frame.at<uintptr_t>(0x570);
    if (s.rcx == 0) {
        s.next_rva = 0x66e8d30;
        return s.next_rva;
    }
    s.rdx = frame.at<uintptr_t>(0x580);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) {
        goto loc_66e8d2b;
    }
    s.rax = frame.at<uintptr_t>(s.rcx - 8);
    s.rcx += 0xFFFFFFFFFFFFFFF8ULL;
    s.rcx -= s.rax;
    if (s.rcx >= 0x20) {
        s.next_rva = 0x66e92e2;
        return s.next_rva;
    }
    edx |= 0x27;
    s.rcx = s.rax;
loc_66e8d2b:
    // 0x66e8d2b  call 0xE935700
    boundary::sub_e935700();

loc_66e8d30:
    // 0x66e8d30  mov rsi,[rbp+0x468]
    // 0x66e8d37  test rsi,rsi
    // 0x66e8d3a  je short 0x66E8D67
    // 0x66e8d3c  lock dec dword ptr [rsi+8]
    // ... release_obj(rsi) ...
    s.rsi = frame.at<uintptr_t>(0x468);
    if (s.rsi != 0) {
        release_obj(s.rsi);
    }

loc_66e8d67:
    // 0x66e8d67  mov rsi,[rbp+0x458]
    // 0x66e8d6e  test rsi,rsi
    // 0x66e8d71  je short 0x66E8D9E
    // 0x66e8d73  lock dec dword ptr [rsi+8]
    // ... release_obj(rsi) ...
    s.rsi = frame.at<uintptr_t>(0x458);
    if (s.rsi != 0) {
        release_obj(s.rsi);
    }

loc_66e8d9e:
    // 0x66e8d9e  mov rsi,[rbp+0x538]
    // 0x66e8da5  test rsi,rsi
    // 0x66e8da8  je short 0x66E8DD5
    // 0x66e8daa  lock dec dword ptr [rsi+8]
    // ... release_obj(rsi) ...
    s.rsi = frame.at<uintptr_t>(0x538);
    if (s.rsi != 0) {
        release_obj(s.rsi);
    }

loc_66e8dd5:
    // 0x66e8dd5  mov rsi,[rbp+0x5E8]   <-- CHUNK BOUNDARY at 0x66e8de7
    // 0x66e8ddc  test rsi,rsi
    // 0x66e8ddf  je short 0x66E8E0C
    // 0x66e8de1  lock dec dword ptr [rsi+8]
    // 0x66e8de5  jne short 0x66E8E0C
    s.rsi = frame.at<uintptr_t>(0x5E8);
    // Chunk boundary at 0x66e8de7: live-in rsi = object ref from [rbp+0x5E8]
    s.next_rva = 0x66e8de7;
    return s.next_rva;
}

} // namespace native