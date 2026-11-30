// LIFT 0x676fcb0 size 0x2b0 1.26.62.01 sub_676fcb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676fcb0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_676fcb0, "sub_676fcb0", 0x676fcb0, sub_676fcb0, nullptr);

// Verbatim call instructions from the disassembly of [0x676fcb0, 0x676ff60) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676fd76  call 0xE869FF0
#endif

// Ranges: every instruction of [0x676fcb0, 0x676ff60) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

ItemGroupVisitorState* sub_676fcb0(
    ItemGroupVisitorState* outState,      // rcx
    Source1Data* src1,                    // rdx
    Source2Data* src2,                    // r8
    Source3Data* src3,                    // r9
    Source4Data* src4,                    // [rsp+0x70]
    const std::uint16_t* src5,            // [rsp+0x78] (word)
    const std::uint16_t* src6,            // [rsp+0x80] (word)
    const float* src7                     // [rsp+0x88] (float[3])
) {
    void* savedPtr = nullptr; // declared here to avoid C2362 (goto skips init)
    
    // 0x676fcb0..0x676fda1: basic block 0
    // 0x676fcb0  push r14
    // 0x676fcb2  push rsi
    // 0x676fcb3  push rdi
    // 0x676fcb4  push rbx
    // 0x676fcb5  sub rsp,0x28
    // 0x676fcb9  mov r14,r9
    // 0x676fcbc  mov rbx,r8
    // 0x676fcbf  mov rdi,rdx
    // 0x676fcc2  mov rsi,rcx
    // 0x676fcc5  mov rax,[rsp+0x70]
    // 0x676fcca  mov rcx,[rsp+0x78]
    // 0x676fccf  mov rdx,[rsp+0x80]
    // 0x676fcd7  mov r8,[rsp+0x88]
    // 0x676fcdf  movss xmm0,[r8]
    // 0x676fce4  movss [rsi+4],xmm0
    // 0x676fce9  movss xmm0,[r8+4]
    // 0x676fcef  movss [rsi+8],xmm0
    // 0x676fcf4  movss xmm0,[r8+8]
    // 0x676fcfa  movss [rsi+0xC],xmm0
    // 0x676fcff  movzx edx,word ptr [rdx]
    // 0x676fd02  mov [rsi+0x14],dx
    // 0x676fd06  movzx ecx,word ptr [rcx]
    // 0x676fd09  mov [rsi+0x20],cx
    // 0x676fd0d  movups xmm0,[rax]
    // 0x676fd10  movups [rsi+0x24],xmm0
    // 0x676fd14  mov ecx,[rax+0x10]
    // 0x676fd17  mov [rsi+0x34],ecx
    // 0x676fd1a  movzx ecx,byte ptr [rax+0x14]
    // 0x676fd1e  mov [rsi+0x38],cl
    // 0x676fd21  movss xmm0,[rax+0x18]
    // 0x676fd26  movss [rsi+0x3C],xmm0
    // 0x676fd2b  movss xmm0,[rax+0x1C]
    // 0x676fd30  movss [rsi+0x40],xmm0
    // 0x676fd35  movss xmm0,[rax+0x20]
    // 0x676fd3a  movss [rsi+0x44],xmm0
    // 0x676fd3f  movss xmm0,[rax+0x24]
    // 0x676fd44  movss [rsi+0x48],xmm0
    // 0x676fd49  movups xmm0,[rax+0x28]
    // 0x676fd4d  movups xmm1,[rax+0x38]
    // 0x676fd51  movups xmm2,[rax+0x47]
    // 0x676fd55  movups [rsi+0x4C],xmm0
    // 0x676fd59  movups [rsi+0x5C],xmm1
    // 0x676fd5d  movups [rsi+0x6B],xmm2
    // 0x676fd61  mov rax,[r9]
    // 0x676fd64  mov [rsi+0x80],rax
    // 0x676fd6b  lea rcx,[rsi+0x88]
    // 0x676fd72  lea rdx,[r9+8]
    // 0x676fd76  call 0xE869FF0
    // 0x676fd7b  mov rax,[r14+0x80]
    // 0x676fd82  mov [rsi+0x100],rax
    // 0x676fd89  mov qword ptr [r14+0x80],0
    // 0x676fd94  mov byte ptr [rsi+0x120],0xFF
    // 0x676fd9b  cmp byte ptr [rbx+0x18],0xFF
    // 0x676fd9f  je short 0x676FDF5
    // -> if *u8(src2+0x18) == 0xFF goto L_0x676fdf5
    // -> if *u8(src2+0x18) != 0xFF goto L_0x676fda1
    L_0x676fcb0:;
    // Save callee-saved registers (prologue handled by ABI)
    // r14 = src3 (r9), rbx = src2 (r8), rdi = src1 (rdx), rsi = outState (rcx)
    // Stack args: src4 = [rsp+0x70], src5 = [rsp+0x78], src6 = [rsp+0x80], src7 = [rsp+0x88]
    
    // Copy float[3] from src7 (r8 from stack) to outState+0x4, +0x8, +0xC
    outState->posX = src7[0];
    outState->posY = src7[1];
    outState->posZ = src7[2];
    
    // Read word from src6 (rdx from stack) to outState+0x14
    outState->flags1 = static_cast<std::uint8_t>(*src6);
    
    // Read word from src5 (rcx from stack) to outState+0x20
    outState->flags2 = static_cast<std::uint8_t>(*src5);
    
    // Copy 16 bytes from src4 (rax from stack) to outState+0x24
    *reinterpret_cast<std::uint64_t*>(&outState->data24[0]) = src4->f0[0];
    *reinterpret_cast<std::uint64_t*>(&outState->data24[1]) = src4->f0[1];
    
    // Copy dword from src4+0x10 to outState+0x34
    outState->field34 = src4->field10;
    
    // Copy byte from src4+0x14 to outState+0x38
    outState->field38 = src4->field14;
    
    // Copy floats from src4+0x18, 0x1C, 0x20, 0x24 to outState+0x3C, 0x40, 0x44, 0x48
    outState->field3C = src4->f18;
    outState->field40 = src4->f1C;
    outState->field44 = src4->f20;
    outState->field48 = src4->f24;
    
    // Copy 16 bytes from src4+0x28 to outState+0x4C
    *reinterpret_cast<std::uint64_t*>(&outState->field4C[0]) = src4->f28[0];
    *reinterpret_cast<std::uint64_t*>(&outState->field4C[1]) = src4->f28[1];
    
    // Copy 16 bytes from src4+0x38 to outState+0x5C
    *reinterpret_cast<std::uint64_t*>(&outState->field5C[0]) = src4->f38[0];
    *reinterpret_cast<std::uint64_t*>(&outState->field5C[1]) = src4->f38[1];
    
    // Copy 16 bytes from src4+0x47 to outState+0x6B (overlaps field5C)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(outState) + 0x6B) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src4) + 0x47);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(outState) + 0x73) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(src4) + 0x4F);
    
    // Copy ptr from src3 (r9) to outState+0x80
    outState->ptr80 = src3->ptr0;
    
    // Call sub_e869ff0(&outState->field88, &src3->field8)
    // The function expects MoveStruct* but we're passing byte pointers
    // The disassembly shows lea rcx,[rsi+0x88] and lea rdx,[r9+8]
    // This is a byte-level copy of 0x78 bytes (sizeof MoveStruct)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(&outState->field88),
        reinterpret_cast<const native::d3d12::MoveStruct*>(&src3->field8)
    );
    
    // Copy src3->ptr80 to outState+0x100, then zero src3->ptr80
    outState->ptr100 = src3->ptr80;
    src3->ptr80 = 0;
    
    // Set outState+0x120 = 0xFF
    outState->field120 = 0xFF;
    
    // Check if src2->field18 == 0xFF
    if (src2->field18 == 0xFF) {
        goto L_0x676fdf5;
    }

    // 0x676fda1..0x676fdf5: basic block 1
    // 0x676fda1  movss xmm0,[rbx]
    // 0x676fda5  movss [rsi+0x108],xmm0
    // 0x676fdad  movss xmm0,[rbx+4]
    // 0x676fdb2  movss [rsi+0x10C],xmm0
    // 0x676fdba  movss xmm0,[rbx+8]
    // 0x676fdbf  movss [rsi+0x110],xmm0
    // 0x676fdc7  movss xmm0,[rbx+0xC]
    // 0x676fdcc  movss [rsi+0x114],xmm0
    // 0x676fdd4  movss xmm0,[rbx+0x10]
    // 0x676fdd9  movss [rsi+0x118],xmm0
    // 0x676fde1  movss xmm0,[rbx+0x14]
    // 0x676fde6  movss [rsi+0x11C],xmm0
    // 0x676fdee  mov byte ptr [rsi+0x120],0
    // -> if fallthrough goto L_0x676fdf5
    L_0x676fda1:;
    // Copy 6 floats from src2 (rbx) to outState+0x108..0x11C
    outState->vec108[0] = src2->f0;
    outState->vec108[1] = src2->f4;
    outState->vec108[2] = src2->f8;
    outState->vec108[3] = src2->fC;
    outState->vec108[4] = src2->f10;
    outState->vec108[5] = src2->f14;
    
    // Set outState+0x120 = 0
    outState->field120 = 0;

    // 0x676fdf5..0x676fe40: basic block 2
    // 0x676fdf5  movss xmm0,[rbx+0x1C]
    // 0x676fdfa  movss [rsi+0x124],xmm0
    // 0x676fe02  movss xmm0,[rbx+0x20]
    // 0x676fe07  movss [rsi+0x128],xmm0
    // 0x676fe0f  movss xmm0,[rbx+0x24]
    // 0x676fe14  movss [rsi+0x12C],xmm0
    // 0x676fe1c  movss xmm0,[rbx+0x28]
    // 0x676fe21  movss [rsi+0x130],xmm0
    // 0x676fe29  mov byte ptr [rsi+0x178],0xFF
    // 0x676fe30  movzx eax,byte ptr [rdi+0x40]
    // 0x676fe34  movzx ecx,al
    // 0x676fe37  cmp ecx,1
    // 0x676fe3a  jg 0x676FF19
    // -> if u32(u32(u8(*u8(src1+0x40)))) >s 0x1 goto L_0x676ff19
    // -> if u32(u32(u8(*u8(src1+0x40)))) <=s 0x1 goto L_0x676fe40
    L_0x676fdf5:;
    // Copy 4 floats from src2+0x1C..0x28 to outState+0x124..0x130
    outState->vec124[0] = src2->f1C;
    outState->vec124[1] = src2->f20;
    outState->vec124[2] = src2->f24;
    outState->vec124[3] = src2->f28;
    
    // Set outState+0x178 = 0xFF
    outState->field178 = 0xFF;
    
    // Read byte from src1+0x40 (rdi)
    std::uint32_t mode = static_cast<std::uint8_t>(src1->field40);
    
    if (mode > 1) {
        goto L_0x676ff19;
    }

    // 0x676fe40..0x676fe48: basic block 3
    // 0x676fe40  test ecx,ecx
    // 0x676fe42  jne 0x676FF2A
    // -> if u32(u32(u8(*u8(src1+0x40)))) != 0 goto L_0x676ff2a
    // -> if u32(u32(u8(*u8(src1+0x40)))) == 0 goto L_0x676fe48
    L_0x676fe40:;
    if (mode != 0) {
        goto L_0x676ff2a;
    }

    // 0x676fe48..0x676ff19: basic block 4 (mode == 0)
    // 0x676fe48  movss xmm0,[rdi]
    // 0x676fe4c  movss [rsi+0x138],xmm0
    // 0x676fe54  movss xmm0,[rdi+4]
    // 0x676fe59  movss [rsi+0x13C],xmm0
    // 0x676fe61  movss xmm0,[rdi+8]
    // 0x676fe66  movss [rsi+0x140],xmm0
    // 0x676fe6e  movss xmm0,[rdi+0xC]
    // 0x676fe73  movss [rsi+0x144],xmm0
    // 0x676fe7b  movss xmm0,[rdi+0x10]
    // 0x676fe80  movss [rsi+0x148],xmm0
    // 0x676fe88  movss xmm0,[rdi+0x14]
    // 0x676fe8d  movss [rsi+0x14C],xmm0
    // 0x676fe95  movss xmm0,[rdi+0x18]
    // 0x676fe9a  movss [rsi+0x150],xmm0
    // 0x676fea2  movss xmm0,[rdi+0x1C]
    // 0x676fea7  movss [rsi+0x154],xmm0
    // 0x676feaf  movss xmm0,[rdi+0x20]
    // 0x676feb4  movss [rsi+0x158],xmm0
    // 0x676febc  movss xmm0,[rdi+0x24]
    // 0x676fec1  movss [rsi+0x15C],xmm0
    // 0x676fec9  movss xmm0,[rdi+0x28]
    // 0x676fece  movss [rsi+0x160],xmm0
    // 0x676fed6  movss xmm0,[rdi+0x2C]
    // 0x676fedb  movss [rsi+0x164],xmm0
    // 0x676fee3  movss xmm0,[rdi+0x30]
    // 0x676fee8  movss [rsi+0x168],xmm0
    // 0x676fef0  movss xmm0,[rdi+0x34]
    // 0x676fef5  movss [rsi+0x16C],xmm0
    // 0x676fefd  movss xmm0,[rdi+0x38]
    // 0x676ff02  movss [rsi+0x170],xmm0
    // 0x676ff0a  movss xmm0,[rdi+0x3C]
    // 0x676ff0f  movss [rsi+0x174],xmm0
    // 0x676ff17  jmp short 0x676FF4D
    // -> if jmp goto L_0x676ff4d
    L_0x676fe48:;
    // Copy 16 floats from src1 (rdi) to outState+0x138..0x174
    outState->field138[0] = src1->f0[0];
    outState->field138[1] = src1->f0[1];
    outState->field140 = src1->f0[2];
    outState->field144 = src1->f0[3];
    outState->field148 = src1->f18;
    outState->field14C = src1->f1C;
    outState->field150 = src1->f20;
    outState->field154 = src1->f24;
    outState->field158 = src1->f28;
    outState->field15C = src1->f2C;
    outState->field160 = src1->f30;
    outState->field164 = src1->f34;
    outState->field168 = src1->f38;
    outState->field170 = src1->f3C;
    outState->field174 = *reinterpret_cast<float*>(&src1->ptr10); // type pun at +0x14
    goto L_0x676ff4d;

    // 0x676ff19..0x676ff1e: basic block 5 (mode > 1)
    // 0x676ff19  cmp ecx,2
    // 0x676ff1c  jne short 0x676FF53
    // -> if u32(u32(u8(*u8(src1+0x40)))) != 0x2 goto L_0x676ff53
    // -> if u32(u32(u8(*u8(src1+0x40)))) == 0x2 goto L_0x676ff1e
    L_0x676ff19:;
    if (mode != 2) {
        goto L_0x676ff53;
    }

    // 0x676ff1e..0x676ff2a: basic block 6 (mode == 2)
    // 0x676ff1e  mov rcx,[rdi]
    // 0x676ff21  mov [rsi+0x138],rcx
    // 0x676ff28  jmp short 0x676FF4D
    // -> if jmp goto L_0x676ff4d
    L_0x676ff1e:;
    // Copy ptr from src1 (rdi) to outState+0x138 (field138 as ptr)
    *reinterpret_cast<void**>(&outState->field138[0]) = src1->ptr10;
    goto L_0x676ff4d;

    // 0x676ff2a..0x676ff4d: basic block 7 (mode == 1)
    // 0x676ff2a  mov rcx,[rdi+0x10]
    // 0x676ff2e  mov qword ptr [rdi+0x10],0
    // 0x676ff36  movups xmm0,[rdi]
    // 0x676ff39  xorps xmm1,xmm1
    // 0x676ff3c  movups [rdi],xmm1
    // 0x676ff3f  movups [rsi+0x138],xmm0
    // 0x676ff46  mov [rsi+0x148],rcx
    // -> if fallthrough goto L_0x676ff4d
    L_0x676ff2a:;
    // Read ptr from src1+0x10
    savedPtr = src1->ptr10;
    // Zero src1+0x10
    src1->ptr10 = nullptr;
    // Copy 16 bytes from src1 (f0[0], f0[1]) to outState+0x138
    *reinterpret_cast<std::uint64_t*>(&outState->field138[0]) = *reinterpret_cast<std::uint64_t*>(&src1->f0[0]);
    *reinterpret_cast<std::uint64_t*>(&outState->field138[1]) = *reinterpret_cast<std::uint64_t*>(&src1->f0[1]);
    // Zero src1's first 16 bytes (f0[0], f0[1])
    *reinterpret_cast<std::uint64_t*>(&src1->f0[0]) = 0;
    *reinterpret_cast<std::uint64_t*>(&src1->f0[1]) = 0;
    // Save the ptr to outState+0x148 (field148 as ptr)
    *reinterpret_cast<void**>(&outState->field148) = savedPtr;

    // 0x676ff4d..0x676ff53: basic block 8
    // 0x676ff4d  mov [rsi+0x178],al
    // -> if fallthrough goto L_0x676ff53
    L_0x676ff4d:;
    // Write mode byte (al) to outState+0x178
    outState->field178 = static_cast<std::uint8_t>(mode);

    // 0x676ff53..0x676ff60: basic block 9 (return)
    // 0x676ff53  mov rax,rsi
    // 0x676ff56  add rsp,0x28
    // 0x676ff5a  pop rbx
    // 0x676ff5b  pop rdi
    // 0x676ff5c  pop rsi
    // 0x676ff5d  pop r14
    // 0x676ff5f  ret
    // -> (fall-through / ret / end)
    L_0x676ff53:;
    return outState;
}

} // namespace native::helpers