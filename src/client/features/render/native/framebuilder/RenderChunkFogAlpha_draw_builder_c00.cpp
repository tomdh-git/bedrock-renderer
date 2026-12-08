// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder part 1/6
// CHUNK 0x67762e0..0x6777ab9
#include "RenderChunkFogAlpha_draw_builder_c00.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Frame base: s.frame starts at rbp+0, so f[off] = [rbp+off] for off>=0.
// Negative offsets overlap register fields: [rbp-0x40]=s.rax, [rbp-0x38]=s.rcx.
static inline uint8_t* frame_base(LiveStateC00& s) {
    return s.frame;
}

uint64_t chunk_c00(LiveStateC00& s) {
    // Locals declared before any goto target (avoid C2362).
    uint8_t* const f = frame_base(s);
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uint64_t r10 = 0, r11 = 0, r14 = 0, r15 = 0, rdi = 0, rsi = 0, rbx = 0;
    uint32_t eax = 0, ecx = 0, ebx = 0;
    uint8_t al = 0, cl = 0;
    // XMM registers live across the loop (xmm6=0 constant, others loaded from .rodata)
    float xmm12_lo = 0.0f;   // low 32 of xmm12
    float xmm15_lo = 0.0f, xmm15_hi = 0.0f;  // low/high 32 of xmm15
    uint16_t ax16 = 0;

    // 0x67762e0..0x67762f3: prologue - push callee-saved regs, sub rsp,0x978, lea rbp,[rsp+0x80]
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RBP_OFF, s.rbp);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R15_OFF, s.r15);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R14_OFF, s.r14);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R13_OFF, s.r13);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R12_OFF, s.r12);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RSI_OFF, s.rsi);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RDI_OFF, s.rdi);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RBX_OFF, s.rbx);

    // 0x67762fb..0x6776342: xmm saves [rbp+0x8E0]..[rbp+0x850] (not modeled; only xmm6=0 used later)
    // 0x6776349: mov qword ptr [rbp+0x848], 0xFFFFFFFFFFFFFFFE
    store_frame<uint64_t>(s, 0x848, 0xFFFFFFFFFFFFFFFEULL);

    // 0x6776354..0x6776361: mov rsi,r9 ; mov ebx,r8d ; mov [rbp+0x828],rdx ; mov [rbp+0x768],rcx
    s.rsi = s.r9;
    s.rbx = (uint64_t)(uint32_t)s.r8;
    store_frame<uint64_t>(s, 0x828, s.rdx);
    store_frame<uint64_t>(s, 0x768, s.rcx);

    // 0x6776368..0x677637e: guard call
    al = guard_call(0x3E);
    store_frame<uint8_t>(s, 0x837, al);

    // 0x6776384..0x67763a3: version/security check (jg 0x677E052 - chunk exit if taken)
    {
        const uint32_t eax = load_global<uint32_t>(GAME_DATA_129FB1F8);
        const uint32_t ecx_val = load_global<uint32_t>(GAME_DATA_128767C8);
        // gs:[0x58] TEB array access not statically resolvable; assume check passes
    }

    // 0x67763a9..0x67763d7: rcx=[rbp+0x968]; rax=[rcx+8]; [rbp+0x2B8]=rax
    rcx = load_frame<uint64_t>(s, 0x968);
    store_frame<uint64_t>(s, 0x2B8, rcx + 8);

    // 0x67763bb..0x67763be: xorps xmm0,xmm0; movaps [rbp+0x570],xmm0
    store_frame<uint64_t>(s, 0x570, 0);
    store_frame<uint64_t>(s, 0x578, 0);

    // 0x67763c5: mov qword ptr [rbp+0x110], 1
    store_frame<uint64_t>(s, 0x110, 1);

    // 0x67763d0..0x67763d7: lea r12,[rbp+0x570]; [rbp+0x118]=r12
    s.r12 = reinterpret_cast<uint64_t>(f + 0x570);
    store_frame<uint64_t>(s, 0x118, s.r12);

    // 0x67763de..0x67763f3: rax=[rcx+0x38]; r8d=[rcx+0x42]; edx=r8d<<4; test r8d,r8d; je 0x6776425
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x38));
    r8 = (uint64_t)(uint32_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rcx + 0x42));
    rdx = r8 << 4;
    if (r8 == 0)
        goto L_6776425;

    // 0x67763f5..0x6776421: r8=[0x129FB1F0]; r9=rdx; rcx=rax; loop loc_6776410
    r8 = load_global<uint64_t>(GAME_DATA_129FB1F0);
    r9 = rdx;
    rcx = rax;
L_6776410:
    r10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r10 + 0x28)) == r8)
        goto L_6776425;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0)
        goto L_6776410;
    goto L_677645D;

L_6776425:
    rdx += rax;
    if (rcx >= rdx)
        goto L_677645D;
    rcx = (uint64_t)((int32_t)((int64_t)rcx - (int64_t)rax));
    rcx >>= 4;
    store_frame<uint16_t>(s, 0x81C, (uint16_t)rcx);
    store_frame<uint8_t>(s, 0x81E, 1);
    rdx = reinterpret_cast<uint64_t>(f + 0x81C);
    r8 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = load_frame<uint64_t>(s, 0x2B8);
    rcx = sub_5679db0(rcx, rdx, r8, r9);
    goto L_6776464;

L_677645D:
    store_frame<uint8_t>(s, 0x81E, 0);

L_6776464:
    rdx = load_frame<uint64_t>(s, 0x968);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(s.frame - 0x40) = rax;           // [rbp-0x40]

    // 0x6776472..0x6776487: lea rcx,[rbp-0x38]; r8=[rdx+8]; rdx=[rbp+0x2B8]; call sub_e86b370
    rcx = reinterpret_cast<uint64_t>(s.frame - 0x38);             // [rbp-0x38] address
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx + 8));
    rdx = load_frame<uint64_t>(s, 0x2B8);
    rcx = sub_e86b370(rcx, rdx, r8, r9);

    // 0x6776487..0x6776499: [rbp+0x40]=0; xorps xmm6,xmm6; movaps [rbp+0x2F0],xmm6
    store_frame<uint64_t>(s, 0x40, 0);
    // xmm6 = 0 (zero constant for whole function)
    store_frame<uint64_t>(s, 0x2F0, 0);
    store_frame<uint64_t>(s, 0x2F8, 0);

    // 0x6776499..0x67764b0: al=[rsi+0xD8]; [rbp+0x774]=0; [rbp+0x835]=al
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xD8));
    store_frame<uint32_t>(s, 0x774, 0);
    store_frame<uint8_t>(s, 0x835, al);

    // 0x67764b0..0x67764f1: cmp al,3; jne 0x677660C; cmp byte [rsi+0xB8],0; ...
    if (al != 3)
        goto L_677660C;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xB8)) == 0)
        goto L_6776620;
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi + 0xC0));
    store_frame<uint32_t>(s, 0x824, eax);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi + 0xC4));
    store_frame<uint32_t>(s, 0x820, eax);
    rax = load_frame<uint64_t>(s, 0x828);
    r14 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x48));

    // 0x67764fc..0x6776516: rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]; edx=0x30; call [0xF99FFA0]; r15=rax; test rax,rax; je 0x677E017
    rcx = load_global<uint64_t>(GAME_DATA_1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 8));
    rdx = 0x30;
    // call qword ptr [0xF99FFA0] - indirect-call guard; real target is rax (vtable slot 1)
    {
        void* const thunk = *reinterpret_cast<void**>(global_ptr(THUNK_F99FFA0));
        using Fn = uint64_t (*)(void*, uint64_t);
        rax = reinterpret_cast<Fn>(thunk)(reinterpret_cast<void*>(rcx), rdx);
    }
    r15 = rax;
    if (r15 == 0)
        goto L_677E017;   // chunk exit (out of range)

    // 0x6776522..0x6776539: movups [r15+0x10]="eCapture texture"; movups [r15]="UIStructureVolumeCapture texture"; [r15+0x20]=0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r15 + 0x10)) = load_global<uint64_t>(DATA_F5C6AE8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r15 + 0x18)) = load_global<uint64_t>(DATA_F5C6AE8 + 8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r15 + 0x00)) = load_global<uint64_t>(DATA_F5C6AD8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r15 + 0x08)) = load_global<uint64_t>(DATA_F5C6AD8 + 8);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15 + 0x20)) = 0;

    // 0x677653e..0x6776556: [rbp+0x570]=[rbp+0x824]; [rbp+0x574]=[rbp+0x820]; xmm0=[0xF275E70]; [rbp+0x578]=xmm0
    eax = load_frame<uint32_t>(s, 0x824);
    store_frame<uint32_t>(s, 0x570, eax);
    eax = load_frame<uint32_t>(s, 0x820);
    store_frame<uint32_t>(s, 0x574, eax);
    *reinterpret_cast<uint64_t*>(f + 0x578) = load_global<uint64_t>(DATA_F275E70);
    *reinterpret_cast<uint64_t*>(f + 0x580) = load_global<uint64_t>(DATA_F275E70 + 8);

    // 0x6776564..0x6776581: [rbp+0x588]=r15; [rbp+0x590]=0; [rbp+0x598]=0x20; [rbp+0x5A0]=0x2F
    store_frame<uint64_t>(s, 0x588, r15);
    store_frame<uint64_t>(s, 0x590, 0);
    store_frame<uint64_t>(s, 0x598, 0x20);
    store_frame<uint64_t>(s, 0x5A0, 0x2F);

    // 0x677658c..0x67765a3: rdx=&[rbp+0x110]; r8=&[rbp+0x570]; rcx=r14; call sub_5ab9970
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    r8 = reinterpret_cast<uint64_t>(f + 0x570);
    rcx = r14;
    sub_5ab9970(rcx, rdx, r8, r9);

    // 0x67765a3..0x67765c2: xmm0=[rbp+0x110]; xorps xmm1,xmm1; [rbp+0x110]=xmm1; [rbp+0x2F0]=xmm0
    *reinterpret_cast<uint64_t*>(f + 0x2F0) = *reinterpret_cast<uint64_t*>(f + 0x110);
    *reinterpret_cast<uint64_t*>(f + 0x2F8) = *reinterpret_cast<uint64_t*>(f + 0x118);
    store_frame<uint64_t>(s, 0x110, 0);
    store_frame<uint64_t>(s, 0x118, 0);
    rax = load_frame<uint64_t>(s, 0x5A0);
    if (rax < 0x10)
        goto L_6776600;

    // 0x67765c8..0x67765fb: rcx=[rbp+0x588]; rdx=rax+1; if rdx>=0x1000: large-block free path
    rcx = load_frame<uint64_t>(s, 0x588);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx - 8));
        rcx = (uint64_t)((int64_t)rcx - 8);
        rcx = (uint64_t)((int64_t)rcx - (int64_t)r8);
        if (rcx >= 0x20)
            goto L_677E039;   // chunk exit (out of range)
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    }
L_67765fb:
    sub_e935700(rcx, rdx, r8, r9);

L_6776600:
    store_frame<uint32_t>(s, 0x774, 0x1C);
    goto L_6776620;

L_677660C:
    store_frame<uint32_t>(s, 0x820, 0);
    store_frame<uint32_t>(s, 0x824, 0);

L_6776620:
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi + 0x48));
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) == 1)
        al = 1;
    else
        al = 0;
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi + 0x40));
    if ((uint32_t)s.rbx == 1)
        cl = 1;
    else
        cl = 0;
    cl &= al;
    store_frame<uint8_t>(s, 0x836, cl);

    // 0x677663d..0x6776660: rax=[rsi+0x38]*0x58; rax+=rdi; [rbp+0x100]=rax; rbx=&[rbp+0x1F0]; rax=[rbp+0x768]+0x470; [rbp+0x778]=rax
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi + 0x38)) * 0x58;
    rax += rdi;
    store_frame<uint64_t>(s, 0x100, rax);
    s.rbx = reinterpret_cast<uint64_t>(f + 0x1F0);
    rax = load_frame<uint64_t>(s, 0x768) + 0x470;
    store_frame<uint64_t>(s, 0x778, rax);

    // 0x6776667..0x67766be: load xmm constants; al=[rbp+0x978]; [rbp+0x7BC]=eax; r14=&[rbp+0xA0]; r13=&[rbp+0x300]; jmp loc_67766d2
    // xmm7=[0xEEC8060], xmm8=[0xEFD32F0], xmm9=[0xF0A4080], xmm10=[0xEEC8060], xmm11=[0xEFD32F0], xmm13=[0xEFC13A4], xmm14=[0xF0B8740]
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x978));
    store_frame<uint32_t>(s, 0x7BC, (uint32_t)al);
    s.r14 = reinterpret_cast<uint64_t>(f + 0xA0);
    s.r13 = reinterpret_cast<uint64_t>(f + 0x300);
    goto L_67766D2;

L_67766CE:
    rdi += 0x58;

L_67766D2:
    if (rdi == load_frame<uint64_t>(s, 0x100))
        goto L_677DF5C;   // chunk exit (out of range)

    // 0x67766df..0x6776708: byte=[rdi+0x28]; if 0 -> loc_6776700; if !=1 -> 0x677E027; [rdi+0x18] check
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi + 0x28));
    if (al == 0)
        goto L_6776700;
    if (al != 1)
        goto L_677E027;   // chunk exit (out of range)
    rax = rdi + 0x18;
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) != 0)
        goto L_677670A;
    goto L_67766CE;

L_6776700:
    rax = rdi + 0x10;
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) == 0)
        goto L_67766CE;

L_677670A:
    // 0x677670a..0x677678d: xmm15=[rdi+0x3C]; [rbp+0x2E0]=xmm15; [rbp+0x570]=1.0f; [rbp+0x574..0x587]=0; ...
    // xmm15 = [rdi+0x3C] (float64)
    {
        double xmm15;
        std::memcpy(&xmm15, reinterpret_cast<void*>(rdi + 0x3C), 8);
        store_frame<uint64_t>(s, 0x2E0, *reinterpret_cast<uint64_t*>(&xmm15));
    }
    store_frame<uint32_t>(s, 0x570, 0x3F800000);   // 1.0f
    store_frame<uint64_t>(s, 0x574, 0);
    store_frame<uint64_t>(s, 0x578, 0);
    store_frame<uint32_t>(s, 0x584, 0x3F800000);
    store_frame<uint64_t>(s, 0x588, 0);
    store_frame<uint64_t>(s, 0x590, 0);
    // xmm0 = xmm6 * xmm6 (xmm6=0) = 0; complex shuffles/adds
    // Result: [rbp+0x598] = xmm1, [rbp+0x5A8] = xmm0
    // Simplified: xmm1 = (xmm6>>32 | xmm6<<32) + 0xEEC8060; xmm0 = (xmm6 + xmm6>>32) + xmm7
    // Since xmm6=0, xmm7=[0xEEC8060]:
    {
        const uint64_t xmm7_lo = load_global<uint64_t>(DATA_EEC8060);
        const uint64_t xmm7_hi = load_global<uint64_t>(DATA_EEC8060 + 8);
        // xmm1 = (0, 0) + xmm7 = xmm7
        store_frame<uint64_t>(s, 0x598, xmm7_lo);
        store_frame<uint64_t>(s, 0x5A0, xmm7_hi);
        // xmm0 = xmm6 + xmm8 where xmm8=[0xEFD32F0]
        const uint64_t xmm8_lo = load_global<uint64_t>(DATA_EFD32F0);
        const uint64_t xmm8_hi = load_global<uint64_t>(DATA_EFD32F0 + 8);
        store_frame<uint64_t>(s, 0x5A8, xmm8_lo);
        store_frame<uint64_t>(s, 0x5B0, xmm8_hi);
    }

    // 0x677679b..0x67767aa: rcx=r14; rdx=[rsi+0x78]; r8=r12; call sub_aa6580
    rcx = s.r14;
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi + 0x78));
    r8 = s.r12;
    sub_aa6580(rcx, rdx, r8, r9);

    // 0x67767ab..0x6776848: xmm0=[rdi+0x48]; ucomiss xmm0,xmm10; jne/jnp paths
    {
        float xmm0;
        std::memcpy(&xmm0, reinterpret_cast<void*>(rdi + 0x48), 4);
        // ucomiss xmm0, xmm10 where xmm10=[0xEEC8060] (float)
        const uint32_t val10 = load_global<uint32_t>(DATA_EEC8060);
        const float xmm10 = *reinterpret_cast<const float*>(&val10);
        if (xmm0 != xmm10 || xmm0 != xmm0 || xmm10 != xmm10)  // std::isnan(x) -> x!=x
            goto L_67767BC;
        if (!(xmm0 != xmm0 || xmm10 != xmm10))  // jnp taken if no NaN
            goto L_6776848;
    }
L_67767BC:
    // 0x67767bc..0x6776848: xmm1=broadcast(xmm0); xmm1*=xmm7; store results; second call sub_aa6580
    {
        float xmm0_v;
        std::memcpy(&xmm0_v, reinterpret_cast<void*>(rdi + 0x48), 4);
        const uint32_t val7 = load_global<uint32_t>(DATA_EEC8060);
        const float xmm7_v = *reinterpret_cast<const float*>(&val7);
        float mul = xmm0_v * xmm7_v;
        store_frame<uint32_t>(s, 0x570, *reinterpret_cast<uint32_t*>(&xmm0_v));
        // xmm1 = broadcast(mul); [rbp+0x574]=xmm1 (128 bits); [rbp+0x584]=xmm0; [rbp+0x588]=xmm1
        store_frame<uint32_t>(s, 0x574, *reinterpret_cast<uint32_t*>(&mul));
        store_frame<uint32_t>(s, 0x578, *reinterpret_cast<uint32_t*>(&mul));
        store_frame<uint32_t>(s, 0x57C, *reinterpret_cast<uint32_t*>(&mul));
        store_frame<uint32_t>(s, 0x580, *reinterpret_cast<uint32_t*>(&mul));
        store_frame<uint32_t>(s, 0x584, *reinterpret_cast<uint32_t*>(&xmm0_v));
        store_frame<uint32_t>(s, 0x588, *reinterpret_cast<uint32_t*>(&mul));
        store_frame<uint32_t>(s, 0x58C, *reinterpret_cast<uint32_t*>(&mul));
        // xmm2 = low 64 of xmm1; [rbp+0x598]=xmm2 (movdqu)
        store_frame<uint64_t>(s, 0x598, *reinterpret_cast<uint64_t*>(&mul));
        store_frame<uint64_t>(s, 0x5A0, *reinterpret_cast<uint64_t*>(&mul));
        // [rbp+0x5A8] = xmm11 low 64 = [0xEFD32F0]
        store_frame<uint64_t>(s, 0x5A8, load_global<uint64_t>(DATA_EFD32F0));
    }
    // 0x67767fd..0x677680a: rcx=&[rbp+0x110]; rdx=r14; r8=r12; call sub_aa6580
    rcx = reinterpret_cast<uint64_t>(f + 0x110);
    rdx = s.r14;
    r8 = s.r12;
    sub_aa6580(rcx, rdx, r8, r9);

    // 0x6776810..0x6776841: xmm0=[rbp+0x110],xmm1=[rbp+0x120],xmm2=[rbp+0x130],xmm3=[rbp+0x140] -> [rbp+0xA0..0xDF]
    store_frame<uint64_t>(s, 0xA0, load_frame<uint64_t>(s, 0x110));
    store_frame<uint64_t>(s, 0xA8, load_frame<uint64_t>(s, 0x118));
    store_frame<uint64_t>(s, 0xB0, load_frame<uint64_t>(s, 0x120));
    store_frame<uint64_t>(s, 0xB8, load_frame<uint64_t>(s, 0x128));
    store_frame<uint64_t>(s, 0xC0, load_frame<uint64_t>(s, 0x130));
    store_frame<uint64_t>(s, 0xC8, load_frame<uint64_t>(s, 0x138));
    store_frame<uint64_t>(s, 0xD0, load_frame<uint64_t>(s, 0x140));
    store_frame<uint64_t>(s, 0xD8, load_frame<uint64_t>(s, 0x148));

L_6776848:
    // 0x6776848..0x677686e: rax=[rbp+0x828]; rdx=[rax]; [rsp+0x20]=rdi; rcx=&[rbp+0x48]; r8=[rbp+0x960]; r9=[rbp+0x968]; call sub_678c4c0
    rax = load_frame<uint64_t>(s, 0x828);
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax));
    // [rsp+0x20] = rdi (stack slot, not in frame; skip - not observable)
    rcx = reinterpret_cast<uint64_t>(f + 0x48);
    r8 = load_frame<uint64_t>(s, 0x960);
    r9 = load_frame<uint64_t>(s, 0x968);
    sub_678c4c0(rcx, rdx, r8, r9);

    // 0x677686f..0x67768d6: rax=&[rbp-0x40]; [rbp+0x108]=rax; if [rbp+0x81E]!=1 goto L_67768D6
    rax = reinterpret_cast<uint64_t>(s.frame - 0x40);
    store_frame<uint64_t>(s, 0x108, rax);
    if (load_frame<uint8_t>(s, 0x81E) != 1)
        goto L_67768D6;
    // xmm0=[rdi+0x4C]; if xmm0<=0 goto L_67768D6
    {
        float xmm0_v;
        std::memcpy(&xmm0_v, reinterpret_cast<void*>(rdi + 0x4C), 4);
        const float zero = 0.0f;
        if (!(xmm0_v > zero))
            goto L_67768D6;
        store_frame<uint32_t>(s, 0x570, *reinterpret_cast<uint32_t*>(&xmm0_v));
        store_frame<uint32_t>(s, 0x574, *reinterpret_cast<uint32_t*>(&xmm0_v));
        store_frame<uint32_t>(s, 0x578, *reinterpret_cast<uint32_t*>(&xmm0_v));
        store_frame<uint32_t>(s, 0x57C, *reinterpret_cast<uint32_t*>(&xmm0_v));
    }
    store_frame<uint64_t>(s, 0x110, 1);
    store_frame<uint64_t>(s, 0x118, s.r12);
    rcx = load_frame<uint64_t>(s, 0x2B8);
    rdx = reinterpret_cast<uint64_t>(f + 0x81C);
    r8 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_5679db0(rcx, rdx, r8, r9);
    rax = load_frame<uint64_t>(s, 0x968);
    store_frame<uint64_t>(s, 0x108, rax);

L_67768D6:
    // 0x67768d6..0x6776916: [rbp+0x2C0]=[rbp+0x980]; [rbp+0x2C8]=r14; [rbp+0x2D0]=&[rbp+0x48]; [rbp+0x2D8]=&[rbp+0x108]; al=[rsi+0xB8]; if [rbp+0x970]==0 goto 0x6776970
    store_frame<uint64_t>(s, 0x2C0, load_frame<uint64_t>(s, 0x980));
    store_frame<uint64_t>(s, 0x2C8, s.r14);
    store_frame<uint64_t>(s, 0x2D0, reinterpret_cast<uint64_t>(f + 0x48));
    store_frame<uint64_t>(s, 0x2D8, reinterpret_cast<uint64_t>(f + 0x108));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xB8));
    if (load_frame<uint8_t>(s, 0x970) == 0)
        goto L_6776970;
    if (al == 0)
        goto L_67769C9;

    // 0x677691c..0x6776933: rdx=[rbp+0x988]; ax=[rdx]; [rdx]=ax+1; if [rbp+0x835]!=3 goto 0x6776D58
    rdx = load_frame<uint64_t>(s, 0x988);
    {
        uint16_t val = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = (uint16_t)(val + 1);
    }
    if (load_frame<uint8_t>(s, 0x835) != 3)
        goto L_6776D58;
    // if [rsi+0xD8]!=3 goto 0x677E033
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xD8)) != 3)
        goto L_677E033;   // chunk exit (out of range)

    // 0x6776946..0x6776968: [rbp+0x780]=xmm6(0); rcx=[rbp+0x2F8]; if rcx==0 goto 0x67779BC; lock inc [rcx+8]; rdx=[rbp+0x2F8]; goto 0x67779BE
    store_frame<uint64_t>(s, 0x780, 0);
    store_frame<uint64_t>(s, 0x788, 0);
    rcx = load_frame<uint64_t>(s, 0x2F8);
    if (rcx == 0)
        goto L_67779BC;
    // lock inc [rcx+8] - atomic increment (model as plain inc)
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    rdx = load_frame<uint64_t>(s, 0x2F8);
    goto L_67779BE;

L_6776970:
    // 0x6776970..0x677698f: test al,al; je 0x6776BE8; rdx=[rbp+0x988]; ax=[rdx]; [rdx]=ax+1; if [rbp+0x835]!=3 goto 0x6776F95
    if (al == 0)
        goto L_6776BE8;
    rdx = load_frame<uint64_t>(s, 0x988);
    {
        uint16_t val = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = (uint16_t)(val + 1);
    }
    if (load_frame<uint8_t>(s, 0x835) != 3)
        goto L_6776F95;
    // if [rsi+0xD8]!=3 goto 0x677E02D
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xD8)) != 3)
        goto L_677E02D;   // chunk exit (out of range)

    // 0x67769a2..0x67769c4: [rbp+0x780]=xmm6(0); rcx=[rbp+0x2F8]; if rcx==0 goto 0x6777A3D; lock inc [rcx+8]; rdx=[rbp+0x2F8]; goto 0x6777A3F
    store_frame<uint64_t>(s, 0x780, 0);
    store_frame<uint64_t>(s, 0x788, 0);
    rcx = load_frame<uint64_t>(s, 0x2F8);
    if (rcx == 0)
        goto L_6777A3D;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    rdx = load_frame<uint64_t>(s, 0x2F8);
    goto L_6777A3F;

L_67769C9:
    // 0x67769c9..0x67769f0: if [rsi+0xE0]!=1 goto 0x6777119; addss xmm12,xmm13; addps xmm15,xmm14; [rbp+0x4A0]=xmm15; [rbp+0x4A8]=xmm12
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xE0)) != 1)
        goto L_6777119;
    {
        const uint32_t val13 = load_global<uint32_t>(DATA_EFC13A4);
        xmm12_lo += *reinterpret_cast<const float*>(&val13);
    }
    // xmm15 += xmm14 (packed float2 add); xmm14=[0xF0B8740]
    {
        const uint64_t val14 = load_global<uint64_t>(DATA_F0B8740);
        const float* xmm14 = reinterpret_cast<const float*>(&val14);
        xmm15_lo += xmm14[0];
        xmm15_hi += xmm14[1];
    }
    store_frame<uint64_t>(s, 0x4A0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x4A8, *reinterpret_cast<uint32_t*>(&xmm12_lo));

    // 0x67769f0..0x67769ff: rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);

    // 0x6776a00..0x6776a27: r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0
    s.r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = s.r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);

    // 0x6776a2d..0x6776a80: rcx=[rbp+0x3E0]; eax=[rcx+0x68]; [rbx+0x78]=eax; xmm0=[rcx+0x58]->[rbx+0x68]; [rbp+0x26C]=[rbp+0x44C]; [rbp+0x270..0x27F]=[rbp+0x450..0x45F]; xmm0=[rcx+0x80],xmm1=[rcx+0x90],xmm2=[rcx+0x9F]->[rbx+0x90..0xBF]
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x78)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x68)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x70)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x44C));
    store_frame<uint8_t>(s, 0x26C, al);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x270)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x450));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x278)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x458));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x90)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rbx + 0xAF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));

    // 0x6776a87..0x6776a9d: ax=[rbp+0x490]; [rbp+0x2B0]=ax; rcx=r13; call sub_67e23f0
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.frame + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);

    // 0x6776a9e..0x6776abb: [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_678e420
    // [rsp+0x20]=r14 (stack slot, skip)
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e420(rcx, rdx, r8, r9);

    // 0x6776ac1..0x6776adc: eax=[rbx+0x78]; rcx=&[rbp+0x6B8]; [rcx+0x10]=eax; xmm0=[rbx+0x68]->[rcx]; al=[rbp+0x26C]; [rbp+0x6CC]=al; xmm0=[rbp+0x270]->[rbp+0x6D0]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6D0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x270));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6D8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x278));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x98));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6F0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x6F7)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rbx + 0xAF));

    // 0x6776b17..0x6776b1e: ax=[rbp+0x2B0]; [rbp+0x710]=ax
    ax16 = load_frame<uint16_t>(s, 0x2B0);
    store_frame<uint16_t>(s, 0x710, ax16);

    // 0x6776b25..0x6776b3d: rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);

    // 0x6776b41..0x6776b95: zero xmm regs [rbp+0x300..0x3C0]; [rbp+0x3C0]=0
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);

    // 0x6776ba0..0x6776bb7: guard call (0x1233E1B0, slot 2, dl=0x4A); [rbp+0x838]=al
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    {
        void* const thunk = *reinterpret_cast<void**>(global_ptr(THUNK_F99FFA0));
        using Fn = uint8_t (*)(void*, uint8_t);
        al = reinterpret_cast<Fn>(thunk)(reinterpret_cast<void*>(rcx), rdx);
    }
    store_frame<uint8_t>(s, 0x838, al);

    // 0x6776bbd..0x6776be3: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x677829B
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        goto L_677829B;   // chunk exit (out of range)
    // [rdx]=ax=[rbp+0x710]; [r14+0x8A8]+=2; jmp 0x67782AF
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    goto L_67782AF;   // chunk exit (out of range)

L_6776BE8:
    // 0x6776be8..0x6776c21: if [rsi+0xE0]!=1 goto 0x6777339; rcx=&[rbp+0x2C0]; rdx=&[rbp+0x110]; call sub_678cf10; rcx=r12; rdx=&[rbp+0x1F0]; r8=&[rbp+0x198]; r9=&[rbp+0x110]; call sub_678f640
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi + 0xE0)) != 1)
        goto L_6777339;
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678cf10(rcx, rdx, r8, r9);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F0);
    r8 = reinterpret_cast<uint64_t>(f + 0x198);
    r9 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678f640(rcx, rdx, r8, r9);

    // 0x6776c27..0x6776c87: eax=[rbx+0x68]; rcx=&[rbp+0x6B0]; [rcx+0x10]=eax; xmm0=[rbx+0x58]->[rcx]; al=[rbp+0x25C]; [rbp+0x6C4]=al; xmm0=[rbp+0x260]->[rbp+0x6C8]; xmm0=[rbx+0x80],xmm1=[rbx+0x90],xmm2=[rbx+0x9F]->[rbp+0x574+0x164..0x193]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x68));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x25C));
    store_frame<uint8_t>(s, 0x6C4, al);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6C8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x260));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6D0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x268));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0+0x164)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0+0x16C)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0+0x174)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0+0x17C)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x6E0+0x183)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rbx + 0x9F));

    // 0x6776c87..0x6776c8e: ax=[rbp+0x2A0]; [rbp+0x708]=ax
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.frame + 0x2A0));
    store_frame<uint16_t>(s, 0x708, ax16);

    // 0x6776c95..0x6776cae: rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);

    // 0x6776cb1..0x6776d05: zero xmm regs [rbp+0x300..0x3C0]; [rbp+0x3C0]=0
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);

    // 0x6776d10..0x6776d27: guard call (0x1233E1B0, slot 2, dl=0x4A); [rbp+0x838]=al
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    {
        void* const thunk = *reinterpret_cast<void**>(global_ptr(THUNK_F99FFA0));
        using Fn = uint8_t (*)(void*, uint8_t);
        al = reinterpret_cast<Fn>(thunk)(reinterpret_cast<void*>(rcx), rdx);
    }
    store_frame<uint8_t>(s, 0x838, al);

    // 0x6776d2d..0x6776d53: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x67780A5; [rdx]=ax=[rbp+0x708]; [r14+0x8A8]+=2; jmp 0x67780B9
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        goto L_67780A5;   // chunk exit (out of range)
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    goto L_67780B9;   // chunk exit (out of range)

L_6776D58:



    // TODO: continue implementing 0x6776d58..0x6777ab9
    s.entry_pc = 0x6777ab9;
    return 0x6777ab9;
}

} // namespace native::framebuilder
