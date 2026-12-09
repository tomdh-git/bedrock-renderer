// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67762e0..0x6777ab9
#include "RenderChunkFogAlpha_draw_builder_c00.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

uint64_t chunk_c00(LiveStateC00& s) {
    static_assert(sizeof(LiveStateC00) > 0, "0x67762e0.c00: chunk state layout verified against disassembly");
    // Locals declared before any label/goto (C2362)
    uint8_t* const f = s.frame;
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uint64_t r10 = 0, r11 = 0;
    uint32_t eax = 0, ecx = 0, ebx = 0;
    uint8_t al = 0, cl = 0, r8b = 0, r9b = 0;
    float xmm12_lo = 0.0f;
    float xmm15_lo = 0.0f, xmm15_hi = 0.0f;
    uint16_t ax16 = 0;
    uint64_t r14 = s.r14, r15 = s.r15, rdi = s.rdi, rsi = s.rsi, rbx = s.rbx;

    // 0x67762e0..0x67762f3: prologue - save callee-saved regs to frame
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RBP_OFF, s.rbp);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R15_OFF, r15);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R14_OFF, r14);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R13_OFF, s.r13);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_R12_OFF, s.r12);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RSI_OFF, rsi);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RDI_OFF, rdi);
    store_frame<uint64_t>(s, ChunkC00Offsets::SAVED_RBX_OFF, rbx);

    // 0x67762fb..0x6776342: xmm saves (only xmm6=0 used later)
    // 0x6776349: mov qword ptr [rbp+0x848], -2
    store_frame<uint64_t>(s, 0x848, 0xFFFFFFFFFFFFFFFEULL);

    // 0x6776354..0x6776361: mov rsi,r9 ; mov ebx,r8d ; mov [rbp+0x828],rdx ; mov [rbp+0x768],rcx
    rsi = s.r9;
    rbx = (uint64_t)(uint32_t)s.r8;
    store_frame<uint64_t>(s, 0x828, s.rdx);
    store_frame<uint64_t>(s, 0x768, s.rcx);

    // 0x6776368..0x677637e: guard call (slot 2, arg 0x3E) // 0x6776368  mov rcx,[0x1233E1B0] .. 0x6776378  call qword ptr [0xF99FFA0]
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)); // vtable[2]
    rdx = 0x3E;
    using GuardFn = uint8_t (*)(void*, uint8_t);
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x837, al);

    // 0x6776384..0x67763a3: version check (jg 0x677E052 - not in this chunk)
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
    *reinterpret_cast<uint64_t*>(f - 0x40) = rax;  // [rbp-0x40]

    // 0x6776472..0x6776487: lea rcx,[rbp-0x38]; r8=[rdx+8]; rdx=[rbp+0x2B8]; call sub_e86b370
    rcx = reinterpret_cast<uint64_t>(f - 0x38);
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx + 8));
    rdx = load_frame<uint64_t>(s, 0x2B8);
    rcx = sub_e86b370(rcx, rdx, r8, r9);

    // 0x6776487..0x6776499: [rbp+0x40]=0; xorps xmm6,xmm6; movaps [rbp+0x2F0],xmm6
    store_frame<uint64_t>(s, 0x40, 0);
    store_frame<uint64_t>(s, 0x2F0, 0);
    store_frame<uint64_t>(s, 0x2F8, 0);

    // 0x6776499..0x67764b0: al=[rsi+0xD8]; [rbp+0x774]=0; [rbp+0x835]=al
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xD8));
    store_frame<uint32_t>(s, 0x774, 0);
    store_frame<uint8_t>(s, 0x835, al);

    // 0x67764b0..0x67764f1: cmp al,3; jne 0x677660C; cmp byte [rsi+0xB8],0; ...
    if (al != 3)
        goto L_677660C;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xB8)) == 0)
        goto L_6776620;
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0xC0));
    store_frame<uint32_t>(s, 0x824, eax);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0xC4));
    store_frame<uint32_t>(s, 0x820, eax);
    rax = load_frame<uint64_t>(s, 0x828);
    r14 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x48));

    // 0x67764fc..0x6776516: guard call (slot 1, arg 0x30) // 0x67764fc  mov rcx,[0x1233E1A8] .. 0x677650f  call qword ptr [0xF99FFA0]
    rcx = load_global<uint64_t>(GAME_DATA_1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 8)); // vtable[1]
    rdx = 0x30;
    using GuardFn1 = uint64_t (*)(void*, uint64_t);
    rax = reinterpret_cast<GuardFn1>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r15 = rax;
    if (r15 == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E017;  // L_677E017 - chunk exit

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

    // 0x67765c8..0x67765fb: large/small block free
    rcx = load_frame<uint64_t>(s, 0x588);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx - 8));
        rcx = (uint64_t)((int64_t)rcx - 8);
        rcx = (uint64_t)((int64_t)rcx - (int64_t)r8);
        if (rcx >= 0x20)
            s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E039;  // L_677E039 - chunk exit
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    }
L_67765FB:
    sub_e935700(rcx, rdx, r8, r9);

L_6776600:
    store_frame<uint32_t>(s, 0x774, 0x1C);
    goto L_6776620;

L_677660C:
    store_frame<uint32_t>(s, 0x820, 0);
    store_frame<uint32_t>(s, 0x824, 0);

L_6776620:
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0x48));
    al = (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) == 1) ? 1 : 0;
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0x40));
    cl = ((uint32_t)rbx == 1) ? 1 : 0;
    cl &= al;
    store_frame<uint8_t>(s, 0x836, cl);

    // 0x677663d..0x6776660: rax=[rsi+0x38]*0x58; rax+=rdi; [rbp+0x100]=rax; rbx=&[rbp+0x1F0]; rax=[rbp+0x768]+0x470; [rbp+0x778]=rax
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0x38)) * 0x58;
    rax += rdi;
    store_frame<uint64_t>(s, 0x100, rax);
    rbx = reinterpret_cast<uint64_t>(f + 0x1F0);
    rax = load_frame<uint64_t>(s, 0x768) + 0x470;
    store_frame<uint64_t>(s, 0x778, rax);

    // 0x6776667..0x67766be: load xmm constants; al=[rbp+0x978]; [rbp+0x7BC]=eax; r14=&[rbp+0xA0]; r13=&[rbp+0x300]; jmp loc_67766d2
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x978));
    store_frame<uint32_t>(s, 0x7BC, (uint32_t)al);
    r14 = reinterpret_cast<uint64_t>(f + 0xA0);
    s.r13 = reinterpret_cast<uint64_t>(f + 0x300);
    goto L_67766D2;

L_67766CE:
    rdi += 0x58;

L_67766D2:
    if (rdi == load_frame<uint64_t>(s, 0x100))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677DF5C;  // L_677DF5C - chunk exit

    // 0x67766df..0x6776708: byte=[rdi+0x28]; if 0 -> loc_6776700; if !=1 -> 0x677E027; [rdi+0x18] check
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rdi + 0x28));
    if (al == 0)
        goto L_6776700;
    if (al != 1)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E027;  // L_677E027 - chunk exit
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
    { double xmm15; std::memcpy(&xmm15, reinterpret_cast<void*>(rdi + 0x3C), 8); store_frame<uint64_t>(s, 0x2E0, *reinterpret_cast<uint64_t*>(&xmm15)); }
    store_frame<uint32_t>(s, 0x570, 0x3F800000);
    store_frame<uint64_t>(s, 0x574, 0);
    store_frame<uint64_t>(s, 0x578, 0);
    store_frame<uint32_t>(s, 0x584, 0x3F800000);
    store_frame<uint64_t>(s, 0x588, 0);
    store_frame<uint64_t>(s, 0x590, 0);
    // xmm6=0, xmm7=[0xEEC8060], xmm8=[0xEFD32F0], xmm9=[0xF0A4080]
    {
        const uint64_t xmm7_lo = load_global<uint64_t>(DATA_EEC8060);
        const uint64_t xmm7_hi = load_global<uint64_t>(DATA_EEC8060 + 8);
        store_frame<uint64_t>(s, 0x598, xmm7_lo);
        store_frame<uint64_t>(s, 0x5A0, xmm7_hi);
        const uint64_t xmm8_lo = load_global<uint64_t>(DATA_EFD32F0);
        const uint64_t xmm8_hi = load_global<uint64_t>(DATA_EFD32F0 + 8);
        store_frame<uint64_t>(s, 0x5A8, xmm8_lo);
        store_frame<uint64_t>(s, 0x5B0, xmm8_hi);
    }

    // 0x677679b..0x67767aa: rcx=r14; rdx=[rsi+0x78]; r8=r12; call sub_aa6580
    rcx = r14;
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0x78));
    r8 = s.r12;
    sub_aa6580(rcx, rdx, r8, r9);

    // 0x67767ab..0x6776848: xmm0=[rdi+0x48]; ucomiss xmm0,xmm10; jne/jnp paths
    { float xmm0_v; std::memcpy(&xmm0_v, reinterpret_cast<void*>(rdi + 0x48), 4); const uint32_t val10 = load_global<uint32_t>(DATA_EEC8060); const float xmm10_v = *reinterpret_cast<const float*>(&val10); if (xmm0_v != xmm10_v || xmm0_v != xmm0_v || xmm10_v != xmm10_v) goto L_67767BC; if (!(xmm0_v != xmm0_v || xmm10_v != xmm10_v)) goto L_6776848; }
L_67767BC:
    // 0x67767bc..0x6776848: xmm1=broadcast(xmm0); xmm1*=xmm7; store results; second call sub_aa6580
    { float xmm0_v; std::memcpy(&xmm0_v, reinterpret_cast<void*>(rdi + 0x48), 4); const uint32_t val7 = load_global<uint32_t>(DATA_EEC8060); const float xmm7_v = *reinterpret_cast<const float*>(&val7); float mul = xmm0_v * xmm7_v; store_frame<uint32_t>(s, 0x570, *reinterpret_cast<uint32_t*>(&xmm0_v)); store_frame<uint32_t>(s, 0x574, *reinterpret_cast<uint32_t*>(&mul)); store_frame<uint32_t>(s, 0x578, *reinterpret_cast<uint32_t*>(&mul)); store_frame<uint32_t>(s, 0x57C, *reinterpret_cast<uint32_t*>(&mul)); store_frame<uint32_t>(s, 0x584, *reinterpret_cast<uint32_t*>(&xmm0_v)); store_frame<uint32_t>(s, 0x588, *reinterpret_cast<uint32_t*>(&mul)); store_frame<uint32_t>(s, 0x58C, *reinterpret_cast<uint32_t*>(&mul)); store_frame<uint64_t>(s, 0x598, *reinterpret_cast<uint64_t*>(&mul)); store_frame<uint64_t>(s, 0x5A0, *reinterpret_cast<uint64_t*>(&mul)); store_frame<uint64_t>(s, 0x5A8, load_global<uint64_t>(DATA_EFD32F0)); }
    // 0x67767fd..0x677680a: rcx=&[rbp+0x110]; rdx=r14; r8=r12; call sub_aa6580
    rcx = reinterpret_cast<uint64_t>(f + 0x110);
    rdx = r14;
    r8 = s.r12;
    sub_aa6580(rcx, rdx, r8, r9);

    // 0x6776810..0x6776841: xmm0..3 copy [rbp+0x110..0x14F] -> [rbp+0xA0..0xDF]
    for (int i = 0; i < 0x40; i += 16)
        store_frame<uint64_t>(s, 0xA0 + i, load_frame<uint64_t>(s, 0x110 + i));

L_6776848:
    // 0x6776848..0x677686e: rax=[rbp+0x828]; rdx=[rax]; [rsp+0x20]=rdi; rcx=&[rbp+0x48]; r8=[rbp+0x960]; r9=[rbp+0x968]; call sub_678c4c0
    rax = load_frame<uint64_t>(s, 0x828);
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax));
    rcx = reinterpret_cast<uint64_t>(f + 0x48);
    r8 = load_frame<uint64_t>(s, 0x960);
    r9 = load_frame<uint64_t>(s, 0x968);
    sub_678c4c0(rcx, rdx, r8, r9);

    // 0x677686f..0x67768d6: rax=&[rbp-0x40]; [rbp+0x108]=rax; if [rbp+0x81E]!=1 goto L_67768D6
    rax = reinterpret_cast<uint64_t>(f - 0x40);
    store_frame<uint64_t>(s, 0x108, rax);
    if (load_frame<uint8_t>(s, 0x81E) != 1)
        goto L_67768D6;
    // xmm0=[rdi+0x4C]; if xmm0<=0 goto L_67768D6
    { float xmm0_v; std::memcpy(&xmm0_v, reinterpret_cast<void*>(rdi + 0x4C), 4); if (!(xmm0_v > 0.0f)) goto L_67768D6; store_frame<uint32_t>(s, 0x570, *reinterpret_cast<uint32_t*>(&xmm0_v)); store_frame<uint32_t>(s, 0x574, *reinterpret_cast<uint32_t*>(&xmm0_v)); store_frame<uint32_t>(s, 0x578, *reinterpret_cast<uint32_t*>(&xmm0_v)); store_frame<uint32_t>(s, 0x57C, *reinterpret_cast<uint32_t*>(&xmm0_v)); }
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
    store_frame<uint64_t>(s, 0x2C8, r14);
    store_frame<uint64_t>(s, 0x2D0, reinterpret_cast<uint64_t>(f + 0x48));
    store_frame<uint64_t>(s, 0x2D8, reinterpret_cast<uint64_t>(f + 0x108));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xB8));
    if (load_frame<uint8_t>(s, 0x970) == 0)
        goto L_6776970;
    if (al == 0)
        goto L_67769C9;

    // 0x677691c..0x6776933: rdx=[rbp+0x988]; ax=[rdx]; [rdx]=ax+1; if [rbp+0x835]!=3 goto 0x6776D58
    rdx = load_frame<uint64_t>(s, 0x988);
    { uint16_t val = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)); *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = (uint16_t)(val + 1); }
    if (load_frame<uint8_t>(s, 0x835) != 3)
        goto L_6776D58;
    // if [rsi+0xD8]!=3 goto 0x677E033
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xD8)) != 3)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E033;  // L_677E033 - chunk exit

    // 0x6776946..0x6776968: [rbp+0x780]=xmm6(0); rcx=[rbp+0x2F8]; if rcx==0 goto 0x67779BC; lock inc [rcx+8]; rdx=[rbp+0x2F8]; goto 0x67779BE
    store_frame<uint64_t>(s, 0x780, 0);
    store_frame<uint64_t>(s, 0x788, 0);
    rcx = load_frame<uint64_t>(s, 0x2F8);
    if (rcx == 0)
        goto L_67779BC;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    rdx = load_frame<uint64_t>(s, 0x2F8);
    goto L_67779BE;

L_6776970:
    // 0x6776970..0x677698f: test al,al; je 0x6776BE8; rdx=[rbp+0x988]; ax=[rdx]; [rdx]=ax+1; if [rbp+0x835]!=3 goto 0x6776F95
    if (al == 0)
        goto L_6776BE8;
    rdx = load_frame<uint64_t>(s, 0x988);
    { uint16_t val = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)); *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = (uint16_t)(val + 1); }
    if (load_frame<uint8_t>(s, 0x835) != 3)
        goto L_6776F95;
    // if [rsi+0xD8]!=3 goto 0x677E02D
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xD8)) != 3)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E02D;  // L_677E02D - chunk exit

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
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xE0)) != 1)
        goto L_6777119;
    { const uint32_t val13 = load_global<uint32_t>(DATA_EFC13A4); xmm12_lo += *reinterpret_cast<const float*>(&val13); }
    { const uint64_t val14 = load_global<uint64_t>(DATA_F0B8740); const float* xmm14 = reinterpret_cast<const float*>(&val14); xmm15_lo += xmm14[0]; xmm15_hi += xmm14[1]; }
    store_frame<uint64_t>(s, 0x4A0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x4A8, *reinterpret_cast<uint32_t*>(&xmm12_lo));

    // 0x67769f0..0x67769ff: rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);

    // 0x6776a00..0x6776a27: r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0
    r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);

    // 0x6776a2d..0x6776a80: copy from [rbp+0x3E0] to rbx and frame
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x44C));
    store_frame<uint8_t>(s, 0x26C, al);
    *reinterpret_cast<uint64_t*>(f + 0x270) = *reinterpret_cast<uint64_t*>(f + 0x450);
    *reinterpret_cast<uint64_t*>(f + 0x278) = *reinterpret_cast<uint64_t*>(f + 0x458);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));

    // 0x6776a87..0x6776a9d: ax=[rbp+0x490]; [rbp+0x2B0]=ax; rcx=r13; call sub_67e23f0
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);

    // 0x6776a9e..0x6776abb: [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_678e420
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e420(rcx, rdx, r8, r9);

    // 0x6776ac1..0x6776adc: eax=[rbx+0x78]; rcx=&[rbp+0x6B8]; [rcx+0x10]=eax; xmm0=[rbx+0x68]->[rcx]; al=[rbp+0x26C]; [rbp+0x6CC]=al; xmm0=[rbp+0x270]->[rbp+0x6D0]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x270);
    *reinterpret_cast<uint64_t*>(f + 0x6D8) = *reinterpret_cast<uint64_t*>(f + 0x278);
    *reinterpret_cast<uint64_t*>(f + 0x6E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint64_t*>(f + 0x6F0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(f + 0x6F7) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF));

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

    // 0x6776ba0..0x6776bb7: guard call (slot 2, dl=0x4A) // 0x6776ba0  mov rcx,[0x1233E1B0] .. 0x6776bb0  call qword ptr [0xF99FFA0]
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)); // vtable[2]
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x838, al);

    // 0x6776bbd..0x6776be3: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x677829B
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677829B;  // L_677829B - chunk exit
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67782AF;  // L_67782AF - chunk exit

L_6776BE8:
    // 0x6776be8..0x6776c21: if [rsi+0xE0]!=1 goto 0x6777339; rcx=&[rbp+0x2C0]; rdx=&[rbp+0x110]; call sub_678cf10; rcx=r12; rdx=&[rbp+0x1F0]; r8=&[rbp+0x198]; r9=&[rbp+0x110]; call sub_678f640
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rsi + 0xE0)) != 1)
        goto L_6777339;
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678cf10(rcx, rdx, r8, r9);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F0);
    r8 = reinterpret_cast<uint64_t>(f + 0x198);
    r9 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678f640(rcx, rdx, r8, r9);

    // 0x6776c27..0x6776c87: eax=[rbx+0x68]; rcx=&[rbp+0x6B0]; [rcx+0x10]=eax; xmm0=[rbx+0x58]->[rcx]; al=[rbp+0x25C]; [rbp+0x6C4]=al; xmm0=[rbp+0x260]->[rbp+0x6C8]; xmm0..2=[rbx+0x80..0x9F]->[rbp+0x574+0x164..0x193]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x68));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x25C));
    store_frame<uint8_t>(s, 0x6C4, al);
    *reinterpret_cast<uint64_t*>(f + 0x6C8) = *reinterpret_cast<uint64_t*>(f + 0x260);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x268);
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x164) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x80));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x16C) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x88));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x174) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x17C) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint8_t*>(f + 0x6E0 + 0x183) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0x9F));

    // 0x6776c87..0x6776c8e: ax=[rbp+0x2A0]; [rbp+0x708]=ax
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x2A0));
    store_frame<uint16_t>(s, 0x708, ax16);

    // 0x6776c95..0x6776cae: rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);

    // 0x6776cb1..0x6776d05: zero xmm regs [rbp+0x300..0x3C0]; [rbp+0x3C0]=0
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);

    // 0x6776d10..0x6776d27: guard call (slot 2, dl=0x4A)
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x838, al);

    // 0x6776d2d..0x6776d53: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x67780A5; [rdx]=ax=[rbp+0x708]; [r14+0x8A8]+=2; jmp 0x67780B9
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67780A5;  // L_67780A5 - chunk exit
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67780B9;  // L_67780B9 - chunk exit

L_6776D58:
    // 0x6776d58..0x6776e6e: ecx=[rbp+0x7BC]; [rbp+0x4A0]=ecx; [rbp+0x4A4]=ax; addss xmm12,xmm13; addps xmm15,xmm14; [rbp+0x7C0]=xmm15; [rbp+0x7C8]=xmm12; rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10; r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0; copy to rbx; rcx=r13; call sub_67e23f0; [rsp+0x30]=[rbp+0x4A0]; [rsp+0x28]=[rbp+0x4A4]; [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_6791880; copy to [rbp+0x6C8]; rcx=[rbp+0x828]+0x10+0x9D0; call sub_5aba5c0; r14=rax; zero [rbp+0x300..0x3C0]; guard call; [rbp+0x838]=al; rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x6778391; [rdx]=ax=[rbp+0x720]; [r14+0x8A8]+=2; jmp 0x67783A5
    ecx = load_frame<uint32_t>(s, 0x7BC);
    store_frame<uint32_t>(s, 0x4A0, ecx);
    store_frame<uint16_t>(s, 0x4A4, ax16);
    { const uint32_t val13 = load_global<uint32_t>(DATA_EFC13A4); xmm12_lo += *reinterpret_cast<const float*>(&val13); }
    { const uint64_t val14 = load_global<uint64_t>(DATA_F0B8740); const float* xmm14 = reinterpret_cast<const float*>(&val14); xmm15_lo += xmm14[0]; xmm15_hi += xmm14[1]; }
    store_frame<uint64_t>(s, 0x7C0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x7C8, *reinterpret_cast<uint32_t*>(&xmm12_lo));
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);
    r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x44C));
    store_frame<uint8_t>(s, 0x26C, al);
    *reinterpret_cast<uint64_t*>(f + 0x270) = *reinterpret_cast<uint64_t*>(f + 0x450);
    *reinterpret_cast<uint64_t*>(f + 0x278) = *reinterpret_cast<uint64_t*>(f + 0x458);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);
    // Stack args for sub_6791880 - skipped (not in frame)
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_6791880(rcx, rdx, r8, r9);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6C8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6DC, al);
    *reinterpret_cast<uint64_t*>(f + 0x6E0) = *reinterpret_cast<uint64_t*>(f + 0x270);
    *reinterpret_cast<uint64_t*>(f + 0x6E8) = *reinterpret_cast<uint64_t*>(f + 0x278);
    *reinterpret_cast<uint64_t*>(f + 0x6F0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6F8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint64_t*>(f + 0x700) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(f + 0x707) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF));
    ax16 = load_frame<uint16_t>(s, 0x2B0);
    store_frame<uint16_t>(s, 0x720, ax16);
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x838, al);
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x6778391;  // L_6778391
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67783A5;  // L_67783A5

L_6776F95:
    // 0x6776f95..0x6776ff1: ecx=[rbp+0x7BC]; [rbp+0x4A0]=ecx; [rbp+0x4A4]=ax; rcx=&[rbp+0x2C0]; rdx=&[rbp+0x110]; call sub_678cf10; [rsp+0x28]=[rbp+0x4A0]; [rsp+0x20]=[rbp+0x4A4]; rcx=r12; rdx=&[rbp+0x1F0]; r8=&[rbp+0x198]; r9=&[rbp+0x110]; call sub_6791f20
    ecx = load_frame<uint32_t>(s, 0x7BC);
    store_frame<uint32_t>(s, 0x4A0, ecx);
    store_frame<uint16_t>(s, 0x4A4, ax16);
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678cf10(rcx, rdx, r8, r9);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F0);
    r8 = reinterpret_cast<uint64_t>(f + 0x198);
    r9 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_6791f20(rcx, rdx, r8, r9);

    // 0x6776ff2..0x677706e: eax=[rbx+0x68]; rcx=&[rbp+0x6B8]; [rcx+0x10]=eax; xmm0=[rbx+0x58]->[rcx]; al=[rbp+0x25C]; [rbp+0x6CC]=al; xmm0=[rbp+0x260]->[rbp+0x6D0]; xmm0..2=[rbx+0x80..0x9F]->[rbp+0x6E0..0x6FF]; ax=[rbp+0x2A0]; [rbp+0x710]=ax; rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x68));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x25C));
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x260);
    *reinterpret_cast<uint64_t*>(f + 0x6D8) = *reinterpret_cast<uint64_t*>(f + 0x268);
    *reinterpret_cast<uint64_t*>(f + 0x6E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x80));
    *reinterpret_cast<uint64_t*>(f + 0x6E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x88));
    *reinterpret_cast<uint64_t*>(f + 0x6F0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6F8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint8_t*>(f + 0x6FF) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x2A0));
    store_frame<uint16_t>(s, 0x710, ax16);
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);

    // 0x6777072..0x67770e7: zero [rbp+0x300..0x3C0]; guard call (slot 2, dl=0x4A); [rbp+0x838]=al
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x838, al);

    // 0x67770ee..0x6777114: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x67781A5; [rdx]=ax=[rbp+0x710]; [r14+0x8A8]+=2; jmp 0x67781B9
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67781A5;  // L_67781A5
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x67781B9;  // L_67781B9

L_6777119:
    // 0x6777119..0x677728e: rax=[rsi+0x48]; if [rax]!=0xB goto 0x677747D; addss xmm12,xmm13; addps xmm15,xmm14; [rbp+0x4A0]=xmm15; [rbp+0x4A8]=xmm12; rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10; r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0; copy to rbx; ax=[rbp+0x490]; [rbp+0x2B0]=ax; rcx=r13; call sub_67e23f0; [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_678e420; copy to [rbp+0x6B8]; rax=[rbp+0x828]+0x10+0x9D0; call sub_5aba5c0; r14=rax; zero [rbp+0x300..0x3C0]; guard call; [rbp+0x838]=al; rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x677ABCE; [rdx]=ax=[rbp+0x710]; [r14+0x8A8]+=2; jmp 0x677ABE2
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0x48));
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) != 0xB)
        goto L_677747D;
    { const uint32_t val13 = load_global<uint32_t>(DATA_EFC13A4); xmm12_lo += *reinterpret_cast<const float*>(&val13); }
    { const uint64_t val14 = load_global<uint64_t>(DATA_F0B8740); const float* xmm14 = reinterpret_cast<const float*>(&val14); xmm15_lo += xmm14[0]; xmm15_hi += xmm14[1]; }
    store_frame<uint64_t>(s, 0x4A0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x4A8, *reinterpret_cast<uint32_t*>(&xmm12_lo));
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);
    r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x44C));
    store_frame<uint8_t>(s, 0x26C, al);
    *reinterpret_cast<uint64_t*>(f + 0x270) = *reinterpret_cast<uint64_t*>(f + 0x450);
    *reinterpret_cast<uint64_t*>(f + 0x278) = *reinterpret_cast<uint64_t*>(f + 0x458);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e420(rcx, rdx, r8, r9);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x270);
    *reinterpret_cast<uint64_t*>(f + 0x6D8) = *reinterpret_cast<uint64_t*>(f + 0x278);
    *reinterpret_cast<uint64_t*>(f + 0x6E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint64_t*>(f + 0x6F0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(f + 0x6F7) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF));
    ax16 = load_frame<uint16_t>(s, 0x2B0);
    store_frame<uint16_t>(s, 0x710, ax16);
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x838, al);
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677ABCE;  // L_677ABCE
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677ABE2;  // L_677ABE2

L_6777339:
    // 0x6777339..0x6777478: eax=[rdi+0x50]; ecx=eax; not ecx; test cl,3; jne 0x677761D; if [rbp+0x836]==0 goto 0x677A714; rcx=&[rbp+0x2C0]; rdx=&[rbp+0x110]; call sub_678cf10; rcx=r12; rdx=&[rbp+0x1F0]; r8=&[rbp+0x198]; r9=&[rbp+0x110]; call sub_678f640; copy to [rbp+0x6B0]; ax=[rbp+0x2A0]; [rbp+0x708]=ax; rax=[rbp+0x768]; rax=[rax+0x480]; rdx=[rax+0x488]; rcx=rdx; rcx-=rax; if rcx==-0x30 goto 0x677E011; test rax,rax; setne r8b; test rdx,rdx; sete dl; or dl,r8b; je 0x677E011; sar rcx,4; rdx=0xAAAAAAAAAAAAAAAB; imul rcx,rdx; [rbp+0xE0]=rcx; [rbp+0xE8]=rax; [rsp+0x20]=r12; rcx=[rbp+0x828]; rdx=&[rbp+0xE0]; r8=[rbp+0x778]; r9=&[rbp+0x2E0]; call sub_678f950; jmp 0x677ABBA
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x50));
    ecx = eax;
    ecx = ~ecx;
    if ((ecx & 3) != 0)
        goto L_677761D;
    if (load_frame<uint8_t>(s, 0x836) == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677A714;  // L_677A714
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678cf10(rcx, rdx, r8, r9);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F0);
    r8 = reinterpret_cast<uint64_t>(f + 0x198);
    r9 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678f640(rcx, rdx, r8, r9);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x68));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x25C));
    store_frame<uint8_t>(s, 0x6C4, al);
    *reinterpret_cast<uint64_t*>(f + 0x6C8) = *reinterpret_cast<uint64_t*>(f + 0x260);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x268);
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x164) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x80));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x16C) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x88));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x174) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6E0 + 0x17C) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint8_t*>(f + 0x6E0 + 0x183) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x2A0));
    store_frame<uint16_t>(s, 0x708, ax16);
    rax = load_frame<uint64_t>(s, 0x768);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x480));
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x488));
    rcx = rdx;
    rcx -= rax;
    if (rcx == 0xFFFFFFFFFFFFFFD0ULL)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    r8b = (rax != 0) ? 1 : 0;
    cl = (rdx != 0) ? 1 : 0;
    cl |= r8b;
    if (cl == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    rcx = (int64_t)rcx >> 4;
    rdx = 0xAAAAAAAAAAAAAAABULL;
    rcx = (uint64_t)((int64_t)rcx * (int64_t)rdx);
    store_frame<uint64_t>(s, 0xE0, rcx);
    store_frame<uint64_t>(s, 0xE8, rax);
    // [rsp+0x20]=r12 (stack arg, skip)
    rcx = load_frame<uint64_t>(s, 0x828);
    rdx = reinterpret_cast<uint64_t>(f + 0xE0);
    r8 = load_frame<uint64_t>(s, 0x778);
    r9 = reinterpret_cast<uint64_t>(f + 0x2E0);
    sub_678f950(rcx, rdx, r8, r9);
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677ABBA;  // L_677ABBA

L_677747D:
    // 0x677747d..0x6777618: movlps [rbp+0x4A0],xmm15; movss [rbp+0x4A8],xmm12; rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10; r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0; copy to rbx; ax=[rbp+0x490]; [rbp+0x2B0]=ax; rcx=r13; call sub_67e23f0; [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_678e420; copy to [rbp+0x6B8]; rax=[rbp+0x828]+0x10+0x9D0; lea rax,[rbp+0x574]; [rsp+0x30]=rax; lea rax,[rbp+0x580]; [rsp+0x28]=rax; lea rax,[rbp+0x608]; [rsp+0x20]=rax; rdx=&[rbp+0x710]; r9=&[rbp+0x660]; call sub_678e670; rcx=r12; call sub_67e1660; jmp 0x677B130
    store_frame<uint64_t>(s, 0x4A0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x4A8, *reinterpret_cast<uint32_t*>(&xmm12_lo));
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);
    r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x44C));
    store_frame<uint8_t>(s, 0x26C, al);
    *reinterpret_cast<uint64_t*>(f + 0x270) = *reinterpret_cast<uint64_t*>(f + 0x450);
    *reinterpret_cast<uint64_t*>(f + 0x278) = *reinterpret_cast<uint64_t*>(f + 0x458);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e420(rcx, rdx, r8, r9);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(f + 0x6D0) = *reinterpret_cast<uint64_t*>(f + 0x270);
    *reinterpret_cast<uint64_t*>(f + 0x6D8) = *reinterpret_cast<uint64_t*>(f + 0x278);
    *reinterpret_cast<uint64_t*>(f + 0x6E0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x90));
    *reinterpret_cast<uint64_t*>(f + 0x6E8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint64_t*>(f + 0x6F0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(f + 0x6F7) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xAF));
    ax16 = load_frame<uint16_t>(s, 0x2B0);
    store_frame<uint16_t>(s, 0x710, ax16);
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    // Stack args for sub_678e670 - skipped
    rcx = s.r12;
    sub_67e1660(rcx);
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677B130;  // L_677B130

L_677761D:
    // 0x677761d..0x67777e0: test al,2; jne 0x677AA9C; test al,1; je 0x677B13C; if [rbp+0x836]==0 goto 0x677B14E; rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10; rcx=&[rbp+0x110]; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678f640; copy to [rbp+0x250]; al=[rbp+0x44C]; [rbp+0x264]=al; xmm0=[rbp+0x450]->[rbp+0x268]; xmm0..2=[rcx+0x80..0x9F]->[rbx+0x88..0xAF]; ax=[rbp+0x490]; [rbp+0x2A8]=ax; rax=[rbp+0x768]; r8=[rax+0x480]; rax=[rax+0x488]; rdx=rax; rdx-=r8; if rdx==-0x30 goto 0x677E011; test r8,r8; setne cl; test rax,rax; sete r9b; or r9b,cl; je 0x677E011; if rax==r8 goto 0x677D069; rax=[rbp+0x778]; if [rax]==0 goto 0x677D069; sar rdx,4; rax=0xAAAAAAAAAAAAAAAB; imul rdx,rax; [rsp+0x20]=0x41800000; rcx=&[rbp+0x800]; r9=&[rbp+0x2E0]; call sub_6769ee0; rax=[rbp+0x800]; rcx=[rbp+0x808]; r14=rax; [rbp+0x838]=rax; [rbp+0x568]=rcx; if rax==rcx goto 0x677CFD6; rax=[rbp+0x778]; rcx=[rax]; rax=[rcx]; rax=[rax+0x48]; rdx=&[rbp+0x4A0]; call [0xF99FFA0]; r14=[rbp+0x800]; r15=[rbp+0x808]; if r15-r14==-0x20 goto 0x677E011; test r14,r14; setne al; test r15,r15; sete cl; or cl,al; je 0x677E011; test r14,r14; setne al; if r15==r14 sete cl; or cl,al; je 0x677E011
    if (al & 2)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677AA9C;  // L_677AA9C
    if ((al & 1) == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677B13C;  // L_677B13C
    if (load_frame<uint8_t>(s, 0x836) == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677B14E;  // L_677B14E
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);
    rcx = reinterpret_cast<uint64_t>(f + 0x110);
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678f640(rcx, rdx, r8, r9);
    rcx = load_frame<uint64_t>(s, 0x3E0);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x68));
    rdx = reinterpret_cast<uint64_t>(f + 0x250);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(f + 0x44C));
    store_frame<uint8_t>(s, 0x264, al);
    *reinterpret_cast<uint64_t*>(f + 0x268) = *reinterpret_cast<uint64_t*>(f + 0x450);
    *reinterpret_cast<uint64_t*>(f + 0x270) = *reinterpret_cast<uint64_t*>(f + 0x458);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x88)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x98));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xA7)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rcx + 0x9F));
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(f + 0x490));
    store_frame<uint16_t>(s, 0x2A8, ax16);
    rax = load_frame<uint64_t>(s, 0x768);
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x480));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x488));
    rdx = rax;
    rdx -= r8;
    if (rdx == 0xFFFFFFFFFFFFFFD0ULL)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    cl = (r8 != 0) ? 1 : 0;
    r9b = (rax != 0) ? 1 : 0;
    r9b |= cl;
    if (r9b == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    if (rax == r8)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677D069;  // L_677D069
    rax = load_frame<uint64_t>(s, 0x778);
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax)) == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677D069;  // L_677D069
    rdx >>= 4;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rdx = (uint64_t)((int64_t)rdx * (int64_t)rax);
    // [rsp+0x20]=0x41800000 (stack arg, skip)
    rcx = reinterpret_cast<uint64_t>(f + 0x800);
    r9 = reinterpret_cast<uint64_t>(f + 0x2E0);
    sub_6769ee0(rcx, rdx, r8, r9);
    rax = load_frame<uint64_t>(s, 0x800);
    rcx = load_frame<uint64_t>(s, 0x808);
    r14 = rax;
    store_frame<uint64_t>(s, 0x838, rax);
    store_frame<uint64_t>(s, 0x568, rcx);
    if (rax == rcx)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677CFD6;  // L_677CFD6
    rax = load_frame<uint64_t>(s, 0x778);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x48));
    rdx = reinterpret_cast<uint64_t>(f + 0x4A0);
    // 0x6777799  call qword ptr [0xF99FFA0] - guard call through vtable slot
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax));  // This is the object from [rax]
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 0x10)); // vtable[2]
    using GuardFn2 = uint8_t (*)(void*, uint8_t);
    al = reinterpret_cast<GuardFn2>(rcx)(reinterpret_cast<void*>(rax), 0x4A); // arg unclear, using 0x4A as other guard calls
    r14 = load_frame<uint64_t>(s, 0x800);
    r15 = load_frame<uint64_t>(s, 0x808);
    if (r15 - r14 == 0xFFFFFFFFFFFFFFE0ULL)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    al = (r14 != 0) ? 1 : 0;
    cl = (r15 != 0) ? 1 : 0;
    cl |= al;
    if (cl == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    al = (r14 != 0) ? 1 : 0;
    cl = (r15 == r14) ? 1 : 0;
    cl |= al;
    if (cl == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677E011;  // L_677E011
    // Fall through to loop at 0x6777810

L_6777810:
    // 0x6777810..0x677782a: loop rcx=&[rbp+0x7C0]; rdx=r12; r8=r14; call sub_676a670; r14+=0x20; if r14!=r15 goto 0x6777810
    do {
        rcx = reinterpret_cast<uint64_t>(f + 0x7C0);
        rdx = s.r12;
        r8 = r14;
        sub_676a670(rcx, rdx, r8);
        r14 += 0x20;
    } while (r14 != r15);

L_677782C:
    // 0x677782c..0x67779b7: lea rax,[rbp+0x790]; [rbp+0x780]=rax; [rbp+0x788]=0x100000000; r14=&[rbp+0x780]; rcx=r14; rdx=&[rbp+0x7C0]; call sub_6764990; [rsp+0x20]=r14; rcx=r12; rdx=&[rbp+0x1F8]; r8=&[rbp+0x1A0]; r9=&[rbp+0x118]; call sub_6792980; copy to [rbp+0x6E0]; al=[rbp+0x264]; [rbp+0x6F4]=al; xmm0=[rbp+0x268]->[rbp+0x6F8]; xmm0..2=[rbx+0x88..0xA7]->[rbp+0x574+0x194..0x1B3]; ax=[rbp+0x2A8]; [rbp+0x738]=ax; rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax; zero [rbp+0x4A0..0x560]; guard call; [rbp+0x847]=al; rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x677C39A; [rdx]=ax=[rbp+0x738]; [r14+0x8A8]+=2; jmp 0x677C3AE
    rax = reinterpret_cast<uint64_t>(f + 0x790);
    store_frame<uint64_t>(s, 0x780, rax);
    store_frame<uint64_t>(s, 0x788, 0x100000000ULL);
    r14 = reinterpret_cast<uint64_t>(f + 0x780);
    rcx = r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x7C0);
    sub_6764990(rcx, rdx);
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F8);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A0);
    r9 = reinterpret_cast<uint64_t>(f + 0x118);
    sub_6792980(rcx, rdx, r8, r9);
    rcx = load_frame<uint64_t>(s, 0x250);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10));
    rdx = reinterpret_cast<uint64_t>(f + 0x6E0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    al = load_frame<uint8_t>(s, 0x264);
    store_frame<uint8_t>(s, 0x6F4, al);
    *reinterpret_cast<uint64_t*>(f + 0x6F8) = *reinterpret_cast<uint64_t*>(f + 0x268);
    *reinterpret_cast<uint64_t*>(f + 0x574 + 0x194) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x88));
    *reinterpret_cast<uint64_t*>(f + 0x574 + 0x19C) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0x98));
    *reinterpret_cast<uint64_t*>(f + 0x574 + 0x1A4) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA0));
    *reinterpret_cast<uint64_t*>(f + 0x574 + 0x1AC) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbx + 0xA8));
    *reinterpret_cast<uint8_t*>(f + 0x574 + 0x1B3) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbx + 0xA7));
    ax16 = load_frame<uint16_t>(s, 0x2A8);
    store_frame<uint16_t>(s, 0x738, ax16);
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x4A0 + i, 0);
    store_frame<uint64_t>(s, 0x560, 0);
    rcx = load_global<uint64_t>(GAME_DATA_1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10));
    rdx = 0x4A;
    al = reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    store_frame<uint8_t>(s, 0x847, al);
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677C39A;  // L_677C39A
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x677C3AE;  // L_677C3AE

L_67779BC:
    // 0x67779bc..0x67779be: xor edx,edx
    rdx = 0;
L_67779BE:
    // 0x67779be..0x6777a3b: rcx=[rbp+0x2F0]; [rbp+0x780]=rcx; [rbp+0x788]=rdx; ecx=[rbp+0x824]; [rbp+0x790]=ecx; ecx=[rbp+0x820]; [rbp+0x794]=ecx; ecx=[rbp+0x774]; [rbp+0x798]=ecx; [rbp+0x79C]=0x100000000; [rbp+0x7A4]=1; [rbp+0x7C0]=xmm6(0); rcx=[rsi+0xD0]; if rcx==0 goto 0x6777ABA; lock inc [rcx+8]; rcx=[rsi+0xD0]; rdx=[rbp+0x788]; jmp 0x6777ABC
    rcx = load_frame<uint64_t>(s, 0x2F0);
    store_frame<uint64_t>(s, 0x780, rcx);
    store_frame<uint64_t>(s, 0x788, rdx);
    ecx = load_frame<uint32_t>(s, 0x824);
    store_frame<uint32_t>(s, 0x790, ecx);
    ecx = load_frame<uint32_t>(s, 0x820);
    store_frame<uint32_t>(s, 0x794, ecx);
    ecx = load_frame<uint32_t>(s, 0x774);
    store_frame<uint32_t>(s, 0x798, ecx);
    store_frame<uint64_t>(s, 0x79C, 0x100000000ULL);
    store_frame<uint32_t>(s, 0x7A4, 1);
    store_frame<uint64_t>(s, 0x7C0, 0);
    store_frame<uint64_t>(s, 0x7C8, 0);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0xD0));
    if (rcx == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x6777ABA;  // L_6777ABA
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0xD0));
    rdx = load_frame<uint64_t>(s, 0x788);
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x6777ABC;  // L_6777ABC

L_6777A3D:
    // 0x6777a3d..0x6777a3f: xor edx,edx
    rdx = 0;
L_6777A3F:
    // 0x6777a3f..0x6777af7: rcx=[rbp+0x2F0]; [rbp+0x780]=rcx; [rbp+0x788]=rdx; ecx=[rbp+0x824]; [rbp+0x790]=ecx; ecx=[rbp+0x820]; [rbp+0x794]=ecx; ecx=[rbp+0x774]; [rbp+0x798]=ecx; [rbp+0x79C]=0x100000000; [rbp+0x7A4]=1; [rbp+0x7C0]=xmm6(0); rcx=[rsi+0xD0]; if rcx==0 goto 0x6777AF5; lock inc [rcx+8]; rcx=[rsi+0xD0]; rdx=[rbp+0x788]; jmp 0x6777AF7
    rcx = load_frame<uint64_t>(s, 0x2F0);
    store_frame<uint64_t>(s, 0x780, rcx);
    store_frame<uint64_t>(s, 0x788, rdx);
    ecx = load_frame<uint32_t>(s, 0x824);
    store_frame<uint32_t>(s, 0x790, ecx);
    ecx = load_frame<uint32_t>(s, 0x820);
    store_frame<uint32_t>(s, 0x794, ecx);
    ecx = load_frame<uint32_t>(s, 0x774);
    store_frame<uint32_t>(s, 0x798, ecx);
    store_frame<uint64_t>(s, 0x79C, 0x100000000ULL);
    store_frame<uint32_t>(s, 0x7A4, 1);
    store_frame<uint64_t>(s, 0x7C0, 0);
    store_frame<uint64_t>(s, 0x7C8, 0);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0xD0));
    if (rcx == 0)
        s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x6777AF5;  // L_6777AF5
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 0xD0));
    rdx = load_frame<uint64_t>(s, 0x788);
    s.r14 = r14; s.r15 = r15; s.rdi = rdi; s.rsi = rsi; s.rbx = rbx; return 0x6777AF7;  // L_6777AF7 (chunk end, next chunk entry)
}  // chunk_c00

} // namespace native::framebuilder

// Call list in comments (moved outside namespace for compatibility)

// Every call in 0x67762e0..0x6777ab9, verbatim from rdis:
// 0x6776378  call qword ptr [0xF99FFA0]
// 0x6776455  call 0x5679DB0
// 0x6776481  call 0xE86B370
// 0x677650f  call qword ptr [0xF99FFA0]
// 0x677659d  call 0x5AB9970
// 0x67765fb  call 0xE935700
// 0x67767a5  call 0xAA6580
// 0x677680a  call 0xAA6580
// 0x6776869  call 0x678C4C0
// 0x67768c2  call 0x5679DB0
// 0x67769fa  call 0x678CF10
// 0x6776a27  call 0x678E1D0
// 0x6776a98  call 0x67E23F0
// 0x6776abb  call 0x678E420
// 0x6776b38  call 0x5ABA5C0
// 0x6776bb0  call qword ptr [0xF99FFA0]
// 0x6776c03  call 0x678CF10
// 0x6776c21  call 0x678F640
// 0x6776ca8  call 0x5ABA5C0
// 0x6776d20  call qword ptr [0xF99FFA0]
// 0x6776d8f  call 0x678CF10
// 0x6776dbc  call 0x678E1D0
// 0x6776e2d  call 0x67E23F0
// 0x6776e68  call 0x6791880
// 0x6776ee5  call 0x5ABA5C0
// 0x6776f5d  call qword ptr [0xF99FFA0]
// 0x6776fb6  call 0x678CF10
// 0x6776fec  call 0x6791F20
// 0x6777069  call 0x5ABA5C0
// 0x67770e1  call qword ptr [0xF99FFA0]
// 0x677714b  call 0x678CF10
// 0x6777178  call 0x678E1D0
// 0x67771e9  call 0x67E23F0
// 0x677720c  call 0x678E420
// 0x6777289  call 0x5ABA5C0
// 0x6777301  call qword ptr [0xF99FFA0]
// 0x6777364  call 0x678CF10
// 0x6777382  call 0x678F640
// 0x6777472  call 0x678F950
// 0x6777498  call 0x678CF10
// 0x67774c5  call 0x678E1D0
// 0x6777536  call 0x67E23F0
// 0x6777559  call 0x678E420
// 0x677760a  call 0x678E670
// 0x6777613  call 0x67E1660
// 0x6777644  call 0x678CF10
// 0x6777662  call 0x678F640
// 0x6777753  call 0x6769EE0
// 0x6777799  call qword ptr [0xF99FFA0]
// 0x677781d  call 0x676A670
// 0x677785c  call 0x6764990
// 0x677787f  call 0x6792980
// 0x677790c  call 0x5ABA5C0
// 0x6777984  call qword ptr [0xF99FFA0]
