// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x667d2c4..0x667e281
// include handled by master header
#include "client/features/render/native/Lift.h"
namespace native {

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0).
// Every call instruction in 0x667d2c4..0x667e281 is quoted here.
#if 0
0x667d2f5  call 0xE938CB0
0x667d318  call 0x79580
0x667d367  call 0xE938CB0
0x667d38a  call 0x79580
0x667d3d9  call 0xE938CB0
0x667d3fc  call 0x79580
0x667d44b  call 0xE938CB0
0x667d46e  call 0x79580
0x667d4bd  call 0xE938CB0
0x667d4e0  call 0x79580
0x667d53a  call 0xE938CB0
0x667d55d  call 0x79580
0x667d5ac  call 0xE938CB0
0x667d5cf  call 0x79580
0x667d61e  call 0xE938CB0
0x667d668  call 0x5668AC0
0x667d675  call 0xE938D70
0x667d686  call 0xE938CB0
0x667d6a9  call 0x79580
0x667d6f8  call 0xE938CB0
0x667d71b  call 0x79580
0x667d76a  call 0xE938CB0
0x667d783  call 0x567DB00
0x667d790  call 0xE935740
0x667d79c  call 0xE938D70
0x667d892  call 0x73150
0x667d89e  call 0xE938D70
0x667d93a  call 0x73150
0x667d946  call 0xE938D70
0x667d9e2  call 0x73150
0x667d9ee  call 0xE938D70
0x667da8a  call 0x73150
0x667da96  call 0xE938D70
0x667db32  call 0x73150
0x667db3e  call 0xE938D70
0x667dbda  call 0x73150
0x667dbe6  call 0xE938D70
0x667dbf7  call 0xE938CB0
0x667dc1a  call 0x79580
0x667dc69  call 0xE938CB0
0x667dc8c  call 0x79580
0x667ddc1  call 0x73150
0x667ddcd  call 0xE938D70
0x667de57  call 0x73150
0x667de63  call 0xE938D70
0x667df00  call 0x73150
0x667df0c  call 0xE938D70
0x667dfa9  call 0x73150
0x667dfb5  call 0xE938D70
0x667e052  call 0x73150
0x667e05e  call 0xE938D70
0x667e0fb  call 0x73150
0x667e107  call 0xE938D70
0x667e1c2  call 0x73150
0x667e1ce  call 0xE938D70
0x667e26b  call 0x73150
0x667e277  call 0xE938D70
#endif

// ---------------------------------------------------------------------------
// Chunk 12 step: 0x667d2c4..0x667e281 (epilogue).
// Translates each basic block with goto labels named after the entry RVA.
// Blocks that leave the chunk return the target RVA.
// ---------------------------------------------------------------------------
uint64_t step_667d2c4(Sub66742f0_Chunk12_State& st) {
    // ========== Entry block: 0x667d2c4 ==========
    // 0x667d2c4  test rdx,rdx
    // 0x667d2c7  je 0x667D7C4
    // 0x667d2cd  mov eax,edx
    // 0x667d2cf  and eax,3
    // 0x667d2d2  cmp rdx,4
    // 0x667d2d6  jae 0x667D950
    // 0x667d2dc  mov rcx,0xCBF29CE484222325
    // 0x667d2e6  xor r8d,r8d
    // 0x667d2e9  jmp 0x667D9AC
    blk_667d2c4:
    {
        st.rdx = st.rdx; // test rdx,rdx (value already in st.rdx from caller)
        if (st.rdx == 0) goto blk_667d7c4;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667d950;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667d9ac;
    }

    // ========== Empty-string shortcuts ==========
    // 0x667d7a6  mov rcx,0xCBF29CE484222325 ; jmp 0x667D884
    blk_667d7a6:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667d884;
    }
    // 0x667d7b5  mov rcx,0xCBF29CE484222325 ; jmp 0x667D92C
    blk_667d7b5:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667d92c;
    }
    // 0x667d7c4  mov rcx,0xCBF29CE484222325 ; jmp 0x667D9D4
    blk_667d7c4:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667d9d4;
    }
    // 0x667d7d3  mov rcx,0xCBF29CE484222325 ; jmp 0x667DA7C
    blk_667d7d3:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667da7c;
    }
    // 0x667d7e2  mov rcx,0xCBF29CE484222325 ; jmp 0x667DB24
    blk_667d7e2:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667db24;
    }
    // 0x667d7f1  mov rcx,0xCBF29CE484222325 ; jmp 0x667DBCC
    blk_667d7f1:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667dbcc;
    }
    // 0x667dcd4  mov rcx,0xCBF29CE484222325 ; jmp 0x667DDB3
    blk_667dcd4:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667ddb3;
    }
    // 0x667dce3  mov rdx,0xCBF29CE484222325 ; jmp 0x667DE49
    blk_667dce3:
    {
        st.rdx = FNV1A_64_OFFSET_BASIS;
        goto final_667de49;
    }
    // 0x667dcf2  mov rcx,0xCBF29CE484222325 ; jmp 0x667DEF2
    blk_667dcf2:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667def2;
    }
    // 0x667dd01  mov rcx,0xCBF29CE484222325 ; jmp 0x667DF9B
    blk_667dd01:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667df9b;
    }
    // 0x667dd10  mov rcx,0xCBF29CE484222325 ; jmp 0x667E044
    blk_667dd10:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667e044;
    }
    // 0x667dd1f  mov rcx,0xCBF29CE484222325 ; jmp 0x667E0ED
    blk_667dd1f:
    {
        st.rcx = FNV1A_64_OFFSET_BASIS;
        goto final_667e0ed;
    }

    // ========== Material block: data_129f8b80 / "CameraDirection" ==========
    // 0x667d2ee  lea rcx,[0x129F8B80]
    // 0x667d2f5  call 0xE938CB0
    // 0x667d2fa  cmp dword ptr [0x129F8B80],0xFFFFFFFF
    // 0x667d301  jne 0x6675218
    blk_667d2ee:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b80));
        if (gameData<uint32_t>(data_129f8b80) != 0xFFFFFFFFu) return 0x6675218;

        // 0x667d307  lea rdx,[0xF58A8F1]
        // 0x667d30e  lea rbx,[rbp+0x200]
        // 0x667d315  mov rcx,rbx
        // 0x667d318  call 0x79580
        // 0x667d31d  nop
        st.rbx = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.rbx;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d31e  mov rdx,[rbp+0x210]
        // 0x667d325  cmp qword ptr [rbp+0x218],0x10
        // 0x667d32d  jb short 0x667D336
        // 0x667d32f  mov rbx,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.rbx = rbp+0x200
        } else {
            st.rbx = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d336  test rdx,rdx
        // 0x667d339  je 0x667D7D3
        // 0x667d33f  mov eax,edx
        // 0x667d341  and eax,3
        // 0x667d344  cmp rdx,4
        // 0x667d348  jae 0x667D9F8
        // 0x667d34e  mov rcx,0xCBF29CE484222325
        // 0x667d358  xor r8d,r8d
        // 0x667d35b  jmp 0x667DA54
        if (st.rdx == 0) goto blk_667d7d3;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667d9f8;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667da54;
    }

    // ========== Material block: data_129f8ba8 / "MatColor" ==========
    // 0x667d360  lea rcx,[0x129F8BA8]
    // 0x667d367  call 0xE938CB0
    // 0x667d36c  cmp dword ptr [0x129F8BA8],0xFFFFFFFF
    // 0x667d373  jne 0x6675398
    blk_667d360:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8ba8));
        if (gameData<uint32_t>(data_129f8ba8) != 0xFFFFFFFFu) return 0x6675398;

        // 0x667d379  lea rdx,[0xF5639DF]
        // 0x667d380  lea rbx,[rbp+0x200]
        // 0x667d387  mov rcx,rbx
        // 0x667d38a  call 0x79580
        // 0x667d38f  nop
        st.rbx = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.rbx;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d390  mov rdx,[rbp+0x210]
        // 0x667d397  cmp qword ptr [rbp+0x218],0x10
        // 0x667d39f  jb short 0x667D3A8
        // 0x667d3a1  mov rbx,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.rbx
        } else {
            st.rbx = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d3a8  test rdx,rdx
        // 0x667d3ab  je 0x667D7E2
        // 0x667d3b1  mov eax,edx
        // 0x667d3b3  and eax,3
        // 0x667d3b6  cmp rdx,4
        // 0x667d3ba  jae 0x667DAA0
        // 0x667d3c0  mov rcx,0xCBF29CE484222325
        // 0x667d3ca  xor r8d,r8d
        // 0x667d3cd  jmp 0x667DAFC
        if (st.rdx == 0) goto blk_667d7e2;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667daa0;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667dafc;
    }

    // ========== Material block: data_129f8bb8 / "CameraDirection" ==========
    // 0x667d3d2  lea rcx,[0x129F8BB8]
    // 0x667d3d9  call 0xE938CB0
    // 0x667d3de  cmp dword ptr [0x129F8BB8],0xFFFFFFFF
    // 0x667d3e5  jne 0x66753BD
    blk_667d3d2:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8bb8));
        if (gameData<uint32_t>(data_129f8bb8) != 0xFFFFFFFFu) return 0x66753BD;

        // 0x667d3eb  lea rdx,[0xF58A8F1]
        // 0x667d3f2  lea rbx,[rbp+0x200]
        // 0x667d3f9  mov rcx,rbx
        // 0x667d3fc  call 0x79580
        // 0x667d401  nop
        st.rbx = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.rbx;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d402  mov rdx,[rbp+0x210]
        // 0x667d409  cmp qword ptr [rbp+0x218],0x10
        // 0x667d411  jb short 0x667D41A
        // 0x667d413  mov rbx,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.rbx
        } else {
            st.rbx = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d41a  test rdx,rdx
        // 0x667d41d  je 0x667D7F1
        // 0x667d423  mov eax,edx
        // 0x667d425  and eax,3
        // 0x667d428  cmp rdx,4
        // 0x667d42c  jae 0x667DB48
        // 0x667d432  mov rcx,0xCBF29CE484222325
        // 0x667d43c  xor r8d,r8d
        // 0x667d43f  jmp 0x667DBA4
        if (st.rdx == 0) goto blk_667d7f1;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667db48;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667dba4;
    }

    // ========== Material block: data_129f8c50 / "MatColor" ==========
    // 0x667d444  lea rcx,[0x129F8C50]
    // 0x667d44b  call 0xE938CB0
    // 0x667d450  cmp dword ptr [0x129F8C50],0xFFFFFFFF
    // 0x667d457  jne 0x66755B0
    blk_667d444:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c50));
        if (gameData<uint32_t>(data_129f8c50) != 0xFFFFFFFFu) return 0x66755B0;

        // 0x667d45d  lea rdx,[0xF5639DF]
        // 0x667d464  lea r14,[rbp+0x200]
        // 0x667d46b  mov rcx,r14
        // 0x667d46e  call 0x79580
        // 0x667d473  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d474  mov rdx,[rbp+0x210]
        // 0x667d47b  cmp qword ptr [rbp+0x218],0x10
        // 0x667d483  jb short 0x667D48C
        // 0x667d485  mov r14,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d48c  test rdx,rdx
        // 0x667d48f  je 0x667DCD4
        // 0x667d495  mov eax,edx
        // 0x667d497  and eax,3
        // 0x667d49a  cmp rdx,4
        // 0x667d49e  jae 0x667DD2E
        // 0x667d4a4  mov rcx,0xCBF29CE484222325
        // 0x667d4ae  xor r8d,r8d
        // 0x667d4b1  jmp 0x667DD8A
        if (st.rdx == 0) goto blk_667dcd4;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667dd2e;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667dd8a;
    }

    // ========== Material block: data_129f8c60 / "FrameTime" ==========
    // 0x667d4b6  lea rcx,[0x129F8C60]
    // 0x667d4bd  call 0xE938CB0
    // 0x667d4c2  cmp dword ptr [0x129F8C60],0xFFFFFFFF
    // 0x667d4c9  jne 0x66755D5
    blk_667d4b6:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c60));
        if (gameData<uint32_t>(data_129f8c60) != 0xFFFFFFFFu) return 0x66755D5;

        // 0x667d4cf  lea rdx,[0xF5D0AEB]
        // 0x667d4d6  lea r14,[rbp+0x200]
        // 0x667d4dd  mov rcx,r14
        // 0x667d4e0  call 0x79580
        // 0x667d4e5  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d4e6  mov r8,[rbp+0x210]
        // 0x667d4ed  cmp qword ptr [rbp+0x218],0x10
        // 0x667d4f5  jb short 0x667D4FE
        // 0x667d4f7  mov r14,[rbp+0x200]
        st.r8 = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d4fe  test r8,r8
        // 0x667d501  je 0x667DCE3
        // 0x667d507  mov eax,r8d
        // 0x667d50a  and eax,3
        // 0x667d50d  mov rcx,0x100000001B3
        // 0x667d517  cmp r8,4
        // 0x667d51b  jae 0x667DDD7
        // 0x667d521  mov rdx,0xCBF29CE484222325
        // 0x667d52b  xor r9d,r9d
        // 0x667d52e  jmp 0x667DE29
        if (st.r8 == 0) goto blk_667dce3;
        st.rax = st.r8 & 3u;
        st.rcx = FNV1A_64_PRIME;
        if (st.r8 >= 4) goto loop4_667ddd7;
        st.rdx = FNV1A_64_OFFSET_BASIS;
        st.r9 = 0;
        goto rem_667de29;
    }

    // ========== Material block: data_129f8c18 / "MatColor" ==========
    // 0x667d533  lea rcx,[0x129F8C18]
    // 0x667d53a  call 0xE938CB0
    // 0x667d53f  cmp dword ptr [0x129F8C18],0xFFFFFFFF
    // 0x667d546  jne 0x667569E
    blk_667d533:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c18));
        if (gameData<uint32_t>(data_129f8c18) != 0xFFFFFFFFu) return 0x667569E;

        // 0x667d54c  lea rdx,[0xF5639DF]
        // 0x667d553  lea r14,[rbp+0x200]
        // 0x667d55a  mov rcx,r14
        // 0x667d55d  call 0x79580
        // 0x667d562  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d563  mov rdx,[rbp+0x210]
        // 0x667d56a  cmp qword ptr [rbp+0x218],0x10
        // 0x667d572  jb short 0x667D57B
        // 0x667d574  mov r14,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d57b  test rdx,rdx
        // 0x667d57e  je 0x667DCF2
        // 0x667d584  mov eax,edx
        // 0x667d586  and eax,3
        // 0x667d589  cmp rdx,4
        // 0x667d58d  jae 0x667DE6D
        // 0x667d593  mov rcx,0xCBF29CE484222325
        // 0x667d59d  xor r8d,r8d
        // 0x667d5a0  jmp 0x667DEC9
        if (st.rdx == 0) goto blk_667dcf2;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667de6d;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667dec9;
    }

    // ========== Material block: data_129f8c28 / "FrameTime" ==========
    // 0x667d5a5  lea rcx,[0x129F8C28]
    // 0x667d5ac  call 0xE938CB0
    // 0x667d5b1  cmp dword ptr [0x129F8C28],0xFFFFFFFF
    // 0x667d5b8  jne 0x66756C3
    blk_667d5a5:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c28));
        if (gameData<uint32_t>(data_129f8c28) != 0xFFFFFFFFu) return 0x66756C3;

        // 0x667d5be  lea rdx,[0xF5D0AEB]
        // 0x667d5c5  lea r14,[rbp+0x200]
        // 0x667d5cc  mov rcx,r14
        // 0x667d5cf  call 0x79580
        // 0x667d5d4  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d5d5  mov rdx,[rbp+0x210]
        // 0x667d5dc  cmp qword ptr [rbp+0x218],0x10
        // 0x667d5e4  jb short 0x667D5ED
        // 0x667d5e6  mov r14,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d5ed  test rdx,rdx
        // 0x667d5f0  je 0x667DD01
        // 0x667d5f6  mov eax,edx
        // 0x667d5f8  and eax,3
        // 0x667d5fb  cmp rdx,4
        // 0x667d5ff  jae 0x667DF16
        // 0x667d605  mov rcx,0xCBF29CE484222325
        // 0x667d60f  xor r8d,r8d
        // 0x667d612  jmp 0x667DF72
        if (st.rdx == 0) goto blk_667dd01;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667df16;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667df72;
    }

    // ========== Type-B block: data_129f8c90 / "EditorBlockVolumeWireframe" ==========
    // 0x667d617  lea rcx,[0x129F8C90]
    // 0x667d61e  call 0xE938CB0
    // 0x667d623  cmp dword ptr [0x129F8C90],0xFFFFFFFF
    // 0x667d62a  jne 0x6675771
    blk_667d617:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c90));
        if (gameData<uint32_t>(data_129f8c90) != 0xFFFFFFFFu) return 0x6675771;

        // 0x667d630  xorps xmm0,xmm0
        // 0x667d633  movaps [rbp+0x100],xmm0
        // 0x667d63a  lea rax,[0xF5D0DB9]
        // 0x667d641  mov [rbp+0xF0],rax
        // 0x667d648  mov qword ptr [rbp+0xF8],0x1A
        // 0x667d653  lea rcx,[0x129F8C80]
        // 0x667d65a  lea rdx,[rbp+0xF0]
        // 0x667d661  lea r8,[rbp+0x100]
        // 0x667d668  call 0x5668AC0
        // 0x667d66d  nop
        *reinterpret_cast<__m128*>(frame_at(st,0x100)) = _mm_setzero_ps();
        *reinterpret_cast<void**>(frame_at(st,0xF0)) = reinterpret_cast<void*>(imageBase() + data_f5d0db9);
        *reinterpret_cast<uint64_t*>(frame_at(st,0xF8)) = 0x1A;
        boundary::sub_5668ac0(
            reinterpret_cast<void*>(imageBase() + data_129f8c80),
            frame_at(st,0xF0),
            frame_at(st,0x100));

        // 0x667d66e  lea rcx,[0x129F8C90]
        // 0x667d675  call 0xE938D70
        // 0x667d67a  jmp 0x6675771
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c90));
        return 0x6675771;
    }

    // ========== Material block: data_129f8be0 / "MatColor" ==========
    // 0x667d67f  lea rcx,[0x129F8BE0]
    // 0x667d686  call 0xE938CB0
    // 0x667d68b  cmp dword ptr [0x129F8BE0],0xFFFFFFFF
    // 0x667d692  jne 0x6674F8E
    blk_667d67f:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8be0));
        if (gameData<uint32_t>(data_129f8be0) != 0xFFFFFFFFu) return 0x6674F8E;

        // 0x667d698  lea rdx,[0xF5639DF]
        // 0x667d69f  lea r14,[rbp+0x200]
        // 0x667d6a6  mov rcx,r14
        // 0x667d6a9  call 0x79580
        // 0x667d6ae  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d6af  mov rdx,[rbp+0x210]
        // 0x667d6b6  cmp qword ptr [rbp+0x218],0x10
        // 0x667d6be  jb short 0x667D6C7
        // 0x667d6c0  mov r14,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d6c7  test rdx,rdx
        // 0x667d6ca  je 0x667DD10
        // 0x667d6d0  mov eax,edx
        // 0x667d6d2  and eax,3
        // 0x667d6d5  cmp rdx,4
        // 0x667d6d9  jae 0x667DFBF
        // 0x667d6df  mov rcx,0xCBF29CE484222325
        // 0x667d6e9  xor r8d,r8d
        // 0x667d6ec  jmp 0x667E01B
        if (st.rdx == 0) goto blk_667dd10;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667dfbf;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667e01b;
    }

    // ========== Material block: data_129f8bf0 / "CameraDirection" ==========
    // 0x667d6f1  lea rcx,[0x129F8BF0]
    // 0x667d6f8  call 0xE938CB0
    // 0x667d6fd  cmp dword ptr [0x129F8BF0],0xFFFFFFFF
    // 0x667d704  jne 0x6674FB3
    blk_667d6f1:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8bf0));
        if (gameData<uint32_t>(data_129f8bf0) != 0xFFFFFFFFu) return 0x6674FB3;

        // 0x667d70a  lea rdx,[0xF58A8F1]
        // 0x667d711  lea r14,[rbp+0x200]
        // 0x667d718  mov rcx,r14
        // 0x667d71b  call 0x79580
        // 0x667d720  nop
        st.r14 = reinterpret_cast<uint64_t>(frame_at(st,0x200));
        st.rcx = st.r14;
        boundary::sub_79580(reinterpret_cast<void*>(st.rcx));

        // 0x667d721  mov rdx,[rbp+0x210]
        // 0x667d728  cmp qword ptr [rbp+0x218],0x10
        // 0x667d730  jb short 0x667D739
        // 0x667d732  mov r14,[rbp+0x200]
        st.rdx = *reinterpret_cast<uint64_t*>(frame_at(st,0x210));
        if (*reinterpret_cast<uint64_t*>(frame_at(st,0x218)) < 0x10) {
            // keep st.r14
        } else {
            st.r14 = *reinterpret_cast<uint64_t*>(frame_at(st,0x200));
        }

        // 0x667d739  test rdx,rdx
        // 0x667d73c  je 0x667DD1F
        // 0x667d742  mov eax,edx
        // 0x667d744  and eax,3
        // 0x667d747  cmp rdx,4
        // 0x667d74b  jae 0x667E068
        // 0x667d751  mov rcx,0xCBF29CE484222325
        // 0x667d75b  xor r8d,r8d
        // 0x667d75e  jmp 0x667E0C4
        if (st.rdx == 0) goto blk_667dd1f;
        st.rax = st.rdx & 3u;
        if (st.rdx >= 4) goto loop4_667e068;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        goto rem_667e0c4;
    }

    // ========== Type-C block: data_129ca5e0 / sub_567db00 / sub_e935740 ==========
    // 0x667d763  lea rcx,[0x129CA5E0]
    // 0x667d76a  call 0xE938CB0
    // 0x667d76f  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x667d776  jne 0x66757F2
    blk_667d763:
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) return 0x66757F2;

        // 0x667d77c  lea rcx,[0x129CA568]
        // 0x667d783  call 0x567DB00
        // 0x667d788  nop
        // 0x667d789  lea rcx,[0x567DBA0]
        // 0x667d790  call 0xE935740
        // 0x667d795  lea rcx,[0x129CA5E0]
        // 0x667d79c  call 0xE938D70
        // 0x667d7a1  jmp 0x66757F2
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        return 0x66757F2;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667d800 (data_129f8b30 path) ==========
    // 0x667d800  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x667d804  mov rcx,0xCBF29CE484222325
    // 0x667d80e  xor r8d,r8d
    // 0x667d811  mov r9,0x100000001B3
    // 0x667d81b  movzx r10d,byte ptr [rbx+r8]
    // 0x667d820  xor r10,rcx
    // 0x667d823  imul r10,r9
    // 0x667d827  movzx ecx,byte ptr [rbx+r8+1]
    // 0x667d82d  xor rcx,r10
    // 0x667d830  imul rcx,r9
    // 0x667d834  movzx r10d,byte ptr [rbx+r8+2]
    // 0x667d83a  xor r10,rcx
    // 0x667d83d  imul r10,r9
    // 0x667d841  movzx ecx,byte ptr [rbx+r8+3]
    // 0x667d847  xor rcx,r10
    // 0x667d84a  imul rcx,r9
    // 0x667d84e  add r8,4
    // 0x667d852  cmp rdx,r8
    // 0x667d855  jne short 0x667D81B
    loop4_667d800:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667d857  test rax,rax
        // 0x667d85a  je short 0x667D884
        if (st.rax == 0) goto final_667d884;
        // 0x667d85c  add rbx,r8
        // 0x667d85f  xor edx,edx
        // 0x667d861  mov r8,0x100000001B3
        // 0x667d86b  mov r9,rcx
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667d86e;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667d8a8 (data_129f8b40 path) ==========
    loop4_667d8a8:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667d8ff  test rax,rax
        // 0x667d902  je short 0x667D92C
        if (st.rax == 0) goto final_667d92c;
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667d904;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667d950 (data_129f8b68 path) ==========
    loop4_667d950:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667d9a7  test rax,rax
        // 0x667d9aa  je short 0x667D9D4
        if (st.rax == 0) goto final_667d9d4;
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667d9ac;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667d9f8 (data_129f8b78 path) ==========
    loop4_667d9f8:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667da4f  test rax,rax
        // 0x667da52  je short 0x667DA7C
        if (st.rax == 0) goto final_667da7c;
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667da54;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667daa0 (data_129f8ba0 path) ==========
    loop4_667daa0:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667daf7  test rax,rax
        // 0x667dafa  je short 0x667DB24
        if (st.rax == 0) goto final_667db24;
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667dafc;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667db48 (data_129f8bb0 path) ==========
    loop4_667db48:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.rbx + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667db9f  test rax,rax
        // 0x667dba2  je short 0x667DBCC
        if (st.rax == 0) goto final_667dbcc;
        st.rbx += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667dba4;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667dd2e (data_129f8c48 path) ==========
    loop4_667dd2e:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667dd85  test rax,rax
        // 0x667dd88  je short 0x667DDB3
        if (st.rax == 0) goto final_667ddb3;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667dd8a;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667ddd7 (data_129f8c58 path, r8-based) ==========
    loop4_667ddd7:
    {
        st.r8 &= 0xFFFFFFFFFFFFFFFCull;
        st.rdx = FNV1A_64_OFFSET_BASIS;
        st.r9 = 0;
        while (st.r8 > st.r9) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r9);
            st.r10 = (st.rdx ^ b0) * st.rcx;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r9 + 1);
            st.rdx = (st.r10 ^ b1) * st.rcx;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r9 + 2);
            st.r10 = (st.rdx ^ b2) * st.rcx;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r9 + 3);
            st.rdx = (st.r10 ^ b3) * st.rcx;
            st.r9 += 4;
        }
        // 0x667de24  test rax,rax
        // 0x667de27  je short 0x667DE49
        if (st.rax == 0) goto final_667de49;
        st.r14 += st.r9;
        st.r8 = 0;
        st.r9 = st.rdx;
        goto rem_667de29;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667de6d (data_129f8c10 path) ==========
    loop4_667de6d:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667dec4  test rax,rax
        // 0x667dec7  je short 0x667DEF2
        if (st.rax == 0) goto final_667def2;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667dec9;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667df16 (data_129f8c20 path) ==========
    loop4_667df16:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667df6d  test rax,rax
        // 0x667df70  je short 0x667DF9B
        if (st.rax == 0) goto final_667df9b;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667df72;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667dfbf (data_129f8bd8 path) ==========
    loop4_667dfbf:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667e016  test rax,rax
        // 0x667e019  je short 0x667E044
        if (st.rax == 0) goto final_667e044;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667e01b;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667e068 (data_129f8be8 path) ==========
    loop4_667e068:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667e0bf  test rax,rax
        // 0x667e0c2  je short 0x667E0ED
        if (st.rax == 0) goto final_667e0ed;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667e0c4;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667e12f (data_129f8c98 path) ==========
    loop4_667e12f:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667e186  test rax,rax
        // 0x667e189  je short 0x667E1B4
        if (st.rax == 0) goto final_667e1b4;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667e18b;
    }

    // ========== FNV-1a 4-byte loop: entry 0x667e1d8 (data_129f8ca8 path) ==========
    loop4_667e1d8:
    {
        st.rdx &= 0xFFFFFFFFFFFFFFFCull;
        st.rcx = FNV1A_64_OFFSET_BASIS;
        st.r8 = 0;
        st.r9 = FNV1A_64_PRIME;
        while (st.r8 < st.rdx) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.r10 = (st.rcx ^ b0) * st.r9;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 1);
            st.rcx = (st.r10 ^ b1) * st.r9;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 2);
            st.r10 = (st.rcx ^ b2) * st.r9;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(st.r14 + st.r8 + 3);
            st.rcx = (st.r10 ^ b3) * st.r9;
            st.r8 += 4;
        }
        // 0x667e22f  test rax,rax
        // 0x667e232  je short 0x667E25D
        if (st.rax == 0) goto final_667e25d;
        st.r14 += st.r8;
        st.rdx = 0;
        st.r8 = FNV1A_64_PRIME;
        st.r9 = st.rcx;
        goto rem_667e234;
    }

    // ========== Remaining-bytes loops ==========
    // 0x667d86e  movzx ecx,byte ptr [rbx+rdx] ... cmp rax,rdx; jne short 0x667D86E
    rem_667d86e:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667d884;
    }
    // 0x667d904  ... remaining bytes ...
    rem_667d904:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667d92c;
    }
    // 0x667d9ac  ... remaining bytes ...
    rem_667d9ac:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667d9d4;
    }
    // 0x667da54  ... remaining bytes ...
    rem_667da54:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667da7c;
    }
    // 0x667dafc  ... remaining bytes ...
    rem_667dafc:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667db24;
    }
    // 0x667dba4  ... remaining bytes ...
    rem_667dba4:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.rbx + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667dbcc;
    }
    // 0x667dd8a  ... remaining bytes (r14-based) ...
    rem_667dd8a:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667ddb3;
    }
    // 0x667de29  ... remaining bytes (r8/r9/rdx-based, stores rdx) ...
    rem_667de29:
    {
        while (st.r8 < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.r8);
            st.rdx = (st.r9 ^ b) * st.rcx;
            st.r8++;
            st.r9 = st.rdx;
        }
        goto final_667de49;
    }
    // 0x667dec9  ... remaining bytes ...
    rem_667dec9:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667def2;
    }
    // 0x667df72  ... remaining bytes ...
    rem_667df72:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667df9b;
    }
    // 0x667e01b  ... remaining bytes ...
    rem_667e01b:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667e044;
    }
    // 0x667e0c4  ... remaining bytes ...
    rem_667e0c4:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667e0ed;
    }
    // 0x667e18b  ... remaining bytes ...
    rem_667e18b:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667e1b4;
    }
    // 0x667e234  ... remaining bytes ...
    rem_667e234:
    {
        while (st.rdx < st.rax) {
            uint8_t b = *reinterpret_cast<uint8_t*>(st.r14 + st.rdx);
            st.rcx = (st.r9 ^ b) * st.r8;
            st.rdx++;
            st.r9 = st.rcx;
        }
        goto final_667e25d;
    }

    // ========== Finalize blocks ==========
    // 0x667d884  mov [0x129F8B30],rcx
    // 0x667d88b  lea rcx,[rbp+0x200]
    // 0x667d892  call 0x73150
    // 0x667d897  lea rcx,[0x129F8B38]
    // 0x667d89e  call 0xE938D70
    // 0x667d8a3  jmp 0x667500B
    final_667d884:
    {
        gameData<uint64_t>(data_129f8b30) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b38));
        return 0x667500B;
    }
    // 0x667d92c  mov [0x129F8B40],rcx ... jmp 0x6675030
    final_667d92c:
    {
        gameData<uint64_t>(data_129f8b40) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b48));
        return 0x6675030;
    }
    // 0x667d9d4  mov [0x129F8B68],rcx ... jmp 0x66751F3
    final_667d9d4:
    {
        gameData<uint64_t>(data_129f8b68) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b70));
        return 0x66751F3;
    }
    // 0x667da7c  mov [0x129F8B78],rcx ... jmp 0x6675218
    final_667da7c:
    {
        gameData<uint64_t>(data_129f8b78) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b80));
        return 0x6675218;
    }
    // 0x667db24  mov [0x129F8BA0],rcx ... jmp 0x6675398
    final_667db24:
    {
        gameData<uint64_t>(data_129f8ba0) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8ba8));
        return 0x6675398;
    }
    // 0x667dbcc  mov [0x129F8BB0],rcx ... jmp 0x66753BD
    final_667dbcc:
    {
        gameData<uint64_t>(data_129f8bb0) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8bb8));
        return 0x66753BD;
    }
    // 0x667ddb3  mov [0x129F8C48],rcx ... jmp 0x66755B0
    final_667ddb3:
    {
        gameData<uint64_t>(data_129f8c48) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c50));
        return 0x66755B0;
    }
    // 0x667de49  mov [0x129F8C58],rdx ... jmp 0x66755D5
    final_667de49:
    {
        gameData<uint64_t>(data_129f8c58) = st.rdx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c60));
        return 0x66755D5;
    }
    // 0x667def2  mov [0x129F8C10],rcx ... jmp 0x667569E
    final_667def2:
    {
        gameData<uint64_t>(data_129f8c10) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c18));
        return 0x667569E;
    }
    // 0x667df9b  mov [0x129F8C20],rcx ... jmp 0x66756C3
    final_667df9b:
    {
        gameData<uint64_t>(data_129f8c20) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c28));
        return 0x66756C3;
    }
    // 0x667e044  mov [0x129F8BD8],rcx ... jmp 0x6674F8E
    final_667e044:
    {
        gameData<uint64_t>(data_129f8bd8) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8be0));
        return 0x6674F8E;
    }
    // 0x667e0ed  mov [0x129F8BE8],rcx ... jmp 0x6674FB3
    final_667e0ed:
    {
        gameData<uint64_t>(data_129f8be8) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8bf0));
        return 0x6674FB3;
    }
    // 0x667e1b4  mov [0x129F8C98],rcx ... jmp 0x6676E86
    final_667e1b4:
    {
        gameData<uint64_t>(data_129f8c98) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8ca0));
        return 0x6676E86;
    }
    // 0x667e25d  mov [0x129F8CA8],rcx ... jmp 0x6676EAB
    final_667e25d:
    {
        gameData<uint64_t>(data_129f8ca8) = st.rcx;
        boundary::sub_73150(frame_at(st,0x200));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8cb0));
        return 0x6676EAB;
    }

    // Unreachable (all paths return or goto a label above).
    return 0;
}

// LIFT_FN registry entry for this chunk's entry point.
LIFT_FN(step_667d2c4, "sub_66742f0", 0x66742F0, native::step_667d2c4, nullptr);

} // namespace native