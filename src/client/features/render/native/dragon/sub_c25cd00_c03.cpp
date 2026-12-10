// NEUTRALIZED: absorbed into sub_c25cd00.cpp (single-function lift). First LIFT marker removed so find_source picks the main file.
// CHUNK 0xc25e8c6..0xc25ea8b
//
// Chunk c03 of 4: finalize path, alloc-failure thunks and terminator stubs.
// Live state is ChunkState_c25cd00 (sub_c25cd00.h); its frame image and the
// live registers are documented in docs/functions/c25cd00.md, section
// 'Chunk state'.  Entered at 0xc25e8c6 (jmp 0xC25E9B9) from the previous
// chunk's loop tail when the switch tag is not 0/1/3.
//
// The reachable path from 0xc25e8c6 is the unconditional jump to the
// finalize block at 0xc25e9b9, which copies a2 into a1, runs sub_6755b50
// and returns a1.  The alloc-failure thunks (0xc25e8cb..0xc25e9b4) and the
// terminator stubs (0xc25ea40..0xc25ea8a) lie in this range but are not
// reachable from this entry: they are entered from the previous chunk
// (alloc failure / tag > 4) and transfer back out of this chunk, so they
// are cited below as dead blocks.




// Forward declaration: sub_6755b50 is in the lift set and is lifted by its own
// unit.  Here it is called with rcx = state byte + 1, rdx = &frame[rbp+0xB0]
// (the loop temp object), r8 = a2; its return value is discarded.
std::uintptr_t sub_6755b50(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);

// Step c03 of the assembled sub_c25cd00.
    std::uint8_t* rsi8;
    // 0xc25e8c6..0xc25e8cb
    // jmp 0xC25E9B9 -- unconditional transfer to the finalize block.
    goto loc_c25e9b9;

    // ---- dead blocks: entered from the previous chunk, not from 0xc25e8c6 ----
    // Alloc-failure thunks 0xc25e8cb..0xc25e9b4: each sets an allocation
    // size/pointer, calls boundary alloc 0x9bc830 and jumps back into the
    // previous chunk.  Cited for coverage; not reachable from this entry.
    // 0xc25e8cb..0xc25e8d6   mov ecx,0x20; call 0x9bc830; nop; jmp 0xC25CE50
    // 0xc25e8db..0xc25e8e6   mov ecx,0x3D0; call 0x9bc830; nop; jmp 0xC25CEF4
    // 0xc25e8eb..0xc25e8f6   mov ecx,0x168; call 0x9bc830; nop; jmp 0xC25D376
    // 0xc25e8fb..0xc25e906   mov ecx,0x58;  call 0x9bc830; nop; jmp 0xC25DDDB
    // 0xc25e90b..0xc25e916   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25DEFC
    // 0xc25e91b..0xc25e926   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25DF53
    // 0xc25e92b..0xc25e934   mov rcx,r15;   call 0x9bc830; nop; jmp 0xC25D25A
    // 0xc25e939..0xc25e945   mov rcx,rdi;   call 0x9bc830; nop; xor r14d,r14d; jmp 0xC25D28F
    // 0xc25e94a..0xc25e953   mov rcx,rbx;   call 0x9bc830; nop; jmp 0xC25D044
    // 0xc25e958..0xc25e964   mov rcx,r12;   call 0x9bc830; nop; xor r15d,r15d; jmp 0xC25D06F
    // 0xc25e969..0xc25e974   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25E23D
    // 0xc25e979..0xc25e984   mov ecx,0x18;  call 0x9bc830; nop; jmp 0xC25E294
    // 0xc25e989..0xc25e994   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E3E9
    // 0xc25e999..0xc25e9a4   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E15B
    // 0xc25e9a9..0xc25e9b4   mov ecx,0x88;  call 0x9bc830; nop; jmp 0xC25E1C1

    // Terminator stubs 0xc25ea40..0xc25ea8a: unreachable after the ret at
    // 0xc25ea3f; entered via exception handling / the tag>4 path from the
    // previous chunk.  Cited for coverage; not reachable from this entry.
    // 0xc25ea40..0xc25ea72   call 0x78ed0; call 0x75720; ...; call [0xF9A8C78]; call 0x75740; call 0x75740
    // 0xc25ea72..0xc25ea8b   call 0xb432e0; call 0x75720; call 0x1166e0; call 0x75b60; int3

loc_c25e9b9:
    // 0xc25e9b9..0xc25e9bd
    // mov rsi8,[rbp-0x18]   rsi8 = a1
    rsi8 = reinterpret_cast<std::uint8_t*>(s.a1);

    // 0xc25e9bd..0xc25e9c1
    // mov byte ptr [rsi8+0x40],0xFF
    rsi8[0x40] = 0xFFu;

    // 0xc25e9c1..0xc25e9c4  cmp ecx,4
    // 0xc25e9c4..0xc25e9c6  je short 0xC25EA08
    if (s.rcx == 4) goto loc_c25ea08;

    // 0xc25e9c6..0xc25e9c9  cmp ecx,3
    // 0xc25e9c9..0xc25e9cb  je short 0xC25EA0D
    if (s.rcx == 3) goto loc_c25ea0d;

    // ---- tag 2 path: full 16-byte copy a2->a1, zero a2, move scalars ----
    // 0xc25e9cb..0xc25e9cf  movups xmm0,[rdi]
    // 0xc25e9ce..0xc25e9d2  movups [rsi8],xmm0
    std::memcpy(rsi8, reinterpret_cast<const void*>(s.rdi), 16);

    // 0xc25e9d1..0xc25e9d4  xorps xmm0,xmm0
    // 0xc25e9d4..0xc25e9d8  movups [rdi],xmm0   a2 = 0
    std::memset(reinterpret_cast<void*>(s.rdi), 0, 16);

    // 0xc25e9d7..0xc25e9db  mov rdx,[rbp+0x50]      rdx = &a2[0x10] = s.a2+0x10
    // 0xc25e9db..0xc25e9de  mov eax,[rdx+8]
    // 0xc25e9de..0xc25e9e1  mov [rsi8+0x18],eax      [a1+0x18] = [a2+0x18]
    *reinterpret_cast<std::uint32_t*>(rsi8 + 0x18) =
        *reinterpret_cast<const std::uint32_t*>(s.a2 + 0x18);

    // 0xc25e9e1..0xc25e9e4  mov rax,[rdx]
    // 0xc25e9e4..0xc25e9e8  mov [rsi8+0x10],rax      [a1+0x10] = [a2+0x10]
    *reinterpret_cast<std::uintptr_t*>(rsi8 + 0x10) =
        *reinterpret_cast<const std::uintptr_t*>(s.a2 + 0x10);

    // 0xc25e9e8..0xc25e9ec  movups xmm1,[rdi+0x20]
    // 0xc25e9ec..0xc25e9f0  movups [rsi8+0x20],xmm1
    std::memcpy(rsi8 + 0x20, reinterpret_cast<const void*>(s.a2 + 0x20), 16);

    // 0xc25e9f0..0xc25e9f4  mov rax,[rbp+0x40]      rax = &a2[0x20] = s.a2+0x20
    // 0xc25e9f4..0xc25e9f8  movups [rax],xmm0       [a2+0x20] = 0
    std::memset(reinterpret_cast<void*>(s.a2 + 0x20), 0, 16);

    // 0xc25e9f7..0xc25e9fb  movups xmm1,[rdi+0x30]
    // 0xc25e9fb..0xc25e9ff  movups [rsi8+0x30],xmm1
    std::memcpy(rsi8 + 0x30, reinterpret_cast<const void*>(s.a2 + 0x30), 16);

    // 0xc25e9ff..0xc25ea03  mov rax,[rbp+0x48]      rax = &a2[0x30] = s.a2+0x30
    // 0xc25ea03..0xc25ea07  movups [rax],xmm0       [a2+0x30] = 0
    std::memset(reinterpret_cast<void*>(s.a2 + 0x30), 0, 16);

    // 0xc25ea06..0xc25ea08  jmp short 0xC25EA0D
    goto loc_c25ea0d;

loc_c25ea08:
    // 0xc25ea08..0xc25ea0b  movzx eax,byte ptr [rdi]
    // 0xc25ea0b..0xc25ea0d  mov [rsi8],al            [a1] = [a2] (byte, tag 4)
    *rsi8 = *reinterpret_cast<const std::uint8_t*>(s.rdi);

loc_c25ea0d:
    // 0xc25ea0d..0xc25ea10  mov [rsi8+0x40],cl       [a1+0x40] = tag
    rsi8[0x40] = static_cast<std::uint8_t>(s.rcx);

    // 0xc25ea10..0xc25ea13  inc rcx                 rcx = tag + 1
    ++s.rcx;

    // 0xc25ea13..0xc25ea1a  lea rdx,[rbp+0xB0]      rdx = &frame[rbp+0xB0]
    // 0xc25ea1a..0xc25ea1d  mov r8,rdi              r8 = a2
    // 0xc25ea1d..0xc25ea22  call 0x6755B50
    sub_6755b50(
        static_cast<std::uintptr_t>(s.rcx),
        reinterpret_cast<std::uintptr_t>(
            s.frame + kRbp_c25cd00_off + kSlot_c25cd00_loopB0),
        s.rdi);

    // 0xc25ea22..0xc25ea25  mov rax,rsi8             rax = a1
    rax = s.a1;

    // 0xc25ea25..0xc25ea2c  movaps xmm6,[rbp+0x280] restore incoming xmm6
    std::memcpy(s.xmm6,
                s.frame + kRbp_c25cd00_off + kSlot_c25cd00_xmm6_280,
                sizeof s.xmm6);

    // 0xc25ea2c..0xc25ea3f  add rsp,0x318; pop rbx/rdi/rsi8/r12/r13/r14/r15/rbp; ret
    return reinterpret_cast<void*>(s.a1);

    // ---- terminator stubs (c04 range, entered from c01/c02/c03 on tag>4 / failures) ----
loc_c25ea7e:
    // 0xc25ea7e..0xc25ea83  call 0x1166E0; nop
    // 0xc25ea84..0xc25ea89  call 0x75B60; nop
    reinterpret_cast<void(*)()>(native::imageBase() + 0x1166e0)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
    return nullptr;
loc_c25ea72:
    // 0xc25ea72..0xc25ea8b  call 0xB432E0; call 0x75720; call 0x1166E0; call 0x75B60; int3
    reinterpret_cast<void(*)()>(native::imageBase() + 0xb432e0)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75720)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x1166e0)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
    return nullptr;
loc_c25ea84:
    // 0xc25ea84..0xc25ea8b  call 0x75B60; nop; int3
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75b60)();
    return nullptr;
loc_c25ea40:
    // 0xc25ea40..0xc25ea45  call 0x78ED0; nop
    // 0xc25ea46..0xc25ea4b  call 0x75720; nop
    // 0xc25ea4c..0xc25ea5f  mov qword ptr [rsp+0x20],0; xor ecx,edx,r8d,r9d  (shadow home, no lifted state)
    // 0xc25ea5f..0xc25ea65  call qword ptr [0xF9A8C78]  indirect terminate handler (data slot)
    reinterpret_cast<void(*)()>(native::imageBase() + 0x78ed0)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75720)();
loc_c25ea4c:
    // 0xc25ea5f..0xc25ea65  call qword ptr [0xF9A8C78]  indirect terminate handler (data slot)
    reinterpret_cast<void(*)()>(native::imageBase() + 0xF9a8c78)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
    goto loc_c25ea72;
loc_c25ea46:
    // 0xc25ea46..0xc25ea4b  call 0x75720; nop (then falls into 0xc25ea4c sequence)
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75720)();
    goto loc_c25ea4c;
loc_c25ea66:
    // 0xc25ea66..0xc25ea6b  call 0x75740; nop
    // 0xc25ea6c..0xc25ea71  call 0x75740; nop (falls into 0xc25ea72)
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
    goto loc_c25ea72;
loc_c25ea6c:
    // 0xc25ea6c..0xc25ea71  call 0x75740; nop
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
    goto loc_c25ea72;

    // ---- alloc-failure thunks (c03 range, entered from c01 case bodies on alloc failure) ----
loc_c25e8cb:
    // 0xc25e8cb..0xc25e8d6  mov ecx,0x20; call 0x9BC830; nop; jmp 0xC25CE50
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x20ull);
    goto loc_c25ce50;
loc_c25e8db:
    // 0xc25e8db..0xc25e8e6  mov ecx,0x3D0; call 0x9BC830; nop; jmp 0xC25CEF4
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x3d0ull);
    goto loc_c25cef4;
loc_c25e8eb:
    // 0xc25e8eb..0xc25e8f6  mov ecx,0x168; call 0x9BC830; nop; jmp 0xC25D376
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x168ull);
    goto loc_c25d376;
loc_c25e8fb:
    // 0xc25e8fb..0xc25e906  mov ecx,0x58; call 0x9BC830; nop; jmp 0xC25DDDB
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x58ull);
    goto loc_c25dddb;
loc_c25e90b:
    // 0xc25e90b..0xc25e916  mov ecx,0x18; call 0x9BC830; nop; jmp 0xC25DEFC
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x18ull);
    goto loc_c25defc;
loc_c25e91b:
    // 0xc25e91b..0xc25e926  mov ecx,0x18; call 0x9BC830; nop; jmp 0xC25DF53
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x18ull);
    goto loc_c25df53;
loc_c25e92b:
    // 0xc25e92b..0xc25e934  mov rcx,r15; call 0x9BC830; nop; jmp 0xC25D25A
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(s.r15);
    goto loc_c25d25a;
loc_c25e939:
    // 0xc25e939..0xc25e945  mov rcx,rdi; call 0x9BC830; nop; xor r14d,r14d; jmp 0xC25D28F
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(s.rdi);
    s.r14 &= ~0xFFFFFFFFull;
    goto loc_c25d28f;
loc_c25e94a:
    // 0xc25e94a..0xc25e953  mov rcx,rbx; call 0x9BC830; nop; jmp 0xC25D044
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(s.rdi);
    goto loc_c25d044;
loc_c25e958:
    // 0xc25e958..0xc25e964  mov rcx,r12; call 0x9BC830; nop; xor r15d,r15d; jmp 0xC25D06F
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(s.rdi);
    s.r15 &= ~0xFFFFFFFFull;
    goto loc_c25d06f;
loc_c25e969:
    // 0xc25e969..0xc25e974  mov ecx,0x18; call 0x9BC830; nop; jmp 0xC25E23D
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x18ull);
    goto loc_c25e23d;
loc_c25e979:
    // 0xc25e979..0xc25e984  mov ecx,0x18; call 0x9BC830; nop; jmp 0xC25E294
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x18ull);
    goto loc_c25e294;
loc_c25e989:
    // 0xc25e989..0xc25e994  mov ecx,0x88; call 0x9BC830; nop; jmp 0xC25E3E9
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x88ull);
    goto loc_c25e3e9;
loc_c25e999:
    // 0xc25e999..0xc25e9a4  mov ecx,0x88; call 0x9BC830; nop; jmp 0xC25E15B
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x88ull);
    goto loc_c25e15b;
loc_c25e9a9:
    // 0xc25e9a9..0xc25e9b4  mov ecx,0x88; call 0x9BC830; nop; jmp 0xC25E1C1
    (void)reinterpret_cast<void*(*)(std::size_t)>(native::imageBase() + 0x9bc830)(0x88ull);
    goto loc_c25e1c1;


