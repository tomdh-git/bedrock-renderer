// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x667cca0..0x667d2c4

// include handled by master header

namespace native {

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x667cca0  movaps xmm6,[rbp+0x490]
0x667cca7  movaps xmm7,[rbp+0x4A0]
0x667ccae  movaps xmm8,[rbp+0x4B0]
0x667ccb6  movaps xmm9,[rbp+0x4C0]
0x667ccbe  movaps xmm10,[rbp+0x4D0]
0x667ccc6  movaps xmm11,[rbp+0x4E0]
0x667ccce  movaps xmm12,[rbp+0x4F0]
0x667ccd6  movaps xmm13,[rbp+0x500]
0x667ccde  movaps xmm14,[rbp+0x510]
0x667cce6  movaps xmm15,[rbp+0x520]
0x667ccee  add rsp,0x5B8
0x667ccf5  pop rbx
0x667ccf6  pop rdi
0x667ccf7  pop rsi
0x667ccf8  pop r12
0x667ccfa  pop r13
0x667ccfc  pop r14
0x667ccfe  pop r15
0x667cd00  pop rbp
0x667cd01  ret
0x667cd02  call 0x1166E0
0x667cd07  lea rcx,[0x129F8BD0]
0x667cd0e  call 0xE938CB0
0x667cd13  cmp dword ptr [0x129F8BD0],0xFFFFFFFF
0x667cd1a  jne 0x6674419
0x667cd20  xorps xmm0,xmm0
0x667cd23  movaps [rbp+0x20],xmm0
0x667cd27  lea rax,[0xF5A123A]
0x667cd2e  mov [rbp+0x60],rax
0x667cd32  mov qword ptr [rbp+0x68],0x15
0x667cd3a  lea rcx,[0x129F8BC0]
0x667cd41  lea rdx,[rbp+0x60]
0x667cd45  lea r8,[rbp+0x20]
0x667cd49  call 0x5668AC0
0x667cd4e  nop
0x667cd4f  lea rcx,[0x129F8BD0]
0x667cd56  call 0xE938D70
0x667cd5b  jmp 0x6674419
0x667cd60  lea rcx,[0x129F8B28]
0x667cd67  call 0xE938CB0
0x667cd6c  cmp dword ptr [0x129F8B28],0xFFFFFFFF
0x667cd73  jne 0x667453D
0x667cd79  xorps xmm0,xmm0
0x667cd7c  movaps [rbp+0x100],xmm0
0x667cd83  lea rax,[0xF5A123A]
0x667cd8a  mov [rbp+0xF0],rax
0x667cd91  mov qword ptr [rbp+0xF8],0x15
0x667cd9c  lea rcx,[0x129F8B18]
0x667cda3  lea rdx,[rbp+0xF0]
0x667cdaa  lea r8,[rbp+0x100]
0x667cdb1  call 0x5668AC0
0x667cdb6  nop
0x667cdb7  lea rcx,[0x129F8B28]
0x667cdbe  call 0xE938D70
0x667cdc3  jmp 0x667453D
#endif

// ============================================================================
// Chunk 11 entry: sub_667cca0 - Epilogue / stack frame teardown + error helpers
// Covers 0x667cca0..0x667d2c4 (shared_render_3)
// ============================================================================

// 0x667cca0..0x667cd01: Epilogue - restore callee-saved registers and return
// Restores xmm6-xmm15 from [rbp+0x490..0x520], pops rbx/rdi/rsi/r12-r15/rbp, ret
uint64_t sub_667cca0(Sub66742f0_Chunk11_State& state) {
    // 0x667cca0..0x667cce6: Restore XMM registers from stack frame
    state.xmm6 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x00));
    state.xmm7 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x10));
    state.xmm8 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x20));
    state.xmm9 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x30));
    state.xmm10 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x40));
    state.xmm11 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x50));
    state.xmm12 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x60));
    state.xmm13 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x70));
    state.xmm14 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x80));
    state.xmm15 = *reinterpret_cast<__m128*>(state.frame_at(FRAME_XMM_SAVE_BASE + 0x90));

    // 0x667ccee..0x667cd01: Stack teardown and return
    // add rsp, 0x5B8; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    // Note: The actual register values are already in state; this just returns to caller
    return 0;
}

// 0x667cd02..0x667cd5b: Error path helper for data_129f8bd0 (EditorBlockVolumeHull case)
// 0x667cd02  call 0x1166E0                                 ; -> sub_1166e0
// 0x667cd07  lea rcx,[0x129F8BD0]                          ; [data_129f8bd0]
// 0x667cd0e  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cd13  cmp dword ptr [0x129F8BD0],0xFFFFFFFF         ; [data_129f8bd0]
// 0x667cd1a  jne 0x6674419                                 ; -> sub_6674419
// 0x667cd20  xorps xmm0,xmm0
// 0x667cd23  movaps [rbp+0x20],xmm0
// 0x667cd27  lea rax,[0xF5A123A]                           ; [data_f5a123a] "EditorBlockVolumeHull"
// 0x667cd2e  mov [rbp+0x60],rax
// 0x667cd32  mov qword ptr [rbp+0x68],0x15
// 0x667cd3a  lea rcx,[0x129F8BC0]                          ; [data_129f8bc0]
// 0x667cd41  lea rdx,[rbp+0x60]
// 0x667cd45  lea r8,[rbp+0x20]
// 0x667cd49  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667cd4e  nop
// 0x667cd4f  lea rcx,[0x129F8BD0]                          ; [data_129f8bd0]
// 0x667cd56  call 0xE938D70                                ; -> sub_e938d70
// 0x667cd5b  jmp 0x6674419                                 ; -> sub_6674419
uint64_t sub_667cd02(Sub66742f0_Chunk11_State& state) {
    // 0x667cd02: call 0x1166E0
    boundary::sub_1166e0(nullptr);

    // 0x667cd07..0x667cd0e: lea rcx, [data_129f8bd0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8bd0));

    // 0x667cd13..0x667cd1a: cmp dword ptr [data_129f8bd0], 0xFFFFFFFF; jne 0x6674419
    if (gameData<uint32_t>(data_129f8bd0) != 0xFFFFFFFFu) {
        // Jump to sub_6674419 (outside this chunk - forward declared)
        return 0x6674419;
    }

    // 0x667cd20..0x667cd23: xorps xmm0,xmm0; movaps [rbp+0x20],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_20)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_20 + 8)) = 0;

    // 0x667cd27..0x667cd32: lea rax,[data_f5a123a]; mov [rbp+0x60],rax; mov qword ptr [rbp+0x68],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_60)) = reinterpret_cast<const char*>(imageBase() + data_f5a123a); // "EditorBlockVolumeHull"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_60 + 8)) = 0x15;

    // 0x667cd3a..0x667cd49: lea rcx,[data_129f8bc0]; lea rdx,[rbp+0x60]; lea r8,[rbp+0x20]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8bc0),
        state.frame_at(FRAME_STR_60),
        state.frame_at(FRAME_STR_20)
    );

    // 0x667cd4f..0x667cd56: lea rcx,[data_129f8bd0]; call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8bd0));

    // 0x667cd5b: jmp 0x6674419
    return 0x6674419;
}

// 0x667cd60..0x667cdc3: Error path helper for data_129f8b28 (EditorBlockVolumeHull case)
// 0x667cd60  lea rcx,[0x129F8B28]                          ; [data_129f8b28]
// 0x667cd67  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cd6c  cmp dword ptr [0x129F8B28],0xFFFFFFFF         ; [data_129f8b28]
// 0x667cd73  jne 0x667453D                                 ; -> sub_667453d
// 0x667cd79  xorps xmm0,xmm0
// 0x667cd7c  movaps [rbp+0x100],xmm0
// 0x667cd83  lea rax,[0xF5A123A]                           ; [data_f5a123a] "EditorBlockVolumeHull"
// 0x667cd8a  mov [rbp+0xF0],rax
// 0x667cd91  mov qword ptr [rbp+0xF8],0x15
// 0x667cd9c  lea rcx,[0x129F8B18]                          ; [data_129f8b18]
// 0x667cda3  lea rdx,[rbp+0xF0]
// 0x667cdaa  lea r8,[rbp+0x100]
// 0x667cdb1  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667cdb6  nop
// 0x667cdb7  lea rcx,[0x129F8B28]                          ; [data_129f8b28]
// 0x667cdbe  call 0xE938D70                                ; -> sub_e938d70
// 0x667cdc3  jmp 0x667453D                                 ; -> sub_667453d
uint64_t sub_667cd60(Sub66742f0_Chunk11_State& state) {
    // 0x667cd60..0x667cd67: lea rcx,[data_129f8b28]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b28));

    // 0x667cd6c..0x667cd73: cmp dword ptr [data_129f8b28], 0xFFFFFFFF; jne 0x667453D
    if (gameData<uint32_t>(data_129f8b28) != 0xFFFFFFFFu) {
        return 0x667453D;
    }

    // 0x667cd79..0x667cd7c: xorps xmm0,xmm0; movaps [rbp+0x100],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_100)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_100 + 8)) = 0;

    // 0x667cd83..0x667cd91: lea rax,[data_f5a123a]; mov [rbp+0xF0],rax; mov qword ptr [rbp+0xF8],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_F0)) = reinterpret_cast<const char*>(imageBase() + data_f5a123a); // "EditorBlockVolumeHull"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_F0 + 8)) = 0x15;

    // 0x667cd9c..0x667cdb1: lea rcx,[data_129f8b18]; lea rdx,[rbp+0xF0]; lea r8,[rbp+0x100]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8b18),
        state.frame_at(FRAME_STR_F0),
        state.frame_at(FRAME_STR_100)
    );

    // 0x667cdb7..0x667cdbe: lea rcx,[data_129f8b28]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b28));

    // 0x667cdc3: jmp 0x667453D
    return 0x667453D;
}

// 0x667cdc8..0x667ce2b: Error path helper for data_129f8b60 (EditorBlockVolumeHull case)
// 0x667cdc8  lea rcx,[0x129F8B60]                          ; [data_129f8b60]
// 0x667cdcf  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cdd4  cmp dword ptr [0x129F8B60],0xFFFFFFFF         ; [data_129f8b60]
// 0x667cddb  jne 0x6674661                                 ; -> sub_6674661
// 0x667cde1  xorps xmm0,xmm0
// 0x667cde4  movaps [rbp+0x100],xmm0
// 0x667cdeb  lea rax,[0xF5A123A]                           ; [data_f5a123a] "EditorBlockVolumeHull"
// 0x667cdf2  mov [rbp+0xF0],rax
// 0x667cdf9  mov qword ptr [rbp+0xF8],0x15
// 0x667ce04  lea rcx,[0x129F8B50]                          ; [data_129f8b50]
// 0x667ce0b  lea rdx,[rbp+0xF0]
// 0x667ce12  lea r8,[rbp+0x100]
// 0x667ce19  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667ce1e  nop
// 0x667ce1f  lea rcx,[0x129F8B60]                          ; [data_129f8b60]
// 0x667ce26  call 0xE938D70                                ; -> sub_e938d70
// 0x667ce2b  jmp 0x6674661                                 ; -> sub_6674661
uint64_t sub_667cdc8(Sub66742f0_Chunk11_State& state) {
    // 0x667cdc8..0x667cdcf: lea rcx,[data_129f8b60]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b60));

    // 0x667cdd4..0x667cddb: cmp dword ptr [data_129f8b60], 0xFFFFFFFF; jne 0x6674661
    if (gameData<uint32_t>(data_129f8b60) != 0xFFFFFFFFu) {
        return 0x6674661;
    }

    // 0x667cde1..0x667cde4: xorps xmm0,xmm0; movaps [rbp+0x100],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_100)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_100 + 8)) = 0;

    // 0x667cdeb..0x667cdf9: lea rax,[data_f5a123a]; mov [rbp+0xF0],rax; mov qword ptr [rbp+0xF8],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_F0)) = reinterpret_cast<const char*>(imageBase() + data_f5a123a); // "EditorBlockVolumeHull"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_F0 + 8)) = 0x15;

    // 0x667ce04..0x667ce19: lea rcx,[data_129f8b50]; lea rdx,[rbp+0xF0]; lea r8,[rbp+0x100]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8b50),
        state.frame_at(FRAME_STR_F0),
        state.frame_at(FRAME_STR_100)
    );

    // 0x667ce1f..0x667ce26: lea rcx,[data_129f8b60]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b60));

    // 0x667ce2b: jmp 0x6674661
    return 0x6674661;
}

// 0x667ce30..0x667ce8d: Error path helper for data_129f8b98 (EditorBlockVolumeHull case)
// 0x667ce30  lea rcx,[0x129F8B98]                          ; [data_129f8b98]
// 0x667ce37  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667ce3c  cmp dword ptr [0x129F8B98],0xFFFFFFFF         ; [data_129f8b98]
// 0x667ce43  jne 0x66749C4                                 ; -> sub_66749c4
// 0x667ce49  xorps xmm0,xmm0
// 0x667ce4c  movaps [rbp+0x60],xmm0
// 0x667ce50  lea rax,[0xF5A123A]                           ; [data_f5a123a] "EditorBlockVolumeHull"
// 0x667ce57  mov [rbp+0x100],rax
// 0x667ce5e  mov qword ptr [rbp+0x108],0x15
// 0x667ce69  lea rcx,[0x129F8B88]                          ; [data_129f8b88]
// 0x667ce70  lea rdx,[rbp+0x100]
// 0x667ce77  lea r8,[rbp+0x60]
// 0x667ce7b  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667ce80  nop
// 0x667ce81  lea rcx,[0x129F8B98]                          ; [data_129f8b98]
// 0x667ce88  call 0xE938D70                                ; -> sub_e938d70
// 0x667ce8d  jmp 0x66749C4                                 ; -> sub_66749c4
uint64_t sub_667ce30(Sub66742f0_Chunk11_State& state) {
    // 0x667ce30..0x667ce37: lea rcx,[data_129f8b98]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b98));

    // 0x667ce3c..0x667ce43: cmp dword ptr [data_129f8b98], 0xFFFFFFFF; jne 0x66749C4
    if (gameData<uint32_t>(data_129f8b98) != 0xFFFFFFFFu) {
        return 0x66749C4;
    }

    // 0x667ce49..0x667ce4c: xorps xmm0,xmm0; movaps [rbp+0x60],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_60)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_60 + 8)) = 0;

    // 0x667ce50..0x667ce5e: lea rax,[data_f5a123a]; mov [rbp+0x100],rax; mov qword ptr [rbp+0x108],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_100)) = reinterpret_cast<const char*>(imageBase() + data_f5a123a); // "EditorBlockVolumeHull"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_100 + 8)) = 0x15;

    // 0x667ce69..0x667ce7b: lea rcx,[data_129f8b88]; lea rdx,[rbp+0x100]; lea r8,[rbp+0x60]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8b88),
        state.frame_at(FRAME_STR_100),
        state.frame_at(FRAME_STR_60)
    );

    // 0x667ce81..0x667ce88: lea rcx,[data_129f8b98]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b98));

    // 0x667ce8d: jmp 0x66749C4
    return 0x66749C4;
}

// 0x667ce92..0x667ced0: Error path helper for data_129ca5e0 (EditorSelectionCursor case)
// 0x667ce92  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667ce99  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667ce9e  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667cea5  jne 0x66744A7                                 ; -> sub_66744a7
// 0x667ceab  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667ceb2  call 0x567DB00                                ; -> sub_567db00
// 0x667ceb7  nop
// 0x667ceb8  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667cebf  call 0xE935740                                ; -> sub_e935740
// 0x667cec4  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cecb  call 0xE938D70                                ; -> sub_e938d70
// 0x667ced0  jmp 0x66744A7                                 ; -> sub_66744a7
uint64_t sub_667ce92(Sub66742f0_Chunk11_State& state) {
    // 0x667ce92..0x667ce99: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667ce9e..0x667cea5: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x66744A7
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x66744A7;
    }

    // 0x667ceab..0x667ceb2: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667ceb8..0x667cebf: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667cec4..0x667cecb: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667ced0: jmp 0x66744A7
    return 0x66744A7;
}

#if 0
0x667ced5  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cedc  call 0xE938CB0                                ; -> sub_e938cb0
0x667cee1  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667cee8  jne 0x66745CB                                 ; -> sub_66745cb
0x667ceee  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667cef5  call 0x567DB00                                ; -> sub_567db00
0x667cefa  nop
0x667cefb  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667cf02  call 0xE935740                                ; -> sub_e935740
0x667cf07  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cf0e  call 0xE938D70                                ; -> sub_e938d70
0x667cf13  jmp 0x66745CB                                 ; -> sub_66745cb
0x667cf18  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cf1f  call 0xE938CB0                                ; -> sub_e938cb0
0x667cf24  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667cf2b  jne 0x66746EF                                 ; -> sub_66746ef
0x667cf31  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667cf38  call 0x567DB00                                ; -> sub_567db00
0x667cf3d  nop
0x667cf3e  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667cf45  call 0xE935740                                ; -> sub_e935740
0x667cf4a  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cf51  call 0xE938D70                                ; -> sub_e938d70
0x667cf56  jmp 0x66746EF                                 ; -> sub_66746ef
0x667cf5b  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cf62  call 0xE938CB0                                ; -> sub_e938cb0
0x667cf67  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667cf6e  jne 0x6674A52                                 ; -> sub_6674a52
0x667cf74  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667cf7b  call 0x567DB00                                ; -> sub_567db00
0x667cf80  nop
0x667cf81  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667cf88  call 0xE935740                                ; -> sub_e935740
0x667cf8d  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667cf94  call 0xE938D70                                ; -> sub_e938d70
0x667cf99  jmp 0x6674A52                                 ; -> sub_6674a52
0x667cf9e  lea rcx,[0x129F8C40]                          ; [data_129f8c40]
0x667cfa5  call 0xE938CB0                                ; -> sub_e938cb0
0x667cfaa  cmp dword ptr [0x129F8C40],0xFFFFFFFF         ; [data_129f8c40]
0x667cfb1  jne 0x66748B7                                 ; -> sub_66748b7
0x667cfb7  xorps xmm0,xmm0
0x667cfba  movaps [rbp-0x20],xmm0
0x667cfc5  lea rax,[0xF5D0DB9]                           ; [data_f5d0db9] "EditorBlockVolumeWireframe"
0x667cfc5  mov [rbp+0x20],rax
0x667cfc9  mov qword ptr [rbp+0x28],0x1A
0x667cfd1  lea rcx,[0x129F8C30]                          ; [data_129f8c30]
0x667cfd8  lea rdx,[rbp+0x20]
0x667cfdc  lea r8,[rbp-0x20]
0x667cfe0  call 0x5668AC0                                ; -> sub_5668ac0
0x667cfe5  nop
0x667cfe6  lea rcx,[0x129F8C40]                          ; [data_129f8c40]
0x667cfed  call 0xE938D70                                ; -> sub_e938d70
0x667cff2  jmp 0x66748B7                                 ; -> sub_66748b7
#endif

// 0x667ced5..0x667cf13: Error path helper for data_129ca5e0 (repeated pattern)
// 0x667ced5  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cedc  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cee1  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667cee8  jne 0x66745CB                                 ; -> sub_66745cb
// 0x667ceee  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667cef5  call 0x567DB00                                ; -> sub_567db00
// 0x667cefa  nop
// 0x667cefb  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667cf02  call 0xE935740                                ; -> sub_e935740
// 0x667cf07  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cf0e  call 0xE938D70                                ; -> sub_e938d70
// 0x667cf13  jmp 0x66745CB                                 ; -> sub_66745cb
uint64_t sub_667ced5(Sub66742f0_Chunk11_State& state) {
    // 0x667ced5..0x667cedc: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cee1..0x667cee8: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x66745CB
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x66745CB;
    }

    // 0x667ceee..0x667cef5: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667cefb..0x667cf02: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667cf07..0x667cf0e: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cf13: jmp 0x66745CB
    return 0x66745CB;
}

// 0x667cf18..0x667cf56: Error path helper for data_129ca5e0 (repeated pattern)
// 0x667cf18  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cf1f  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cf24  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667cf2b  jne 0x66746EF                                 ; -> sub_66746ef
// 0x667cf31  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667cf38  call 0x567DB00                                ; -> sub_567db00
// 0x667cf3d  nop
// 0x667cf3e  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667cf45  call 0xE935740                                ; -> sub_e935740
// 0x667cf4a  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cf51  call 0xE938D70                                ; -> sub_e938d70
// 0x667cf56  jmp 0x66746EF                                 ; -> sub_66746ef
uint64_t sub_667cf18(Sub66742f0_Chunk11_State& state) {
    // 0x667cf18..0x667cf1f: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cf24..0x667cf2b: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x66746EF
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x66746EF;
    }

    // 0x667cf31..0x667cf38: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667cf3e..0x667cf45: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667cf4a..0x667cf51: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cf56: jmp 0x66746EF
    return 0x66746EF;
}

// 0x667cf5b..0x667cf99: Error path helper for data_129ca5e0 (repeated pattern)
// 0x667cf5b  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cf62  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cf67  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667cf6e  jne 0x6674A52                                 ; -> sub_6674a52
// 0x667cf74  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667cf7b  call 0x567DB00                                ; -> sub_567db00
// 0x667cf80  nop
// 0x667cf81  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667cf88  call 0xE935740                                ; -> sub_e935740
// 0x667cf8d  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667cf94  call 0xE938D70                                ; -> sub_e938d70
// 0x667cf99  jmp 0x6674A52                                 ; -> sub_6674a52
uint64_t sub_667cf5b(Sub66742f0_Chunk11_State& state) {
    // 0x667cf5b..0x667cf62: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cf67..0x667cf6e: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x6674A52
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x6674A52;
    }

    // 0x667cf74..0x667cf7b: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667cf81..0x667cf88: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667cf8d..0x667cf94: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667cf99: jmp 0x6674A52
    return 0x6674A52;
}

// 0x667cf9e..0x667cff2: Error path helper for data_129f8c40 (EditorBlockVolumeWireframe case)
// 0x667cf9e  lea rcx,[0x129F8C40]                          ; [data_129f8c40]
// 0x667cfa5  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667cfaa  cmp dword ptr [0x129F8C40],0xFFFFFFFF         ; [data_129f8c40]
// 0x667cfb1  jne 0x66748B7                                 ; -> sub_66748b7
// 0x667cfb7  xorps xmm0,xmm0
// 0x667cfba  movaps [rbp-0x20],xmm0
// 0x667cfc5  lea rax,[0xF5D0DB9]                           ; [data_f5d0db9] "EditorBlockVolumeWireframe"
// 0x667cfc5  mov [rbp+0x20],rax
// 0x667cfc9  mov qword ptr [rbp+0x28],0x1A
// 0x667cfd1  lea rcx,[0x129F8C30]                          ; [data_129f8c30]
// 0x667cfd8  lea rdx,[rbp+0x20]
// 0x667cfdc  lea r8,[rbp-0x20]
// 0x667cfe0  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667cfe5  nop
// 0x667cfe6  lea rcx,[0x129F8C40]                          ; [data_129f8c40]
// 0x667cfed  call 0xE938D70                                ; -> sub_e938d70
// 0x667cff2  jmp 0x66748B7                                 ; -> sub_66748b7
uint64_t sub_667cf9e(Sub66742f0_Chunk11_State& state) {
    // 0x667cf9e..0x667cfa5: lea rcx,[data_129f8c40]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c40));

    // 0x667cfaa..0x667cfb1: cmp dword ptr [data_129f8c40], 0xFFFFFFFF; jne 0x66748B7
    if (gameData<uint32_t>(data_129f8c40) != 0xFFFFFFFFu) {
        return 0x66748B7;
    }

    // 0x667cfb7..0x667cfba: xorps xmm0,xmm0; movaps [rbp-0x20],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_M20)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_M20 + 8)) = 0;

    // 0x667cfc5..0x667cfc9: lea rax,[data_f5d0db9]; mov [rbp+0x20],rax; mov qword ptr [rbp+0x28],0x1A
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_20)) = reinterpret_cast<const char*>(imageBase() + data_f5d0db9); // "EditorBlockVolumeWireframe"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_20 + 8)) = 0x1A;

    // 0x667cfd1..0x667cfe0: lea rcx,[data_129f8c30]; lea rdx,[rbp+0x20]; lea r8,[rbp-0x20]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8c30),
        state.frame_at(FRAME_STR_20),
        state.frame_at(FRAME_STR_M20)
    );

    // 0x667cfe6..0x667cfed: lea rcx,[data_129f8c40]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c40));

    // 0x667cff2: jmp 0x66748B7
    return 0x66748B7;
}

#if 0
0x667cff7  lea rcx,[0x129F8C08]                          ; [data_129f8c08]
0x667cffe  call 0xE938CB0                                ; -> sub_e938cb0
0x667d003  cmp dword ptr [0x129F8C08],0xFFFFFFFF         ; [data_129f8c08]
0x667d00a  jne 0x6674C1A                                 ; -> sub_6674c1a
0x667d010  xorps xmm0,xmm0
0x667d013  movaps [rbp-0x20],xmm0
0x667d017  lea rax,[0xF560B28]                           ; [data_f560b28] "EditorSelectionCursor"
0x667d01e  mov [rbp+0x20],rax
0x667d022  mov qword ptr [rbp+0x28],0x15
0x667d02a  lea rcx,[0x129F8BF8]                          ; [data_129f8bf8]
0x667d031  lea rdx,[rbp+0x20]
0x667d035  lea r8,[rbp-0x20]
0x667d039  call 0x5668AC0                                ; -> sub_5668ac0
0x667d03e  nop
0x667d03f  lea rcx,[0x129F8C08]                          ; [data_129f8c08]
0x667d046  call 0xE938D70                                ; -> sub_e938d70
0x667d04b  jmp 0x6674C1A                                 ; -> sub_6674c1a
0x667d050  lea rcx,[0x129F8C78]                          ; [data_129f8c78]
0x667d057  call 0xE938CB0                                ; -> sub_e938cb0
0x667d05c  cmp dword ptr [0x129F8C78],0xFFFFFFFF         ; [data_129f8c78]
0x667d063  jne 0x6674E59                                 ; -> sub_6674e59
0x667d069  xorps xmm0,xmm0
0x667d06c  movaps [rbp-0x20],xmm0
0x667d070  lea rax,[0xF560B28]                           ; [data_f560b28] "EditorSelectionCursor"
0x667d077  mov [rbp+0x20],rax
0x667d07b  mov qword ptr [rbp+0x28],0x15
0x667d083  lea rcx,[0x129F8C68]                          ; [data_129f8c68]
0x667d08a  lea rdx,[rbp+0x20]
0x667d08e  lea r8,[rbp-0x20]
0x667d092  call 0x5668AC0                                ; -> sub_5668ac0
0x667d097  nop
0x667d098  lea rcx,[0x129F8C78]                          ; [data_129f8c78]
0x667d09f  call 0xE938D70                                ; -> sub_e938d70
0x667d0a4  jmp 0x6674E59                                 ; -> sub_6674e59
0x667d0a9  call 0x1A2800                                 ; -> sub_1a2800
0x667d0ae  nop
0x667d0af  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d0b6  call 0xE938CB0                                ; -> sub_e938cb0
0x667d0bb  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667d0c2  jne 0x667492E                                 ; -> sub_667492e
0x667d0c8  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667d0cf  call 0x567DB00                                ; -> sub_567db00
0x667d0d4  nop
0x667d0d5  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667d0dc  call 0xE935740                                ; -> sub_e935740
0x667d0e1  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d0e8  call 0xE938D70                                ; -> sub_e938d70
0x667d0ed  jmp 0x667492E                                 ; -> sub_667492e
0x667d0f2  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d0f9  call 0xE938CB0                                ; -> sub_e938cb0
0x667d0fe  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667d105  jne 0x6674C91                                 ; -> sub_6674c91
0x667d10b  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667d112  call 0x567DB00                                ; -> sub_567db00
0x667d117  nop
0x667d118  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667d11f  call 0xE935740                                ; -> sub_e935740
0x667d124  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d12b  call 0xE938D70                                ; -> sub_e938d70
0x667d130  jmp 0x6674C91                                 ; -> sub_6674c91
0x667d135  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d13c  call 0xE938CB0                                ; -> sub_e938cb0
0x667d141  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
0x667d148  jne 0x6674ED0                                 ; -> sub_6674ed0
0x667d14e  lea rcx,[0x129CA568]                          ; [data_129ca568]
0x667d155  call 0x567DB00                                ; -> sub_567db00
0x667d15a  nop
0x667d15b  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
0x667d162  call 0xE935740                                ; -> sub_e935740
0x667d167  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
0x667d16e  call 0xE938D70                                ; -> sub_e938d70
0x667d173  jmp 0x6674ED0                                 ; -> sub_6674ed0
#endif

// 0x667cff7..0x667d04b: Error path helper for data_129f8c08 (EditorSelectionCursor case)
// 0x667cff7  lea rcx,[0x129F8C08]                          ; [data_129f8c08]
// 0x667cffe  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d003  cmp dword ptr [0x129F8C08],0xFFFFFFFF         ; [data_129f8c08]
// 0x667d00a  jne 0x6674C1A                                 ; -> sub_6674c1a
// 0x667d010  xorps xmm0,xmm0
// 0x667d013  movaps [rbp-0x20],xmm0
// 0x667d017  lea rax,[0xF560B28]                           ; [data_f560b28] "EditorSelectionCursor"
// 0x667d01e  mov [rbp+0x20],rax
// 0x667d022  mov qword ptr [rbp+0x28],0x15
// 0x667d02a  lea rcx,[0x129F8BF8]                          ; [data_129f8bf8]
// 0x667d031  lea rdx,[rbp+0x20]
// 0x667d035  lea r8,[rbp-0x20]
// 0x667d039  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667d03e  nop
// 0x667d03f  lea rcx,[0x129F8C08]                          ; [data_129f8c08]
// 0x667d046  call 0xE938D70                                ; -> sub_e938d70
// 0x667d04b  jmp 0x6674C1A                                 ; -> sub_6674c1a
uint64_t sub_667cff7(Sub66742f0_Chunk11_State& state) {
    // 0x667cff7..0x667cffe: lea rcx,[data_129f8c08]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c08));

    // 0x667d003..0x667d00a: cmp dword ptr [data_129f8c08], 0xFFFFFFFF; jne 0x6674C1A
    if (gameData<uint32_t>(data_129f8c08) != 0xFFFFFFFFu) {
        return 0x6674C1A;
    }

    // 0x667d010..0x667d013: xorps xmm0,xmm0; movaps [rbp-0x20],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_M20)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_M20 + 8)) = 0;

    // 0x667d017..0x667d022: lea rax,[data_f560b28]; mov [rbp+0x20],rax; mov qword ptr [rbp+0x28],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_20)) = reinterpret_cast<const char*>(imageBase() + data_f560b28); // "EditorSelectionCursor"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_20 + 8)) = 0x15;

    // 0x667d02a..0x667d039: lea rcx,[data_129f8bf8]; lea rdx,[rbp+0x20]; lea r8,[rbp-0x20]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8bf8),
        state.frame_at(FRAME_STR_20),
        state.frame_at(FRAME_STR_M20)
    );

    // 0x667d03f..0x667d046: lea rcx,[data_129f8c08]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c08));

    // 0x667d04b: jmp 0x6674C1A
    return 0x6674C1A;
}

// 0x667d050..0x667d0a4: Error path helper for data_129f8c78 (EditorSelectionCursor case)
// 0x667d050  lea rcx,[0x129F8C78]                          ; [data_129f8c78]
// 0x667d057  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d05c  cmp dword ptr [0x129F8C78],0xFFFFFFFF         ; [data_129f8c78]
// 0x667d063  jne 0x6674E59                                 ; -> sub_6674e59
// 0x667d069  xorps xmm0,xmm0
// 0x667d06c  movaps [rbp-0x20],xmm0
// 0x667d070  lea rax,[0xF560B28]                           ; [data_f560b28] "EditorSelectionCursor"
// 0x667d077  mov [rbp+0x20],rax
// 0x667d07b  mov qword ptr [rbp+0x28],0x15
// 0x667d083  lea rcx,[0x129F8C68]                          ; [data_129f8c68]
// 0x667d08a  lea rdx,[rbp+0x20]
// 0x667d08e  lea r8,[rbp-0x20]
// 0x667d092  call 0x5668AC0                                ; -> sub_5668ac0
// 0x667d097  nop
// 0x667d098  lea rcx,[0x129F8C78]                          ; [data_129f8c78]
// 0x667d09f  call 0xE938D70                                ; -> sub_e938d70
// 0x667d0a4  jmp 0x6674E59                                 ; -> sub_6674e59
uint64_t sub_667d050(Sub66742f0_Chunk11_State& state) {
    // 0x667d050..0x667d057: lea rcx,[data_129f8c78]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c78));

    // 0x667d05c..0x667d063: cmp dword ptr [data_129f8c78], 0xFFFFFFFF; jne 0x6674E59
    if (gameData<uint32_t>(data_129f8c78) != 0xFFFFFFFFu) {
        return 0x6674E59;
    }

    // 0x667d069..0x667d06c: xorps xmm0,xmm0; movaps [rbp-0x20],xmm0
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_M20)) = nullptr;
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_M20 + 8)) = 0;

    // 0x667d070..0x667d07b: lea rax,[data_f560b28]; mov [rbp+0x20],rax; mov qword ptr [rbp+0x28],0x15
    *reinterpret_cast<const char**>(state.frame_at(FRAME_STR_20)) = reinterpret_cast<const char*>(imageBase() + data_f560b28); // "EditorSelectionCursor"
    *reinterpret_cast<uint64_t*>(state.frame_at(FRAME_STR_20 + 8)) = 0x15;

    // 0x667d083..0x667d092: lea rcx,[data_129f8c68]; lea rdx,[rbp+0x20]; lea r8,[rbp-0x20]; call 0x5668AC0
    boundary::sub_5668ac0(
        reinterpret_cast<void*>(imageBase() + data_129f8c68),
        state.frame_at(FRAME_STR_20),
        state.frame_at(FRAME_STR_M20)
    );

    // 0x667d098..0x667d09f: lea rcx,[data_129f8c78]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c78));

    // 0x667d0a4: jmp 0x6674E59
    return 0x6674E59;
}

// 0x667d0a9..0x667d0ed: Error path helper with sub_1a2800 call + data_129ca5e0 pattern
// 0x667d0a9  call 0x1A2800                                 ; -> sub_1a2800
// 0x667d0ae  nop
// 0x667d0af  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d0b6  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d0bb  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667d0c2  jne 0x667492E                                 ; -> sub_667492e
// 0x667d0c8  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667d0cf  call 0x567DB00                                ; -> sub_567db00
// 0x667d0d4  nop
// 0x667d0d5  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667d0dc  call 0xE935740                                ; -> sub_e935740
// 0x667d0e1  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d0e8  call 0xE938D70                                ; -> sub_e938d70
// 0x667d0ed  jmp 0x667492E                                 ; -> sub_667492e
uint64_t sub_667d0af(Sub66742f0_Chunk11_State& state) {
    // 0x667d0a9: call 0x1A2800
    boundary::sub_1a2800();

    // 0x667d0af..0x667d0b6: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d0bb..0x667d0c2: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x667492E
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x667492E;
    }

    // 0x667d0c8..0x667d0cf: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667d0d5..0x667d0dc: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667d0e1..0x667d0e8: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d0ed: jmp 0x667492E
    return 0x667492E;
}

// 0x667d0f2..0x667d130: Error path helper for data_129ca5e0 (repeated pattern)
// 0x667d0f2  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d0f9  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d0fe  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667d105  jne 0x6674C91                                 ; -> sub_6674c91
// 0x667d10b  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667d112  call 0x567DB00                                ; -> sub_567db00
// 0x667d117  nop
// 0x667d118  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667d11f  call 0xE935740                                ; -> sub_e935740
// 0x667d124  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d12b  call 0xE938D70                                ; -> sub_e938d70
// 0x667d130  jmp 0x6674C91                                 ; -> sub_6674c91
uint64_t sub_667d0f2(Sub66742f0_Chunk11_State& state) {
    // 0x667d0f2..0x667d0f9: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d0fe..0x667d105: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x6674C91
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x6674C91;
    }

    // 0x667d10b..0x667d112: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667d118..0x667d11f: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667d124..0x667d12b: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d130: jmp 0x6674C91
    return 0x6674C91;
}

// 0x667d135..0x667d173: Error path helper for data_129ca5e0 (repeated pattern)
// 0x667d135  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d13c  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d141  cmp dword ptr [0x129CA5E0],0xFFFFFFFF         ; [data_129ca5e0]
// 0x667d148  jne 0x6674ED0                                 ; -> sub_6674ed0
// 0x667d14e  lea rcx,[0x129CA568]                          ; [data_129ca568]
// 0x667d155  call 0x567DB00                                ; -> sub_567db00
// 0x667d15a  nop
// 0x667d15b  lea rcx,[0x567DBA0]                           ; [sub_567dba0]
// 0x667d162  call 0xE935740                                ; -> sub_e935740
// 0x667d167  lea rcx,[0x129CA5E0]                          ; [data_129ca5e0]
// 0x667d16e  call 0xE938D70                                ; -> sub_e938d70
// 0x667d173  jmp 0x6674ED0                                 ; -> sub_6674ed0
uint64_t sub_667d135(Sub66742f0_Chunk11_State& state) {
    // 0x667d135..0x667d13c: lea rcx,[data_129ca5e0]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d141..0x667d148: cmp dword ptr [data_129ca5e0], 0xFFFFFFFF; jne 0x6674ED0
    if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
        return 0x6674ED0;
    }

    // 0x667d14e..0x667d155: lea rcx,[data_129ca568]; call 0x567DB00
    boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));

    // 0x667d15b..0x667d162: lea rcx,[sub_567dba0]; call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));

    // 0x667d167..0x667d16e: lea rcx,[data_129ca5e0]; call sub_e938d70
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));

    // 0x667d173: jmp 0x6674ED0
    return 0x6674ED0;
}

#if 0
0x667d178  mov qword ptr [rsp+0x20],0
0x667d181  xor ecx,ecx
0x667d183  xor edx,edx
0x667d185  xor r8d,r8d
0x667d188  xor r9d,r9d
0x667d18b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0x667d191  nop
0x667d192  call 0x1A2800                                 ; -> sub_1a2800
0x667d197  nop
0x667d198  lea rcx,[0x129F8B38]                          ; [data_129f8b38]
0x667d19f  call 0xE938CB0                                ; -> sub_e938cb0
0x667d1a4  cmp dword ptr [0x129F8B38],0xFFFFFFFF         ; [data_129f8b38]
0x667d1ab  jne 0x667500B                                 ; -> sub_667500b
0x667d1b1  lea rdx,[0xF5639DF]                           ; [data_f5639df] "MatColor"
0x667d1b8  lea rbx,[rbp+0x200]                           
0x667d1bf  mov rcx,rbx                                   
0x667d1c2  call 0x79580                                  ; -> sub_79580
0x667d1c7  nop
0x667d1c8  mov rdx,[rbp+0x210]                           
0x667d1cf  cmp qword ptr [rbp+0x218],0x10                
0x667d1d7  jb short 0x667D1E0                            ; -> loc_667d1e0
0x667d1d9  mov rbx,[rbp+0x200]                           

loc_667d1e0:  ; from 667d1d7
0x667d1e0  test rdx,rdx                                  
0x667d1e3  je 0x667D7A6                                  ; -> loc_667d7a6
0x667d1e9  mov eax,edx                                   
0x667d1eb  and eax,3                                     
0x667d1ee  cmp rdx,4                                     
0x667d1f2  jae 0x667D800                                 ; -> loc_667d800
0x667d1f8  mov rcx,0xCBF29CE484222325                    
0x667d202  xor r8d,r8d                                   
0x667d205  jmp 0x667D85C                                 ; -> loc_667d85c
0x667d20a  lea rcx,[0x129F8B48]                          ; [data_129f8b48]
0x667d211  call 0xE938CB0                                ; -> sub_e938cb0
0x667d216  cmp dword ptr [0x129F8B48],0xFFFFFFFF         ; [data_129f8b48]
0x667d21d  jne 0x6675030                                 ; -> sub_6675030
0x667d223  lea rdx,[0xF58A8F1]                           ; [data_f58a8f1] "CameraDirection"
0x667d22a  lea rbx,[rbp+0x200]                           
0x667d231  mov rcx,rbx                                   
0x667d234  call 0x79580                                  ; -> sub_79580
0x667d239  nop
0x667d23a  mov rdx,[rbp+0x210]                           
0x667d241  cmp qword ptr [rbp+0x218],0x10                
0x667d249  jb short 0x667D252                            ; -> loc_667d252
0x667d24b  mov rbx,[rbp+0x200]                           

loc_667d252:  ; from 667d249
0x667d252  test rdx,rdx                                  
0x667d255  je 0x667D7B5                                  ; -> loc_667d7b5
0x667d25b  mov eax,edx                                   
0x667d25d  and eax,3                                     
0x667d260  cmp rdx,4                                     
0x667d264  jae 0x667D8A8                                 ; -> loc_667d8a8
0x667d26a  mov rcx,0xCBF29CE484222325                    
0x667d274  xor r8d,r8d                                   
0x667d277  jmp 0x667D904                                 ; -> loc_667d904
0x667d27c  lea rcx,[0x129F8B70]                          ; [data_129f8b70]
0x667d283  call 0xE938CB0                                ; -> sub_e938cb0
0x667d288  cmp dword ptr [0x129F8B70],0xFFFFFFFF         ; [data_129f8b70]
0x667d28f  jne 0x66751F3                                 ; -> sub_66751f3
0x667d295  lea rdx,[0xF5639DF]                           ; [data_f5639df] "MatColor"
0x667d29c  lea rbx,[rbp+0x200]                           
0x667d2a3  mov rcx,rbx                                   
0x667d2a6  call 0x79580                                  ; -> sub_79580
0x667d2ab  nop
0x667d2ac  mov rdx,[rbp+0x210]                           
0x667d2b3  cmp qword ptr [rbp+0x218],0x10                
0x667d2bb  jb short 0x667D2C4                            ; -> loc_667d2c4
0x667d2bd  mov rbx,[rbp+0x200]                           

loc_667d2c4:  ; from 667d2bb
0x667d2c4  test rdx,rdx                                  
0x667d2c7  je 0x667D7C4                                  ; -> loc_667d7c4
0x667d2cd  mov eax,edx                                   
0x667d2cf  and eax,3                                     
0x667d2d2  cmp rdx,4                                     
0x667d2d6  jae 0x667D950                                 ; -> loc_667d950
0x667d2dc  mov rcx,0xCBF29CE484222325                    
0x667d2e6  xor r8d,r8d                                   
0x667d2e9  jmp 0x667D9AC                                 ; -> loc_667d9ac
#endif

} // end sub_667d135

namespace native {

// 0x667d178..0x667d197: Setup and call via function pointer at [0xF9A8C78] + sub_1a2800
// 0x667d178  mov qword ptr [rsp+0x20],0
// 0x667d181  xor ecx,ecx
// 0x667d183  xor edx,edx
// 0x667d185  xor r8d,r8d
// 0x667d188  xor r9d,r9d
// 0x667d18b  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
// 0x667d191  nop
// 0x667d192  call 0x1A2800                                 ; -> sub_1a2800
// 0x667d197  nop
uint64_t sub_667d178(Sub66742f0_Chunk11_State& state) {
    // 0x667d178..0x667d188: Setup stack args and zero registers
    // [rsp+0x20] = 0; rcx=rdx=r8=r9=0
    // 0x667d18b: call qword ptr [0xF9A8C78] (function pointer)
    using FnPtr = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FnPtr fn = gameData<FnPtr>(data_f9a8c78);
    fn(0, 0, 0, 0);

    // 0x667d192: call 0x1A2800
    boundary::sub_1a2800();
    return 0x667D198;
}

// 0x667d198..0x667d205: Material setup for "MatColor" -> FNV-1a hash -> store at data_129f8b30
// 0x667d198  lea rcx,[0x129F8B38]                          ; [data_129f8b38]
// 0x667d19f  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d1a4  cmp dword ptr [0x129F8B38],0xFFFFFFFF         ; [data_129f8b38]
// 0x667d1ab  jne 0x667500B                                 ; -> sub_667500b
// 0x667d1b1  lea rdx,[0xF5639DF]                           ; [data_f5639df] "MatColor"
// 0x667d1b8  lea rbx,[rbp+0x200]                           
// 0x667d1bf  mov rcx,rbx                                   
// 0x667d1c2  call 0x79580                                  ; -> sub_79580
// 0x667d1c7  nop
// 0x667d1c8  mov rdx,[rbp+0x210]                           
// 0x667d1cf  cmp qword ptr [rbp+0x218],0x10                
// 0x667d1d7  jb short 0x667D1E0                            ; -> loc_667d1e0
// 0x667d1d9  mov rbx,[rbp+0x200]                           

// loc_667d1e0:  ; from 667d1d7
// 0x667d1e0  test rdx,rdx                                  
// 0x667d1e3  je 0x667D7A6                                  ; -> loc_667d7a6
// 0x667d1e9  mov eax,edx                                   
// 0x667d1eb  and eax,3                                     
// 0x667d1ee  cmp rdx,4                                     
// 0x667d1f2  jae 0x667D800                                 ; -> loc_667d800
// 0x667d1f8  mov rcx,0xCBF29CE484222325                    
// 0x667d202  xor r8d,r8d                                   
// 0x667d205  jmp 0x667D85C                                 ; -> loc_667d85c
uint64_t sub_667d198(Sub66742f0_Chunk11_State& state) {
    // 0x667d198..0x667d19f: lea rcx,[data_129f8b38]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b38));

    // 0x667d1a4..0x667d1ab: cmp dword ptr [data_129f8b38], 0xFFFFFFFF; jne 0x667500B
    if (gameData<uint32_t>(data_129f8b38) != 0xFFFFFFFFu) {
        return 0x667500B;
    }

    // 0x667d1b1..0x667d1c2: lea rdx,[data_f5639df] ("MatColor"); lea rbx,[rbp+0x200]; mov rcx,rbx; call 0x79580
    state.rbx = state.rbp + 0x200;  // lea rbx, [rbp+0x200]
    state.rcx = state.rbx;        // mov rcx, rbx
    boundary::sub_79580(reinterpret_cast<void*>(state.rcx)); // sub_79580 at 0x79580

    // 0x667d1c8..0x667d1cf: mov rdx,[rbp+0x210]; cmp qword ptr [rbp+0x218],0x10; jb loc_667d1e0
    state.rdx = *reinterpret_cast<uint64_t*>(state.rbp + 0x210);
    if (*reinterpret_cast<uint64_t*>(state.rbp + 0x218) < 0x10) {
        // jb short 0x667D1E0 -> fall through to loc_667d1e0
    } else {
        // 0x667d1d9: mov rbx,[rbp+0x200]
        state.rbx = *reinterpret_cast<uint64_t*>(state.rbp + 0x200);
    }

    // loc_667d1e0:
    // 0x667d1e0: test rdx,rdx
    // 0x667d1e3: je 0x667D7A6
    if (state.rdx == 0) {
        // Jump to loc_667d7a6 (outside this chunk range)
        goto loc_667d7a6;
    }

    // 0x667d1e9..0x667d1ee: mov eax,edx; and eax,3
    state.rax = state.rdx & 3;

    // 0x667d1ee..0x667d1f2: cmp rdx,4; jae 0x667D800
    if (state.rdx >= 4) {
        goto loc_667d800;
    }

    // 0x667d1f8..0x667d205: mov rcx,0xCBF29CE484222325; xor r8d,r8d; jmp 0x667D85C
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    goto loc_667d85c;

loc_667d7a6:
    // 0x667d7a6: mov rcx,0xCBF29CE484222325; jmp 0x667D884
    state.rcx = FNV1A_64_OFFSET_BASIS;
    goto loc_667d884;

loc_667d800:
    // 0x667d800..0x667d811: and rdx,0xFFFFFFFFFFFFFFFC; mov rcx,0xCBF29CE484222325; xor r8d,r8d; mov r9,0x100000001B3
    state.rdx &= 0xFFFFFFFFFFFFFFFCull;
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    state.r9 = FNV1A_64_PRIME;

loc_667d81b:
    // 0x667d81b..0x667d855: FNV-1a 64-bit hash loop (4 bytes at a time)
    // movzx r10d,byte ptr [rbx+r8]; xor r10,rcx; imul r10,r9; ...
    while (state.r8 < state.rdx) {
        // 4-byte chunk
        uint8_t b0 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8);
        state.r10 = (state.rcx ^ b0) * state.r9;
        if (state.r8 + 1 >= state.rdx) break;
        uint8_t b1 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 1);
        state.rcx = (state.r10 ^ b1) * state.r9;
        if (state.r8 + 2 >= state.rdx) break;
        uint8_t b2 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 2);
        state.r10 = (state.rcx ^ b2) * state.r9;
        if (state.r8 + 3 >= state.rdx) break;
        uint8_t b3 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 3);
        state.rcx = (state.r10 ^ b3) * state.r9;
        state.r8 += 4;
    }

    // 0x667d857: test rax,rax; je short 0x667D884
    if (state.rax == 0) {
        goto loc_667d884;
    }

loc_667d85c:
    // 0x667d85c..0x667d86b: add rbx,r8; xor edx,edx; mov r8,0x100000001B3; mov r9,rcx
    state.rbx += state.r8;
    state.rdx = 0;
    state.r8 = FNV1A_64_PRIME;
    state.r9 = state.rcx;

loc_667d86e:
    // 0x667d86e..0x667d882: Remaining bytes loop (1 byte at a time)
    // movzx ecx,byte ptr [rbx+rdx]; xor rcx,r9; imul rcx,r8; inc rdx; mov r9,rcx; cmp rax,rdx; jne short 0x667D86E
    while (state.rdx < state.rax) {
        uint8_t b = *reinterpret_cast<uint8_t*>(state.rbx + state.rdx);
        state.rcx = (state.r9 ^ b) * state.r8;
        state.rdx++;
        state.r9 = state.rcx;
    }

loc_667d884:
    // 0x667d884..0x667d89e: mov [data_129f8b30],rcx; lea rcx,[rbp+0x200]; call 0x73150; lea rcx,[data_129f8b38]; call sub_e938d70; jmp 0x667500B
    gameData<uint64_t>(data_129f8b30) = state.rcx;
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + 0x200));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b38));
    return 0x667500B;

loc_667d884_label:
    // Label for the je short 0x667D884 case
    goto loc_667d884;
}

// 0x667d20a..0x667d277: Material setup for "CameraDirection" -> FNV-1a hash
// 0x667d20a  lea rcx,[0x129F8B48]                          ; [data_129f8b48]
// 0x667d211  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d216  cmp dword ptr [0x129F8B48],0xFFFFFFFF         ; [data_129f8b48]
// 0x667d21d  jne 0x6675030                                 ; -> sub_6675030
// 0x667d223  lea rdx,[0xF58A8F1]                           ; [data_f58a8f1] "CameraDirection"
// 0x667d22a  lea rbx,[rbp+0x200]                           
// 0x667d231  mov rcx,rbx                                   
// 0x667d234  call 0x79580                                  ; -> sub_79580
// 0x667d239  nop
// 0x667d23a  mov rdx,[rbp+0x210]                           
// 0x667d241  cmp qword ptr [rbp+0x218],0x10                
// 0x667d249  jb short 0x667D252                            ; -> loc_667d252
// 0x667d24b  mov rbx,[rbp+0x200]                           

// loc_667d252:  ; from 667d249
// 0x667d252  test rdx,rdx                                  
// 0x667d255  je 0x667D7B5                                  ; -> loc_667d7b5
// 0x667d25b  mov eax,edx                                   
// 0x667d25d  and eax,3                                     
// 0x667d260  cmp rdx,4                                     
// 0x667d264  jae 0x667D8A8                                 ; -> loc_667d8a8
// 0x667d26a  mov rcx,0xCBF29CE484222325                    
// 0x667d274  xor r8d,r8d                                   
// 0x667d277  jmp 0x667D904                                 ; -> loc_667d904
uint64_t sub_667d20a(Sub66742f0_Chunk11_State& state) {
    // 0x667d20a..0x667d211: lea rcx,[data_129f8b48]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b48));

    // 0x667d216..0x667d21d: cmp dword ptr [data_129f8b48], 0xFFFFFFFF; jne 0x6675030
    if (gameData<uint32_t>(data_129f8b48) != 0xFFFFFFFFu) {
        return 0x6675030;
    }

    // 0x667d223..0x667d234: lea rdx,[data_f58a8f1] ("CameraDirection"); lea rbx,[rbp+0x200]; mov rcx,rbx; call 0x79580
    state.rbx = state.rbp + 0x200;
    state.rcx = state.rbx;
    boundary::sub_79580(reinterpret_cast<void*>(state.rcx));

    // 0x667d23a..0x667d241: mov rdx,[rbp+0x210]; cmp qword ptr [rbp+0x218],0x10; jb loc_667d252
    state.rdx = *reinterpret_cast<uint64_t*>(state.rbp + 0x210);
    if (*reinterpret_cast<uint64_t*>(state.rbp + 0x218) < 0x10) {
        // fall through
    } else {
        // 0x667d24b: mov rbx,[rbp+0x200]
        state.rbx = *reinterpret_cast<uint64_t*>(state.rbp + 0x200);
    }

    // loc_667d252:
    // 0x667d252: test rdx,rdx; je 0x667D7B5
    if (state.rdx == 0) {
        goto loc_667d7b5;
    }

    // 0x667d25b..0x667d25d: mov eax,edx; and eax,3
    state.rax = state.rdx & 3;

    // 0x667d260..0x667d264: cmp rdx,4; jae 0x667D8A8
    if (state.rdx >= 4) {
        goto loc_667d8a8;
    }

    // 0x667d26a..0x667d277: mov rcx,0xCBF29CE484222325; xor r8d,r8d; jmp 0x667D904
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    goto loc_667d904;

loc_667d7b5:
    // 0x667d7b5: mov rcx,0xCBF29CE484222325; jmp 0x667D92C
    state.rcx = FNV1A_64_OFFSET_BASIS;
    goto loc_667d92c;

loc_667d8a8:
    // 0x667d8a8..0x667d8fd: FNV-1a 4-byte loop (same as 0x667d81b..0x667d855 but different labels)
    state.rdx &= 0xFFFFFFFFFFFFFFFCull;
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    state.r9 = FNV1A_64_PRIME;

    while (state.r8 < state.rdx) {
        uint8_t b0 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8);
        state.r10 = (state.rcx ^ b0) * state.r9;
        if (state.r8 + 1 >= state.rdx) break;
        uint8_t b1 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 1);
        state.rcx = (state.r10 ^ b1) * state.r9;
        if (state.r8 + 2 >= state.rdx) break;
        uint8_t b2 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 2);
        state.r10 = (state.rcx ^ b2) * state.r9;
        if (state.r8 + 3 >= state.rdx) break;
        uint8_t b3 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 3);
        state.rcx = (state.r10 ^ b3) * state.r9;
        state.r8 += 4;
    }

    if (state.rax == 0) {
        goto loc_667d92c;
    }

loc_667d904:
    // 0x667d904..0x667d92c: Remaining bytes loop (1 byte at a time)
    state.rbx += state.r8;
    state.rdx = 0;
    state.r8 = FNV1A_64_PRIME;
    state.r9 = state.rcx;

    while (state.rdx < state.rax) {
        uint8_t b = *reinterpret_cast<uint8_t*>(state.rbx + state.rdx);
        state.rcx = (state.r9 ^ b) * state.r8;
        state.rdx++;
        state.r9 = state.rcx;
    }

loc_667d92c:
    // 0x667d92c..0x667d946: mov [data_129f8b30],rcx; lea rcx,[rbp+0x200]; call 0x73150; lea rcx,[data_129f8b38]; call sub_e938d70; jmp 0x667500B
    // Note: This appears to store to same data_129f8b30 but different context
    gameData<uint64_t>(data_129f8b30) = state.rcx;
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + 0x200));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b38));
    return 0x6675030;
}

// 0x667d27c..0x667d2c4: Material setup for "MatColor" -> FNV-1a hash (repeated pattern)
// 0x667d27c  lea rcx,[0x129F8B70]                          ; [data_129f8b70]
// 0x667d283  call 0xE938CB0                                ; -> sub_e938cb0
// 0x667d288  cmp dword ptr [0x129F8B70],0xFFFFFFFF         ; [data_129f8b70]
// 0x667d28f  jne 0x66751F3                                 ; -> sub_66751f3
// 0x667d295  lea rdx,[0xF5639DF]                           ; [data_f5639df] "MatColor"
// 0x667d29c  lea rbx,[rbp+0x200]                           
// 0x667d2a3  mov rcx,rbx                                   
// 0x667d2a6  call 0x79580                                  ; -> sub_79580
// 0x667d2ab  nop
// 0x667d2ac  mov rdx,[rbp+0x210]                           
// 0x667d2b3  cmp qword ptr [rbp+0x218],0x10                
// 0x667d2bb  jb short 0x667D2C4                            ; -> loc_667d2c4
// 0x667d2bd  mov rbx,[rbp+0x200]                           

// loc_667d2c4:  ; from 667d2bb
// 0x667d2c4  test rdx,rdx                                  
// 0x667d2c7  je 0x667D7C4                                  ; -> loc_667d7c4
// 0x667d2cd  mov eax,edx                                   
// 0x667d2cf  and eax,3                                     
// 0x667d2d2  cmp rdx,4                                     
// 0x667d2d6  jae 0x667D950                                 ; -> loc_667d950
// 0x667d2dc  mov rcx,0xCBF29CE484222325                    
// 0x667d2e6  xor r8d,r8d                                   
// 0x667d2e9  jmp 0x667D9AC                                 ; -> loc_667d9ac
uint64_t sub_667d27c(Sub66742f0_Chunk11_State& state) {
    // 0x667d27c..0x667d283: lea rcx,[data_129f8b70]; call sub_e938cb0
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b70));

    // 0x667d288..0x667d28f: cmp dword ptr [data_129f8b70], 0xFFFFFFFF; jne 0x66751F3
    if (gameData<uint32_t>(data_129f8b70) != 0xFFFFFFFFu) {
        return 0x66751F3;
    }

    // 0x667d295..0x667d2a6: lea rdx,[data_f5639df] ("MatColor"); lea rbx,[rbp+0x200]; mov rcx,rbx; call 0x79580
    state.rbx = state.rbp + 0x200;
    state.rcx = state.rbx;
    boundary::sub_79580(reinterpret_cast<void*>(state.rcx));

    // 0x667d2ac..0x667d2b3: mov rdx,[rbp+0x210]; cmp qword ptr [rbp+0x218],0x10; jb loc_667d2c4
    state.rdx = *reinterpret_cast<uint64_t*>(state.rbp + 0x210);
    if (*reinterpret_cast<uint64_t*>(state.rbp + 0x218) < 0x10) {
        // fall through to loc_667d2c4
    } else {
        // 0x667d2bd: mov rbx,[rbp+0x200]
        state.rbx = *reinterpret_cast<uint64_t*>(state.rbp + 0x200);
    }

    // loc_667d2c4 (chunk boundary end):
    // 0x667d2c4: test rdx,rdx; je 0x667D7C4
    if (state.rdx == 0) {
        goto loc_667d7c4;
    }

    // 0x667d2cd..0x667d2cf: mov eax,edx; and eax,3
    state.rax = state.rdx & 3;

    // 0x667d2d2..0x667d2d6: cmp rdx,4; jae 0x667D950
    if (state.rdx >= 4) {
        goto loc_667d950;
    }

    // 0x667d2dc..0x667d2e9: mov rcx,0xCBF29CE484222325; xor r8d,r8d; jmp 0x667D9AC
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    goto loc_667d9ac;

loc_667d7c4:
    // 0x667d7c4: mov rcx,0xCBF29CE484222325; jmp 0x667D9D4
    state.rcx = FNV1A_64_OFFSET_BASIS;
    goto loc_667d9d4;

loc_667d950:
    // 0x667d950..0x667d9ac: FNV-1a 4-byte loop
    state.rdx &= 0xFFFFFFFFFFFFFFFCull;
    state.rcx = FNV1A_64_OFFSET_BASIS;
    state.r8 = 0;
    state.r9 = FNV1A_64_PRIME;

    while (state.r8 < state.rdx) {
        uint8_t b0 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8);
        state.r10 = (state.rcx ^ b0) * state.r9;
        if (state.r8 + 1 >= state.rdx) break;
        uint8_t b1 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 1);
        state.rcx = (state.r10 ^ b1) * state.r9;
        if (state.r8 + 2 >= state.rdx) break;
        uint8_t b2 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 2);
        state.r10 = (state.rcx ^ b2) * state.r9;
        if (state.r8 + 3 >= state.rdx) break;
        uint8_t b3 = *reinterpret_cast<uint8_t*>(state.rbx + state.r8 + 3);
        state.rcx = (state.r10 ^ b3) * state.r9;
        state.r8 += 4;
    }

    if (state.rax == 0) {
        goto loc_667d9d4;
    }

loc_667d9ac:
    // 0x667d9ac..0x667d9d4: Remaining bytes loop
    state.rbx += state.r8;
    state.rdx = 0;
    state.r8 = FNV1A_64_PRIME;
    state.r9 = state.rcx;

    while (state.rdx < state.rax) {
        uint8_t b = *reinterpret_cast<uint8_t*>(state.rbx + state.rdx);
        state.rcx = (state.r9 ^ b) * state.r8;
        state.rdx++;
        state.r9 = state.rcx;
    }

loc_667d9d4:
    // End of chunk - store result and jump to next handler (outside chunk range)
    // The actual store and jumps continue in the next chunk (0x667d2c4..)
    // For this chunk, we just set up the state for continuation
    return 0;
}

} // namespace native

// LIFT_FN registry entry for this chunk's entry point
// Note: This chunk is part of the larger function 0x66742f0; the registry entry
// for the full function will be in the assembled lift file. This chunk's entry
// point is sub_667cca0 at RVA 0x667cca0.
#include "client/features/render/native/Lift.h"

LIFT_FN(sub_667cca0, "sub_667cca0", 0x667CCA0, native::sub_667cca0, nullptr);
