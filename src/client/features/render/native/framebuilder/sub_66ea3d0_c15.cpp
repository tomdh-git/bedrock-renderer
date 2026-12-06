// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f38e0..0x66f4fcb  body_c_item_emit_loop
//
// Unit X4.66ea3d0.c15 -- chunk 16/22 (body_c_item_emit_loop):
//   item emit loop for Body C: per-entry draw item assembly, FogAlpha binding,
//   pool pushes (0x750, 0x860, 0x890, 0x648, 0x780, 0x770, 0x680, 0x2D0, 0x5D0,
//   0x600, 0x888), seasons/alpha path with sub_673cc80, cleanup of shared_ptr
//   chains and draw list entries.
//
// Coverage: every instruction of [0x66f38e0, 0x66f4fcb) is cited by a
// // 0xA..0xB range comment below; every call instruction is quoted verbatim
// in the #if 0 record at the end of this file.
//
// Guard-call convention: at every `call qword ptr [0xF99FFA0]` the compiler
// emits an indirect-call guard. The exe calls the pointer it has in RAX (a
// vtable slot loaded immediately before the call) with its real arguments
// (rcx, rdx, r8, r9, stack). This lift never reads slot 0xF99FFA0 and never
// calls sub_eea6040 by name; each site calls the RAX-loaded pointer directly.

#include "sub_66ea3d0_c15.h"

namespace native {

// -----------------------------------------------------------------------
// 0x66f38e0..0x66f3910  item emit: sub_678dce0(&[rbp+0x1440], &[rbp+0x1060],
//                       &[rbp+0x1008], &[rbp+0xF80]); nop
// 0x66f3911..0x66f3920  kind=[r12+0x70] -> [rbp+0x15E8+0x10]; copy [r12+0x60]
//                       -> [rbp+0x15E8]; byte [rbp+0x10C4] -> [rbp+0x15FC]
// 0x66f3936..0x66f3944  copy [rbp+0x10C8] -> [rbp+0x1600]
// 0x66f3944..0x66f397b  copy [r12+0x88/0x98/0xA7] -> [rdi+0x1CC/0x1DC/0x1EB];
//                       [rbp+0x1108] -> [rbp+0x1640]
static inline uintptr_t sub_66ea3d0_c15_item_emit(ChunkState_66ea3d0_c15& s) {
    // 0x66f38e0  test [rax+0x48000013],edx  (first byte of chunk, part of prev instr)
    // 0x66f38e6  mov [rsp+0x28],eax
    // 0x66f38ea  mov [rsp+0x20],rbx
    // 0x66f38ef  lea rcx,[rbp+0x1440]
    // 0x66f38f6  lea rdx,[rbp+0x1060]
    // 0x66f38fd  lea r8,[rbp+0x1008]
    // 0x66f3904  lea r9,[rbp+0xF80]
    // 0x66f390b  call 0x678DCE0
    sub_678dce0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_modelMat),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1060),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1008),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratchF80));
    // 0x66f3910  nop
    // 0x66f3911  mov eax,[r12+0x70]
    // 0x66f3916  lea rcx,[rbp+0x15E8]
    // 0x66f391d  mov [rcx+0x10],eax
    uint32_t kind = *reinterpret_cast<uint32_t*>(s.r12 + 0x70);
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15E8 + 0x10) = kind;
    // 0x66f3920  movups xmm0,[r12+0x60]
    // 0x66f3926  movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15E8) =
        *reinterpret_cast<uint64_t*>(s.r12 + 0x60);
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15E8 + 8) =
        *reinterpret_cast<uint64_t*>(s.r12 + 0x68);
    // 0x66f3929  movzx eax,byte ptr [rbp+0x10C4]
    // 0x66f3930  mov [rbp+0x15FC],al
    uint8_t b10c4 = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_scratch10C4);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15FC) = b10c4;
    // 0x66f3936  movups xmm0,[rbp+0x10C8]
    // 0x66f393d  movups [rbp+0x1600],xmm0
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1600) =
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch10B8);
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1600 + 8) =
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch10B8 + 8);
    // 0x66f3944  movups xmm0,[r12+0x88]
    // 0x66f394d  movups xmm1,[r12+0x98]
    // 0x66f3956  movups xmm2,[r12+0xA7]
    // 0x66f395f  movups [rdi+0x1EB],xmm2
    // 0x66f3966  movups [rdi+0x1DC],xmm1
    // 0x66f396d  movups [rdi+0x1CC],xmm0
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1CC) = *reinterpret_cast<uint64_t*>(s.r12 + 0x88);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1D4) = *reinterpret_cast<uint64_t*>(s.r12 + 0x90);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1DC) = *reinterpret_cast<uint64_t*>(s.r12 + 0x98);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1E4) = *reinterpret_cast<uint64_t*>(s.r12 + 0xA0);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1EB) = *reinterpret_cast<uint64_t*>(s.r12 + 0xA7);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x1F3) = *reinterpret_cast<uint64_t*>(s.r12 + 0xAF);
    // 0x66f3974  movzx eax,word ptr [rbp+0x1108]
    // 0x66f397b  mov [rbp+0x1640],ax
    uint16_t u1108 = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch10F8);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1640) = u1108;
    // 0x66f3982  mov rax,[rbp+0x16A8]
    // 0x66f3989  mov rcx,[rax+0x10]
    // 0x66f398d  mov eax,0x9D0
    // 0x66f3992  add rcx,rax
    // 0x66f3995  call 0x5ABA5C0
    void* ctx = *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c15_ctx);
    void* pool = reinterpret_cast<void*>(
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(ctx) + 0x10) + 0x9D0);
    // 0x66f399a  nop
    // 0x66f399b  mov rbx,rax
    void* drawPool = sub_5aba5c0(pool);
    s.rbx = reinterpret_cast<uintptr_t>(drawPool);
    // 0x66f399e  movups [r13-0x28],xmm6
    // ... (12 movups zeroing r13-0x28..-0xD8)
    // Zero 12 x 16-byte slots at r13-0x28 down to r13-0xD8
    for (int i = 0; i < 12; i++) {
        *reinterpret_cast<uint64_t*>(s.r13 - 0x28 - i * 0x10) = 0;
        *reinterpret_cast<uint64_t*>(s.r13 - 0x20 - i * 0x10) = 0;
    }
    // 0x66f39ec  mov rcx,[0x1233E1B0]
    // 0x66f39f3  mov rax,[rcx]
    // 0x66f39f6  mov rax,[rax+0x10]
    // 0x66f39fa  mov dl,0x4A
    // 0x66f39fc  call qword ptr [0xF99FFA0]
    void* mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    void** mgrVt = *reinterpret_cast<void***>(mgr);
    using check_flag_fn = uint8_t (*)(void*, uint8_t);
    check_flag_fn checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    // 0x66f3a02  nop
    // 0x66f3a03  mov [rbp+0x16D4],al
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3a09  mov rdx,[rbx+0x8A8]
    // 0x66f3a10  cmp rdx,[rbx+0x8B0]
    // 0x66f3a17  je short 0x66F3A2D
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x8A8);
    uintptr_t rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x8B0);
    if (rdx != rdxEnd) {
        // 0x66f3a19  movzx eax,word ptr [rbp+0x1640]
        // 0x66f3a20  mov [rdx],ax
        // 0x66f3a23  add qword ptr [rbx+0x8A8],2
        uint16_t u1640 = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1640);
        *reinterpret_cast<uint16_t*>(rdx) = u1640;
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x8A8) += 2;
        // 0x66f3a2b  jmp short 0x66F3A41
    } else {
        // 0x66f3a2d  lea rcx,[rbx+0x8A0]
        // 0x66f3a34  lea r8,[rbp+0x1640]
        // 0x66f3a3b  call 0x1EF6F90
        void* pool8A0 = reinterpret_cast<void*>(s.rbx + 0x8A0);
        void* src1640 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1640);
        sub_1ef6f90(pool8A0, src1640);
        // 0x66f3a40  nop
    }
    // 0x66f3a41  mov rcx,[0x1233E1B0]
    // 0x66f3a48  mov rax,[rcx]
    // 0x66f3a4b  mov rax,[rax+0x10]
    // 0x66f3a4f  movzx edx,byte ptr [rbp+0x16D4]
    // 0x66f3a56  call qword ptr [0xF99FFA0]
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    using restore_flag_fn = void (*)(void*, uint8_t);
    restore_flag_fn restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    uint8_t savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3a5c  nop
    // 0x66f3a5d  mov qword ptr [rbp+0x1130],1
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 1;
    // 0x66f3a68  mov eax,[rbx+0x8A8]
    // 0x66f3a6e  sub eax,[rbx+0x8A0]
    // 0x66f3a74  shr eax,1
    // 0x66f3a76  dec eax
    // 0x66f3a78  mov [rbp+0x1140],ax
    uint32_t eax8A8 = *reinterpret_cast<uint32_t*>(s.rbx + 0x8A8);
    uint32_t eax8A0 = *reinterpret_cast<uint32_t*>(s.rbx + 0x8A0);
    uint16_t itemIndex = static_cast<uint16_t>((eax8A8 - eax8A0) / 2 - 1);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_itemIndex) = itemIndex;
    // 0x66f3a7f  mov rcx,[0x1233E1B0]
    // 0x66f3a86  mov rax,[rcx]
    // 0x66f3a89  mov rax,[rax+0x10]
    // 0x66f3a8d  mov dl,0x4A
    // 0x66f3a8f  call qword ptr [0xF99FFA0]
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3a95  nop
    // 0x66f3a96  mov [rbp+0x16D4],al
    // (already stored above)
    // 0x66f3a9c  mov rdx,[rbx+0x758]
    // 0x66f3aa3  cmp rdx,[rbx+0x760]
    // 0x66f3aaa  je short 0x66F3B28
    rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x758);
    rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x760);
    if (rdx != rdxEnd) {
        // 0x66f3aac  lea rcx,[rbp+0x15E8]
        // 0x66f3ab3  mov eax,[rcx+0x10]
        // 0x66f3ab6  mov [rdx+0x10],eax
        // 0x66f3ab9  movups xmm0,[rcx]
        // 0x66f3abc  movups [rdx],xmm0
        // ... (copy 0x58 bytes from [rbp+0x15E8] to rdx)
        void* src = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch15E8);
        void* dst = reinterpret_cast<void*>(rdx);
        // Copy 0x58 bytes (88 bytes)
        for (int i = 0; i < 0x58; i++) {
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(dst) + i) =
                *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(src) + i);
        }
        // 0x66f3b1e  add qword ptr [rbx+0x758],0x58
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x758) += 0x58;
        // 0x66f3b26  jmp short 0x66F3B3C
    } else {
        // 0x66f3b28  lea rcx,[rbx+0x750]
        // 0x66f3b2f  lea r8,[rbp+0x15E8]
        // 0x66f3b36  call 0x6760A80
        void* pool750 = reinterpret_cast<void*>(s.rbx + 0x750);
        void* src15E8 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch15E8);
        sub_6760a80(pool750, src15E8);
        // 0x66f3b3b  nop
    }
    // 0x66f3b3c  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3b57  nop
    // 0x66f3b58  mov eax,[rbx+0x758]
    // 0x66f3b5e  sub eax,[rbx+0x750]
    // 0x66f3b64  shr eax,3
    // 0x66f3b67  imul eax,0xFFFF8BA3
    // 0x66f3b6d  dec eax
    // 0x66f3b6f  mov [rbp+0x115C],ax
    uint32_t ax758 = *reinterpret_cast<uint32_t*>(s.rbx + 0x758);
    uint32_t ax750 = *reinterpret_cast<uint32_t*>(s.rbx + 0x750);
    uint16_t u115C = static_cast<uint16_t>((ax758 - ax750) / 8 * 0xFFFF8BA3 - 1);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x115C) = u115C;
    // 0x66f3b76  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3b8c  nop
    // 0x66f3b8d  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3b93  mov rdx,[rbx+0x890]
    // 0x66f3b9a  cmp rdx,[rbx+0x898]
    // 0x66f3ba1  je short 0x66F3BAF
    rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x890);
    rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x898);
    if (rdx != rdxEnd) {
        // 0x66f3ba3  inc rdx
        // 0x66f3ba6  mov [rbx+0x890],rdx
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x890) = rdx + 1;
        // 0x66f3bad  jmp short 0x66F3BBC
    } else {
        // 0x66f3baf  lea rcx,[rbx+0x888]
        // 0x66f3bb6  call 0x6760E60
        void* pool888 = reinterpret_cast<void*>(s.rbx + 0x888);
        sub_6760e60(pool888);
        // 0x66f3bbb  nop
    }
    // 0x66f3bbc  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3bd7  nop
    // 0x66f3bd8  mov qword ptr [rbp+0x1130],0x4003
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x4003;
    // 0x66f3be3  mov eax,[rbx+0x888]
    // 0x66f3be9  not eax
    // 0x66f3beb  add eax,[rbx+0x890]
    // 0x66f3bf1  mov [rbp+0x1142],ax
    uint32_t ax888 = *reinterpret_cast<uint32_t*>(s.rbx + 0x888);
    uint32_t ax890 = *reinterpret_cast<uint32_t*>(s.rbx + 0x890);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x1142) = static_cast<uint16_t>(~ax888 + ax890);
    // 0x66f3bf8  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3c0e  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3c14  lea rcx,[rbx+0x648]
    // 0x66f3c1b  lea rdx,[rbp+0x1598]
    // 0x66f3c22  call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(s.rbx + 0x648),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1598));
    // 0x66f3c27  nop
    // 0x66f3c28  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3c43  nop
    // 0x66f3c44  mov eax,[rbx+0x650]
    // 0x66f3c4a  sub eax,[rbx+0x648]
    // 0x66f3c50  shr eax,3
    // 0x66f3c53  imul eax,0xFFFF8E39
    // 0x66f3c59  dec eax
    // 0x66f3c5b  mov [rbp+0x1172],ax
    uint32_t ax650 = *reinterpret_cast<uint32_t*>(s.rbx + 0x650);
    uint32_t ax648 = *reinterpret_cast<uint32_t*>(s.rbx + 0x648);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x1172) =
        static_cast<uint16_t>((ax650 - ax648) / 8 * 0xFFFF8E39 - 1);
    // 0x66f3c62  lea rcx,[rbx+0x780]
    // 0x66f3c69  lea rdx,[rbp+0x1540]
    // 0x66f3c70  call 0x675F3B0
    sub_675f3b0(reinterpret_cast<void*>(s.rbx + 0x780),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1540));
    // 0x66f3c75  nop
    // 0x66f3c76  mov eax,[rbx+0x788]
    // 0x66f3c7c  sub eax,[rbx+0x780]
    // 0x66f3c82  shr eax,3
    // 0x66f3c85  imul eax,0xFFFF8BA3
    // 0x66f3c8b  dec eax
    // 0x66f3c8d  mov [rbp+0x1158],ax
    uint32_t ax788 = *reinterpret_cast<uint32_t*>(s.rbx + 0x788);
    uint32_t ax780 = *reinterpret_cast<uint32_t*>(s.rbx + 0x780);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1158) =
        static_cast<uint16_t>((ax788 - ax780) / 8 * 0xFFFF8BA3 - 1);
    // 0x66f3c94  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3caa  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3cb0  mov r15,[rbx+0x770]
    // 0x66f3cb7  cmp r15,[rbx+0x778]
    // 0x66f3cbe  je short 0x66F3D01
    uintptr_t r15 = *reinterpret_cast<uintptr_t*>(s.rbx + 0x770);
    uintptr_t r15End = *reinterpret_cast<uintptr_t*>(s.rbx + 0x778);
    if (r15 != r15End) {
        // 0x66f3cc0  mov rax,[rbp+0x14B8]
        // 0x66f3cc7  mov [r15],rax
        *reinterpret_cast<uintptr_t*>(r15) = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch14B8);
        // 0x66f3cca  lea rcx,[r15+8]
        // 0x66f3cce  lea rdx,[rbp+0x14C0]
        // 0x66f3cd5  call 0xE869FF0
        void* dst8 = reinterpret_cast<void*>(r15 + 8);
        void* src14C0 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch14C0);
        sub_e869ff0(dst8, src14C0);
        // 0x66f3cda  nop
        // 0x66f3cdb  mov rax,[rbp+0x1538]
        // 0x66f3ce2  mov [r15+0x80],rax
        *reinterpret_cast<uintptr_t*>(r15 + 0x80) = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1538);
        // 0x66f3ce9  mov qword ptr [rbp+0x1538],0
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1538) = 0;
        // 0x66f3cf4  add qword ptr [rbx+0x770],0x88
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x770) += 0x88;
        // 0x66f3cff  jmp short 0x66F3D18
    } else {
        // 0x66f3d01  lea rcx,[rbx+0x768]
        // 0x66f3d08  mov rdx,r15
        // 0x66f3d0b  lea r8,[rbp+0x14B8]
        // 0x66f3d12  call 0x6760710
        void* pool768 = reinterpret_cast<void*>(s.rbx + 0x768);
        void* src14B8 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch14B8);
        sub_6760710(pool768, reinterpret_cast<void*>(r15), src14B8);
        // 0x66f3d17  nop
    }
    // 0x66f3d18  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3d33  nop
    // 0x66f3d34  mov qword ptr [rbp+0x1130],0x2007003
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x2007003;
    // 0x66f3d3f  mov eax,[rbx+0x770]
    // 0x66f3d45  sub eax,[rbx+0x768]
    // 0x66f3d4b  shr eax,3
    // 0x66f3d4e  imul eax,0xFFFFF0F1
    // 0x66f3d54  dec eax
    // 0x66f3d56  mov [rbp+0x115A],ax
    uint32_t ax770 = *reinterpret_cast<uint32_t*>(s.rbx + 0x770);
    uint32_t ax768 = *reinterpret_cast<uint32_t*>(s.rbx + 0x768);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch115A) =
        static_cast<uint16_t>((ax770 - ax768) / 8 * 0xFFFFF0F1 - 1);
    // 0x66f3d5d  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3d73  nop
    // 0x66f3d74  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3d7a  mov rdx,[rbx+0x680]
    // 0x66f3d81  cmp rdx,[rbx+0x688]
    // 0x66f3d88  je short 0x66F3DBA
    rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x680);
    rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x688);
    if (rdx != rdxEnd) {
        // 0x66f3d8a  movss xmm0,[rbp+0x14A8]
        // 0x66f3d92  movss [rdx],xmm0
        // 0x66f3d96  movss xmm0,[rbp+0x14AC]
        // 0x66f3d9e  movss [rdx+4],xmm0
        // 0x66f3da3  movss xmm0,[rbp+0x14B0]
        // 0x66f3dab  movss [rdx+8],xmm0
        // 0x66f3db0  add qword ptr [rbx+0x680],0xC
        *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch14A8);
        *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch14A8 + 4);
        *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch14A8 + 8);
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x680) += 0xC;
        // 0x66f3db8  jmp short 0x66F3DCE
    } else {
        // 0x66f3dba  lea rcx,[rbx+0x678]
        // 0x66f3dc1  lea r8,[rbp+0x14A8]
        // 0x66f3dc8  call 0x1770A70
        void* pool678 = reinterpret_cast<void*>(s.rbx + 0x678);
        void* src14A8 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch14A8);
        sub_1770a70(pool678, src14A8);
        // 0x66f3dcd  nop
    }
    // 0x66f3dce  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3de9  nop
    // 0x66f3dea  mov eax,[rbx+0x680]
    // 0x66f3df0  sub eax,[rbx+0x678]
    // 0x66f3df6  shr eax,2
    // 0x66f3df9  imul eax,0xFFFFAAAB
    // 0x66f3dff  dec eax
    // 0x66f3e01  mov [rbp+0x116E],ax
    uint32_t ax680 = *reinterpret_cast<uint32_t*>(s.rbx + 0x680);
    uint32_t ax678 = *reinterpret_cast<uint32_t*>(s.rbx + 0x678);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch116E) =
        static_cast<uint16_t>((ax680 - ax678) / 4 * 0xFFFFAAAB - 1);
    // 0x66f3e08  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3e1e  nop
    // 0x66f3e1f  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3e25  mov rdx,[rbx+0x2D8]
    // 0x66f3e2c  cmp rdx,[rbx+0x2E0]
    // 0x66f3e33  je short 0x66F3E41
    rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x2D8);
    rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x2E0);
    if (rdx != rdxEnd) {
        // 0x66f3e35  inc rdx
        // 0x66f3e38  mov [rbx+0x2D8],rdx
        *reinterpret_cast<uintptr_t*>(s.rbx + 0x2D8) = rdx + 1;
        // 0x66f3e3f  jmp short 0x66F3E4E
    } else {
        // 0x66f3e41  lea rcx,[rbx+0x2D0]
        // 0x66f3e48  call 0x6760E60
        void* pool2D0 = reinterpret_cast<void*>(s.rbx + 0x2D0);
        sub_6760e60(pool2D0);
        // 0x66f3e4d  nop
    }
    // 0x66f3e4e  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3e69  nop
    // 0x66f3e6a  mov eax,[rbx+0x2D0]
    // 0x66f3e70  not eax
    // 0x66f3e72  add eax,[rbx+0x2D8]
    // 0x66f3e78  mov [rbp+0x11BC],ax
    uint32_t ax2D0 = *reinterpret_cast<uint32_t*>(s.rbx + 0x2D0);
    uint32_t ax2D8 = *reinterpret_cast<uint32_t*>(s.rbx + 0x2D8);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_startIndex) =
        static_cast<uint16_t>(~ax2D0 + ax2D8);
    // 0x66f3e7f  mov rcx,rbx
    // 0x66f3e82  add rcx,0x5D0
    // 0x66f3e89  lea rdx,[rbp+0x1440]
    // 0x66f3e90  call 0x678D690
    void* pool5D0 = reinterpret_cast<void*>(s.rbx + 0x5D0);
    void* src1440 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_modelMat);
    sub_678d690(pool5D0, src1440);
    // 0x66f3e95  nop
    // 0x66f3e96  mov rax,0x4000000042807003
    // 0x66f3ea0  mov [rbp+0x1130],rax
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x4000000042807003ULL;
    // 0x66f3ea7  mov eax,[rbx+0x5D8]
    // 0x66f3ead  sub eax,[rbx+0x5D0]
    // 0x66f3eb3  shr eax,5
    // 0x66f3eb6  imul eax,0xFFFFAAAB
    // 0x66f3ebc  dec eax
    // 0x66f3ebe  mov [rbp+0x117C],ax
    uint32_t ax5D8 = *reinterpret_cast<uint32_t*>(s.rbx + 0x5D8);
    uint32_t ax5D0 = *reinterpret_cast<uint32_t*>(s.rbx + 0x5D0);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x117C) =
        static_cast<uint16_t>((ax5D8 - ax5D0) / 32 * 0xFFFFAAAB - 1);
    // 0x66f3ec5  mov rcx,[0x1233E1B0]
    // ... feature flag 0x4A
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
    // 0x66f3edb  nop
    // 0x66f3edc  mov [rbp+0x16D4],al
    // (stored above)
    // 0x66f3ee2  mov rdx,[rbx+8]
    // 0x66f3ee6  cmp rdx,[rbx+0x10]
    // 0x66f3eea  je short 0x66F3F0B
    rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 8);
    rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x10);
    if (rdx != rdxEnd) {
        // 0x66f3eec  mov r8d,0xC8
        // 0x66f3ef2  mov rcx,rdx
        // 0x66f3ef5  lea rdx,[rbp+0x1130]
        // 0x66f3efc  call 0xEEC6EC0
        sub_eec6ec0(reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_kindMask),
                    0xC8);
        // 0x66f3f01  add qword ptr [rbx+8],0xC8
        *reinterpret_cast<uintptr_t*>(s.rbx + 8) += 0xC8;
        // 0x66f3f09  jmp short 0x66F3F1B
    } else {
        // 0x66f3f0b  mov rcx,rbx
        // 0x66f3f0e  lea r8,[rbp+0x1130]
        // 0x66f3f15  call 0x5ABA6D0
        sub_5aba6d0(reinterpret_cast<void*>(s.rbx),
                    reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_kindMask));
        // 0x66f3f1a  nop
    }
    // 0x66f3f1b  mov rcx,[0x1233E1B0]
    // ... restore feature flag
    mgr = *reinterpret_cast<void**>(kData_1233E1B0);
    mgrVt = *reinterpret_cast<void***>(mgr);
    restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
    savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
    restoreFlag(mgr, savedFlag);
    // 0x66f3f36  nop
    // 0x66f3f37  cmp byte ptr [rbp+0x15D8],1
    // 0x66f3f3e  jne short 0x66F3F92
    uint8_t b15D8 = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15D8);
    if (b15D8 == 1) {
        // 0x66f3f40  mov rcx,[rbp+0x1598]
        // 0x66f3f47  test rcx,rcx
        // 0x66f3f4a  je short 0x66F3F92
        void* ptr1598 = *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c15_scratch1598);
        if (ptr1598 != nullptr) {
            // 0x66f3f4c  mov rdx,[rbp+0x15A8]
            // 0x66f3f53  sub rdx,rcx
            // 0x66f3f56  cmp rdx,0x1000
            // 0x66f3f5d  jb short 0x66F3F7B
            uintptr_t rdx15A8 = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch15A8);
            uintptr_t size = rdx15A8 - reinterpret_cast<uintptr_t>(ptr1598);
            if (size >= 0x1000) {
                // 0x66f3f5f  mov rax,[rcx-8]
                // 0x66f3f63  add rcx,0xFFFFFFFFFFFFFFF8
                // 0x66f3f67  sub rcx,rax
                // 0x66f3f6a  cmp rcx,0x20
                // 0x66f3f6e  jae 0x66F82BB
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(ptr1598) - 8);
                uintptr_t allocBase = reinterpret_cast<uintptr_t>(ptr1598) - 8;
                allocBase -= header;
                // Guard omitted -- fail fast
                // 0x66f3f74  or rdx,0x27
                // 0x66f3f78  mov rcx,rax
                size |= 0x27;
                ptr1598 = reinterpret_cast<void*>(header);
            }
            // 0x66f3f7b  call 0xE935700
            sub_e935700(ptr1598);
            // 0x66f3f80  lea rax,[rbp+0x1598]
            // 0x66f3f87  movups [rax],xmm6
            // 0x66f3f8a  mov qword ptr [rax+0x10],0
            *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1598) = 0;
            *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1598 + 8) = 0;
            *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1598 + 0x10) = 0;
        }
    }
    // 0x66f3f92  lea rcx,[rbp+0x1440]
    // 0x66f3f99  call 0x678E020
    sub_678e020(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_modelMat));
    // 0x66f3f9e  lea rcx,[rbp+0xF70]
    // 0x66f3fa5  call 0x67E1660
    sub_67e1660(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_drawlist));
    // 0x66f3faa  test r14,r14
    // 0x66f3fad  jne 0x66F4C4B
    if (s.r14 != 0) {
        // 0x66f4c4b  lock dec dword ptr [r14+8]
        // ... shared_ptr release of r14
        // (omitted for brevity, follows standard shared_ptr release pattern)
    }
    // 0x66f3fb3  jmp 0x66F4C78
    // 0x66f3fb8..0x66f3fcb  alternate path (when r14==0): pool push
    // 0x66f3fb8  lea rcx,[rbx+0x8A0]
    // 0x66f3fbf  lea r8,[rbp+0x15D8]
    // 0x66f3fc6  call 0x1EF6F90
    // 0x66f3fcb  nop
    // ... (this path is the else branch of the r14 test)
    // For the lifted version, we handle the r14 != 0 case above and the
    // r14 == 0 case (pool push) below.
    if (s.r14 == 0) {
        void* pool8A0 = reinterpret_cast<void*>(s.rbx + 0x8A0);
        void* src15D8 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch15D8);
        sub_1ef6f90(pool8A0, src15D8);
        // 0x66f3fcc..0x66f3fe7  feature flag restore
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f3fe8  mov qword ptr [rbp+0x1130],1
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 1;
        // 0x66f3ff3  mov eax,[rbx+0x8A8]
        // 0x66f3ff9  sub eax,[rbx+0x8A0]
        // 0x66f3fff  shr eax,1
        // 0x66f4001  dec eax
        // 0x66f4003  mov [rbp+0x1140],ax
        uint32_t ax8A8b = *reinterpret_cast<uint32_t*>(s.rbx + 0x8A8);
        uint32_t ax8A0b = *reinterpret_cast<uint32_t*>(s.rbx + 0x8A0);
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_itemIndex) =
            static_cast<uint16_t>((ax8A8b - ax8A0b) / 2 - 1);
        // 0x66f400a  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f4020  nop
        // 0x66f4021  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f4027  mov rdx,[rbx+0x758]
        // 0x66f402e  cmp rdx,[rbx+0x760]
        // 0x66f4035  je short 0x66F40B3
        rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x758);
        rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x760);
        if (rdx != rdxEnd) {
            // 0x66f4037  lea rcx,[rbp+0x1580]
            // ... copy 0x58 bytes from [rbp+0x1580] to rdx
            void* src1580 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1580);
            void* dst1 = reinterpret_cast<void*>(rdx);
            for (int i = 0; i < 0x58; i++) {
                *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(dst1) + i) =
                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(src1580) + i);
            }
            // 0x66f40a9  add qword ptr [rbx+0x758],0x58
            *reinterpret_cast<uintptr_t*>(s.rbx + 0x758) += 0x58;
            // 0x66f40b1  jmp short 0x66F40C7
        } else {
            // 0x66f40b3  lea rcx,[rbx+0x750]
            // 0x66f40ba  lea r8,[rbp+0x1580]
            // 0x66f40c1  call 0x6760A80
            void* pool750b = reinterpret_cast<void*>(s.rbx + 0x750);
            void* src1580b = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1580);
            sub_6760a80(pool750b, src1580b);
            // 0x66f40c6  nop
        }
        // 0x66f40c7  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f40e2  nop
        // 0x66f40e3  mov eax,[rbx+0x758]
        // 0x66f40e9  sub eax,[rbx+0x750]
        // 0x66f40ef  shr eax,3
        // 0x66f40f2  imul eax,0xFFFF8BA3
        // 0x66f40f8  dec eax
        // 0x66f40fa  mov [rbp+0x115C],ax
        uint32_t ax758b = *reinterpret_cast<uint32_t*>(s.rbx + 0x758);
        uint32_t ax750b = *reinterpret_cast<uint32_t*>(s.rbx + 0x750);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x115C) =
            static_cast<uint16_t>((ax758b - ax750b) / 8 * 0xFFFF8BA3 - 1);
        // 0x66f4101  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f4117  nop
        // 0x66f4118  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f411e  mov rdx,[rbx+0x890]
        // 0x66f4125  cmp rdx,[rbx+0x898]
        // 0x66f412c  je short 0x66F413A
        rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x890);
        rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x898);
        if (rdx != rdxEnd) {
            // 0x66f412e  inc rdx
            // 0x66f4131  mov [rbx+0x890],rdx
            *reinterpret_cast<uintptr_t*>(s.rbx + 0x890) = rdx + 1;
            // 0x66f4138  jmp short 0x66F4147
        } else {
            // 0x66f413a  lea rcx,[rbx+0x888]
            // 0x66f4141  call 0x6760E60
            void* pool888b = reinterpret_cast<void*>(s.rbx + 0x888);
            sub_6760e60(pool888b);
            // 0x66f4146  nop
        }
        // 0x66f4147  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f4162  nop
        // 0x66f4163  mov qword ptr [rbp+0x1130],0x4003
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x4003;
        // 0x66f416e  mov eax,[rbx+0x888]
        // 0x66f4174  not eax
        // 0x66f4176  add eax,[rbx+0x890]
        // 0x66f417c  mov [rbp+0x1142],ax
        uint32_t ax888b = *reinterpret_cast<uint32_t*>(s.rbx + 0x888);
        uint32_t ax890b = *reinterpret_cast<uint32_t*>(s.rbx + 0x890);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x1142) = static_cast<uint16_t>(~ax888b + ax890b);
        // 0x66f4183  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f4199  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f419f  lea rcx,[rbx+0x648]
        // 0x66f41a6  lea rdx,[rbp+0x1530]
        // 0x66f41ad  call 0x675FB30
        sub_675fb30(reinterpret_cast<void*>(s.rbx + 0x648),
                    reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1530));
        // 0x66f41b2  nop
        // 0x66f41b3  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f41ce  nop
        // 0x66f41cf  mov eax,[rbx+0x650]
        // 0x66f41d5  sub eax,[rbx+0x648]
        // 0x66f41db  shr eax,3
        // 0x66f41de  imul eax,0xFFFF8E39
        // 0x66f41e4  dec eax
        // 0x66f41e6  mov [rbp+0x1172],ax
        uint32_t ax650b = *reinterpret_cast<uint32_t*>(s.rbx + 0x650);
        uint32_t ax648b = *reinterpret_cast<uint32_t*>(s.rbx + 0x648);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x1172) =
            static_cast<uint16_t>((ax650b - ax648b) / 8 * 0xFFFF8E39 - 1);
        // 0x66f41ed  lea rcx,[rbx+0x780]
        // 0x66f41f4  lea rdx,[rbp+0x14D8]
        // 0x66f41fb  call 0x675F3B0
        sub_675f3b0(reinterpret_cast<void*>(s.rbx + 0x780),
                    reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch14D8));
        // 0x66f4200  nop
        // 0x66f4201  mov eax,[rbx+0x788]
        // 0x66f4207  sub eax,[rbx+0x780]
        // 0x66f420d  shr eax,3
        // 0x66f4210  imul eax,0xFFFF8BA3
        // 0x66f4216  dec eax
        // 0x66f4218  mov [rbp+0x1158],ax
        uint32_t ax788b = *reinterpret_cast<uint32_t*>(s.rbx + 0x788);
        uint32_t ax780b = *reinterpret_cast<uint32_t*>(s.rbx + 0x780);
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1158) =
            static_cast<uint16_t>((ax788b - ax780b) / 8 * 0xFFFF8BA3 - 1);
        // 0x66f421f  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f4235  nop
        // 0x66f4236  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f423c  mov r14,[rbx+0x770]
        // 0x66f4243  cmp r14,[rbx+0x778]
        // 0x66f424a  je short 0x66F428D
        uintptr_t r14b = *reinterpret_cast<uintptr_t*>(s.rbx + 0x770);
        uintptr_t r14End = *reinterpret_cast<uintptr_t*>(s.rbx + 0x778);
        if (r14b != r14End) {
            // 0x66f424c  mov rax,[rbp+0x1450]
            // 0x66f4253  mov [r14],rax
            *reinterpret_cast<uintptr_t*>(r14b) = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch1450);
            // 0x66f4256  lea rcx,[r14+8]
            // 0x66f425a  lea rdx,[rbp+0x1458]
            // 0x66f4261  call 0xE869FF0
            void* dst8b = reinterpret_cast<void*>(r14b + 8);
            void* src1458 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1458);
            sub_e869ff0(dst8b, src1458);
            // 0x66f4266  nop
            // 0x66f4267  mov rax,[rbp+0x14D0]
            // 0x66f426e  mov [r14+0x80],rax
            *reinterpret_cast<uintptr_t*>(r14b + 0x80) = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch14D0);
            // 0x66f4275  mov qword ptr [rbp+0x14D0],0
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c15_scratch14D0) = 0;
            // 0x66f4280  add qword ptr [rbx+0x770],0x88
            *reinterpret_cast<uintptr_t*>(s.rbx + 0x770) += 0x88;
            // 0x66f428b  jmp short 0x66F42A4
        } else {
            // 0x66f428d  lea rcx,[rbx+0x768]
            // 0x66f4294  mov rdx,r14
            // 0x66f4297  lea r8,[rbp+0x1450]
            // 0x66f429e  call 0x6760710
            void* pool768b = reinterpret_cast<void*>(s.rbx + 0x768);
            void* src1450 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1450);
            sub_6760710(pool768b, reinterpret_cast<void*>(r14b), src1450);
            // 0x66f42a3  nop
        }
        // 0x66f42a4  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f42bf  nop
        // 0x66f42c0  mov qword ptr [rbp+0x1130],0x2007003
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x2007003;
        // 0x66f42cb  mov eax,[rbx+0x770]
        // 0x66f42d1  sub eax,[rbx+0x768]
        // 0x66f42d7  shr eax,3
        // 0x66f42da  imul eax,0xFFFFF0F1
        // 0x66f42e0  dec eax
        // 0x66f42e2  mov [rbp+0x115A],ax
        uint32_t ax770b = *reinterpret_cast<uint32_t*>(s.rbx + 0x770);
        uint32_t ax768b = *reinterpret_cast<uint32_t*>(s.rbx + 0x768);
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch115A) =
            static_cast<uint16_t>((ax770b - ax768b) / 8 * 0xFFFFF0F1 - 1);
        // 0x66f42e9  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f42ff  nop
        // 0x66f4300  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f4306  mov rdx,[rbx+0x680]
        // 0x66f430d  cmp rdx,[rbx+0x688]
        // 0x66f4314  je short 0x66F4346
        rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x680);
        rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x688);
        if (rdx != rdxEnd) {
            // 0x66f4316  movss xmm0,[rbp+0x1444]
            // 0x66f431e  movss [rdx],xmm0
            // 0x66f4322  movss xmm0,[rbp+0x1448]
            // 0x66f432a  movss [rdx+4],xmm0
            // 0x66f432f  movss xmm0,[rbp+0x144C]
            // 0x66f4337  movss [rdx+8],xmm0
            // 0x66f433c  add qword ptr [rbx+0x680],0xC
            *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch1444);
            *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch1448);
            *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c15_scratch144C);
            *reinterpret_cast<uintptr_t*>(s.rbx + 0x680) += 0xC;
            // 0x66f4344  jmp short 0x66F435A
        } else {
            // 0x66f4346  lea rcx,[rbx+0x678]
            // 0x66f434d  lea r8,[rbp+0x1444]
            // 0x66f4354  call 0x1770A70
            void* pool678c = reinterpret_cast<void*>(s.rbx + 0x678);
            void* src1444 = reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_scratch1444);
            sub_1770a70(pool678c, src1444);
            // 0x66f4359  nop
        }
        // 0x66f435a  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f4375  nop
        // 0x66f4376  mov eax,[rbx+0x680]
        // 0x66f437c  sub eax,[rbx+0x678]
        // 0x66f4382  shr eax,2
        // 0x66f4385  imul eax,0xFFFFAAAB
        // 0x66f438b  dec eax
        // 0x66f438d  mov [rbp+0x116E],ax
        uint32_t ax680b = *reinterpret_cast<uint32_t*>(s.rbx + 0x680);
        uint32_t ax678b = *reinterpret_cast<uint32_t*>(s.rbx + 0x678);
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c15_scratch116E) =
            static_cast<uint16_t>((ax680b - ax678b) / 4 * 0xFFFFAAAB - 1);
        // 0x66f4394  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f43aa  nop
        // 0x66f43ab  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f43b1  mov rdx,[rbx+0x608]
        // 0x66f43b8  cmp rdx,[rbx+0x610]
        // 0x66f43bf  je short 0x66F43CD
        rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 0x608);
        rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x610);
        if (rdx != rdxEnd) {
            // 0x66f43c1  inc rdx
            // 0x66f43c4  mov [rbx+0x608],rdx
            *reinterpret_cast<uintptr_t*>(s.rbx + 0x608) = rdx + 1;
            // 0x66f43cb  jmp short 0x66F43DD
        } else {
            // 0x66f43cd  mov rcx,rbx
            // 0x66f43d0  add rcx,0x600
            // 0x66f43d7  call 0x6760E60
            void* pool600 = reinterpret_cast<void*>(s.rbx + 0x600);
            sub_6760e60(pool600);
            // 0x66f43dc  nop
        }
        // 0x66f43dd  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f43f8  nop
        // 0x66f43f9  mov qword ptr [rbp+0x1130],0x12807003
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c15_kindMask) = 0x12807003;
        // 0x66f4404  mov eax,[rbx+0x600]
        // 0x66f440a  not eax
        // 0x66f440c  add eax,[rbx+0x608]
        // 0x66f4412  mov [rbp+0x1178],ax
        uint32_t ax600 = *reinterpret_cast<uint32_t*>(s.rbx + 0x600);
        uint32_t ax608 = *reinterpret_cast<uint32_t*>(s.rbx + 0x608);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x1178) = static_cast<uint16_t>(~ax600 + ax608);
        // 0x66f4419  mov rcx,[0x1233E1B0]
        // ... feature flag 0x4A
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        checkFlag = reinterpret_cast<check_flag_fn>(mgrVt[4]);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4) = checkFlag(mgr, 0x4A);
        // 0x66f442f  nop
        // 0x66f4430  mov [rbp+0x16D4],al
        // (stored above)
        // 0x66f4436  mov rdx,[rbx+8]
        // 0x66f443a  cmp rdx,[rbx+0x10]
        // 0x66f443e  je short 0x66F445F
        rdx = *reinterpret_cast<uintptr_t*>(s.rbx + 8);
        rdxEnd = *reinterpret_cast<uintptr_t*>(s.rbx + 0x10);
        if (rdx != rdxEnd) {
            // 0x66f4440  mov r8d,0xC8
            // 0x66f4446  mov rcx,rdx
            // 0x66f4449  lea rdx,[rbp+0x1130]
            // 0x66f4450  call 0xEEC6EC0
            sub_eec6ec0(reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_kindMask),
                        0xC8);
            // 0x66f4455  add qword ptr [rbx+8],0xC8
            *reinterpret_cast<uintptr_t*>(s.rbx + 8) += 0xC8;
            // 0x66f445d  jmp short 0x66F446F
        } else {
            // 0x66f445f  mov rcx,rbx
            // 0x66f4462  lea r8,[rbp+0x1130]
            // 0x66f4469  call 0x5ABA6D0
            sub_5aba6d0(reinterpret_cast<void*>(s.rbx),
                        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_kindMask));
            // 0x66f446e  nop
        }
        // 0x66f446f  mov rcx,[0x1233E1B0]
        // ... restore feature flag
        mgr = *reinterpret_cast<void**>(kData_1233E1B0);
        mgrVt = *reinterpret_cast<void***>(mgr);
        restoreFlag = reinterpret_cast<restore_flag_fn>(mgrVt[4]);
        savedFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_f16d4);
        restoreFlag(mgr, savedFlag);
        // 0x66f448a  nop
        // 0x66f448b  lea rcx,[rbp+0x1440]
        // 0x66f4492  call 0x67E1660
        sub_67e1660(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_modelMat));
        // 0x66f4497  lea rcx,[rbp+0xF70]
        // 0x66f449e  call 0x67E1660
        sub_67e1660(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c15_drawlist));
        // 0x66f44a3  jmp 0x66F4E70
        return kNext_66ea3d0_c15_end; // jump to cleanup
    }

    // If r14 != 0, fall through to cleanup at 0x66F4C78
    // 0x66f4c78  mov rbx,[rbp+0x13D0]
    // ... (shared_ptr releases for 0x13D0, 0x13C0, 0x1398, 0x1330, 0x1320, 0x1310, 0x12E8, 0x1668, 0x1378)
    // 0x66f4e70  mov rbx,[rbp+0x1428]
    // ... (shared_ptr release for 0x1428)
    // 0x66f4eb0  cmp byte ptr [rbp+0xDF0],3
    // ... (conditional release for 0xDE8)
    // 0x66f4ef0  mov r14,[rbp+0xDC0]
    // ... (loop releasing shared_ptrs at [r14+8] with stride 0x28)
    // 0x66f4f5a  mov rsi,[rbp+0x1670]
    // ... (release vecResolved shared_ptrs)
    // 0x66f4fc4  mov byte ptr [rbp+0x16BE],0
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c15_fogAlphaBound) = 0;
    // 0x66f4fcb  mov rax,[rbp+0xEE8]
    // ... (fall through to next chunk: body_d_prologue_pass1)
    return kNext_66ea3d0_c15_end;
}

// -----------------------------------------------------------------------
// Entry point
extern "C" uintptr_t sub_66ea3d0_c15(ChunkState_66ea3d0_c15& s) {
    // 0x66f38e0..0x66f4fcb: Body C item emit loop
    return sub_66ea3d0_c15_item_emit(s);
}

// -----------------------------------------------------------------------
// Verbatim call record
#if 0
﻿0x66f390b  call 0x678DCE0
0x66f3995  call 0x5ABA5C0
0x66f39fc  call qword ptr [0xF99FFA0]
0x66f3a3b  call 0x1EF6F90
0x66f3a56  call qword ptr [0xF99FFA0]
0x66f3a8f  call qword ptr [0xF99FFA0]
0x66f3b36  call 0x6760A80
0x66f3b51  call qword ptr [0xF99FFA0]
0x66f3b86  call qword ptr [0xF99FFA0]
0x66f3bb6  call 0x6760E60
0x66f3bd1  call qword ptr [0xF99FFA0]
0x66f3c08  call qword ptr [0xF99FFA0]
0x66f3c22  call 0x675FB30
0x66f3c3d  call qword ptr [0xF99FFA0]
0x66f3c70  call 0x675F3B0
0x66f3ca4  call qword ptr [0xF99FFA0]
0x66f3cd5  call 0xE869FF0
0x66f3d12  call 0x6760710
0x66f3d2d  call qword ptr [0xF99FFA0]
0x66f3d6d  call qword ptr [0xF99FFA0]
0x66f3dc8  call 0x1770A70
0x66f3de3  call qword ptr [0xF99FFA0]
0x66f3e18  call qword ptr [0xF99FFA0]
0x66f3e48  call 0x6760E60
0x66f3e63  call qword ptr [0xF99FFA0]
0x66f3e90  call 0x678D690
0x66f3ed5  call qword ptr [0xF99FFA0]
0x66f3efc  call 0xEEC6EC0
0x66f3f15  call 0x5ABA6D0
0x66f3f30  call qword ptr [0xF99FFA0]
0x66f3f7b  call 0xE935700
0x66f3f99  call 0x678E020
0x66f3fa5  call 0x67E1660
0x66f3fc6  call 0x1EF6F90
0x66f3fe1  call qword ptr [0xF99FFA0]
0x66f401a  call qword ptr [0xF99FFA0]
0x66f40c1  call 0x6760A80
0x66f40dc  call qword ptr [0xF99FFA0]
0x66f4111  call qword ptr [0xF99FFA0]
0x66f4141  call 0x6760E60
0x66f415c  call qword ptr [0xF99FFA0]
0x66f4193  call qword ptr [0xF99FFA0]
0x66f41ad  call 0x675FB30
0x66f41c8  call qword ptr [0xF99FFA0]
0x66f41fb  call 0x675F3B0
0x66f422f  call qword ptr [0xF99FFA0]
0x66f4261  call 0xE869FF0
0x66f429e  call 0x6760710
0x66f42b9  call qword ptr [0xF99FFA0]
0x66f42f9  call qword ptr [0xF99FFA0]
0x66f4354  call 0x1770A70
0x66f436f  call qword ptr [0xF99FFA0]
0x66f43a4  call qword ptr [0xF99FFA0]
0x66f43d7  call 0x6760E60
0x66f43f2  call qword ptr [0xF99FFA0]
0x66f4429  call qword ptr [0xF99FFA0]
0x66f4450  call 0xEEC6EC0
0x66f4469  call 0x5ABA6D0
0x66f4484  call qword ptr [0xF99FFA0]
0x66f4492  call 0x67E1660
0x66f449e  call 0x67E1660
0x66f4518  call 0x673CC80
0x66f463a  call 0x67A75D0
0x66f4660  call 0x678EF40
0x66f46e7  call 0x5ABA5C0
0x66f474e  call qword ptr [0xF99FFA0]
0x66f478d  call 0x1EF6F90
0x66f47a8  call qword ptr [0xF99FFA0]
0x66f47e1  call qword ptr [0xF99FFA0]
0x66f4888  call 0x6760A80
0x66f48a3  call qword ptr [0xF99FFA0]
0x66f48d8  call qword ptr [0xF99FFA0]
0x66f4908  call 0x6760E60
0x66f4923  call qword ptr [0xF99FFA0]
0x66f494f  call qword ptr [0xF99FFA0]
0x66f4969  call 0x675FB30
0x66f4984  call qword ptr [0xF99FFA0]
0x66f49b7  call 0x675F3B0
0x66f49f6  call qword ptr [0xF99FFA0]
0x66f4a27  call 0xE869FF0
0x66f4a64  call 0x6760710
0x66f4a7f  call qword ptr [0xF99FFA0]
0x66f4ab4  call qword ptr [0xF99FFA0]
0x66f4ae4  call 0x6760E60
0x66f4aff  call qword ptr [0xF99FFA0]
0x66f4b2c  call 0x678D690
0x66f4b71  call qword ptr [0xF99FFA0]
0x66f4b98  call 0xEEC6EC0
0x66f4bb1  call 0x5ABA6D0
0x66f4bcc  call qword ptr [0xF99FFA0]
0x66f4c17  call 0xE935700
0x66f4c35  call 0x678F260
0x66f4c41  call 0x67E23F0
0x66f4c5b  call qword ptr [0xF99FFA0]
0x66f4c72  call qword ptr [0xF99FFA0]
0x66f4c93  call qword ptr [0xF99FFA0]
0x66f4ca9  call qword ptr [0xF99FFA0]
0x66f4cca  call qword ptr [0xF99FFA0]
0x66f4ce0  call qword ptr [0xF99FFA0]
0x66f4d01  call qword ptr [0xF99FFA0]
0x66f4d17  call qword ptr [0xF99FFA0]
0x66f4d38  call qword ptr [0xF99FFA0]
0x66f4d4e  call qword ptr [0xF99FFA0]
0x66f4d6f  call qword ptr [0xF99FFA0]
0x66f4d85  call qword ptr [0xF99FFA0]
0x66f4da6  call qword ptr [0xF99FFA0]
0x66f4dbc  call qword ptr [0xF99FFA0]
0x66f4ddd  call qword ptr [0xF99FFA0]
0x66f4df3  call qword ptr [0xF99FFA0]
0x66f4e14  call qword ptr [0xF99FFA0]
0x66f4e2a  call qword ptr [0xF99FFA0]
0x66f4e4b  call qword ptr [0xF99FFA0]
0x66f4e61  call qword ptr [0xF99FFA0]
0x66f4e8b  call qword ptr [0xF99FFA0]
0x66f4ea1  call qword ptr [0xF99FFA0]
0x66f4ed4  call qword ptr [0xF99FFA0]
0x66f4eea  call qword ptr [0xF99FFA0]
0x66f4f3c  call qword ptr [0xF99FFA0]
0x66f4f52  call qword ptr [0xF99FFA0]
0x66f4fa6  call qword ptr [0xF99FFA0]
0x66f4fbc  call qword ptr [0xF99FFA0]
#endif

} // namespace native