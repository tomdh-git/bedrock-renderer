import sys

# Read the remaining code from a heredoc-like file
code = r'''
    // 0x6776d6b..0x6776d7c: xmm12+=xmm13; xmm15+=xmm14; [rbp+0x7C0]=xmm15; [rbp+0x7C8]=xmm12
    xmm12_lo += *reinterpret_cast<const float*>(&load_global<uint32_t>(DATA_EFC13A4));
    {
        const float* xmm14 = reinterpret_cast<const float*>(&load_global<uint64_t>(DATA_F0B8740));
        xmm15_lo += xmm14[0];
        xmm15_hi += xmm14[1];
    }
    store_frame<uint64_t>(s, 0x7C0, *reinterpret_cast<uint64_t*>(&xmm15_lo));
    store_frame<uint32_t>(s, 0x7C8, *reinterpret_cast<uint32_t*>(&xmm12_lo));
    // 0x6776d85..0x6776d8f: rcx=&[rbp+0x2C0]; rdx=r13; call sub_678cf10
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = s.r13;
    sub_678cf10(rcx, rdx, r8, r9);
    // 0x6776da1..0x6776dbc: r14=&[rbp+0x110]; rcx=r14; rdx=&[rbp+0x3E0]; r8=&[rbp+0x388]; r9=r13; call sub_678e1d0
    s.r14 = reinterpret_cast<uint64_t>(f + 0x110);
    rcx = s.r14;
    rdx = reinterpret_cast<uint64_t>(f + 0x3E0);
    r8 = reinterpret_cast<uint64_t>(f + 0x388);
    r9 = s.r13;
    sub_678e1d0(rcx, rdx, r8, r9);
    // 0x6776dc2..0x6776e15: rcx=&[rbp+0x3E0]; eax=[rcx+0x68]; [rbx+0x78]=eax; xmm0..xmm2 copies to rbx+0x68..0xAF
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
    // 0x6776e1c..0x6776e2d: ax=[rbp+0x490]; [rbp+0x2B0]=ax; rcx=r13; call sub_67e23f0
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.frame + 0x490));
    store_frame<uint16_t>(s, 0x2B0, ax16);
    rcx = s.r13;
    sub_67e23f0(rcx);
    // 0x6776e33..0x6776e68: rcx=r12; rdx=&[rbp+0x200]; r8=&[rbp+0x1A8]; r9=&[rbp+0x120]; call sub_6791880
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x200);
    r8 = reinterpret_cast<uint64_t>(f + 0x1A8);
    r9 = reinterpret_cast<uint64_t>(f + 0x120);
    sub_6791880(rcx, rdx, r8, r9);
    // 0x6776e6e..0x6776ec1: eax=[rbx+0x78]; rcx=&[rbp+0x6C8]; copies; al=[rbp+0x26C]; [rbp+0x6DC]=al; xmm0..xmm2 to [rbp+0x6E0..0x70F]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x78));
    rcx = reinterpret_cast<uint64_t>(f + 0x6C8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x68));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x70));
    al = load_frame<uint8_t>(s, 0x26C);
    store_frame<uint8_t>(s, 0x6DC, al);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x270));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x278));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6F0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x90));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6F8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x98));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x700)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0xA0));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x70F)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rbx + 0xAF));
    // 0x6776ec4..0x6776ecb: ax=[rbp+0x2B0]; [rbp+0x720]=ax
    ax16 = load_frame<uint16_t>(s, 0x2B0);
    store_frame<uint16_t>(s, 0x720, ax16);
    // 0x6776ed2..0x6776eeb: rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);
    // 0x6776eee..0x6776f42: zero xmm regs [rbp+0x300..0x3C0]; [rbp+0x3C0]=0
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);
    // 0x6776f4d..0x6776f64: guard call (0x1233E1B0, slot 2, dl=0x4A); [rbp+0x838]=al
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
    // 0x6776f6a..0x6776f90: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x6778391; [rdx]=ax=[rbp+0x720]; [r14+0x8A8]+=2; jmp 0x67783A5
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        goto L_6778391;   // chunk exit (out of range)
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    goto L_67783A5;   // chunk exit (out of range)

L_6776F95:
    // 0x6776f95..0x6776fa1: ecx=[rbp+0x7BC]; [rbp+0x4A0]=ecx; [rbp+0x4A4]=ax
    ecx = load_frame<uint32_t>(s, 0x7BC);
    store_frame<uint32_t>(s, 0x4A0, ecx);
    store_frame<uint16_t>(s, 0x4A4, ax16);
    // 0x6776fa8..0x6776fb6: rcx=&[rbp+0x2C0]; rdx=&[rbp+0x110]; call sub_678cf10
    rcx = reinterpret_cast<uint64_t>(f + 0x2C0);
    rdx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_678cf10(rcx, rdx, r8, r9);
    // 0x6776fbc..0x6776fec: rcx=r12; rdx=&[rbp+0x1F0]; r8=&[rbp+0x198]; r9=&[rbp+0x110]; call sub_6791f20
    rcx = s.r12;
    rdx = reinterpret_cast<uint64_t>(f + 0x1F0);
    r8 = reinterpret_cast<uint64_t>(f + 0x198);
    r9 = reinterpret_cast<uint64_t>(f + 0x110);
    sub_6791f20(rcx, rdx, r8, r9);
    // 0x6776ff2..0x6777045: eax=[rbx+0x68]; rcx=&[rbp+0x6B8]; [rcx+0x10]=eax; xmm0..xmm2 to [rbp+0x6E0..0x70F]
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rbx + 0x68));
    rcx = reinterpret_cast<uint64_t>(f + 0x6B8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rcx + 0x10)) = eax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x58));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rcx + 8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x60));
    al = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x25C));
    store_frame<uint8_t>(s, 0x6CC, al);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6D0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x260));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6D8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x268));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x80));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6E8)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x88));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.frame + 0x6F0)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rbx + 0x90));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.frame + 0x6FF)) = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rbx + 0x9F));
    // 0x6777048..0x677704f: ax=[rbp+0x2A0]; [rbp+0x710]=ax
    ax16 = *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.frame + 0x2A0));
    store_frame<uint16_t>(s, 0x710, ax16);
    // 0x6777056..0x677706f: rax=[rbp+0x828]; rcx=[rax+0x10]+0x9D0; call sub_5aba5c0; r14=rax
    rax = load_frame<uint64_t>(s, 0x828);
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rax + 0x10)) + 0x9D0;
    r14 = sub_5aba5c0(rcx);
    // 0x6777072..0x67770c6: zero xmm regs [rbp+0x300..0x3C0]; [rbp+0x3C0]=0
    for (int i = 0; i < 0xC0; i += 16)
        store_frame<uint64_t>(s, 0x300 + i, 0);
    store_frame<uint64_t>(s, 0x3C0, 0);
    // 0x67770d1..0x67770e8: guard call (0x1233E1B0, slot 2, dl=0x4A); [rbp+0x838]=al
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
    // 0x67770ee..0x6777114: rdx=[r14+0x8A8]; cmp rdx,[r14+0x8B0]; je 0x67781A5; [rdx]=ax=[rbp+0x710]; [r14+0x8A8]+=2; jmp 0x67781B9
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8));
    if (rdx == *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8B0)))
        goto L_67781A5;   // chunk exit (out of range)
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rdx)) = ax16;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x8A8)) = rdx + 2;
    goto L_67781B9;   // chunk exit (out of range)
'''

# Append to the cpp file
with open('src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.cpp', 'a') as f:
    f.write(code)

print("Appended", len(code.splitlines()), "lines")
'''

with open('docs/progress/_tmp_append.py', 'w') as f:
    f.write(code)

# Actually, let me just write the code directly
with open('src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.cpp', 'a') as f:
    f.write(code)

print("Done")
"