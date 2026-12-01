// LIFT 0x67b2a60 size 0x480 1.26.62.01 sub_67b2a60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b2a60.h"


namespace native::helpers {

LIFT_FN(sub_67b2a60, "sub_67b2a60", 0x67b2a60, sub_67b2a60, nullptr);

// Verbatim call instructions from the disassembly of [0x67b2a60, 0x67b2ee0) (rdis `fn` output).
#if 0
0x67b2a86  call 0x5ABA5C0
0x67b2ad1  call qword ptr [0xF99FFA0]
0x67b2b05  call 0x1EF6F90
0x67b2b1d  call qword ptr [0xF99FFA0]
0x67b2b50  call qword ptr [0xF99FFA0]
0x67b2bd0  call 0x6760A80
0x67b2be8  call qword ptr [0xF99FFA0]
0x67b2c1a  call qword ptr [0xF99FFA0]
0x67b2c46  call 0x6760E60
0x67b2c5e  call qword ptr [0xF99FFA0]
0x67b2c8e  call qword ptr [0xF99FFA0]
0x67b2c9d  call 0x675FB30
0x67b2cb5  call qword ptr [0xF99FFA0]
0x67b2cec  call 0x675F3B0
0x67b2d24  call qword ptr [0xF99FFA0]
0x67b2d4b  call 0xE869FF0
0x67b2d84  call 0x6760710
0x67b2d9c  call qword ptr [0xF99FFA0]
0x67b2dce  call qword ptr [0xF99FFA0]
0x67b2dfa  call 0x6760E60
0x67b2e12  call qword ptr [0xF99FFA0]
0x67b2e3c  call 0x678D690
0x67b2e7a  call qword ptr [0xF99FFA0]
0x67b2e9a  call 0xEEC6EC0
0x67b2eb3  call 0x5ABA6D0
0x67b2ecb  call qword ptr [0xF99FFA0]
#endif

void sub_67b2a60(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5, void* arg6, void* arg7, void* arg8,
    void* srcPtr, void* dstPtr, void* pool2E0_end
) {
    // 0x67b2a60..0x67b2aea: basic block 0
    // prologue, zero stack frame, get frame data, initial debug log
    FrameData* frame = sub_5aba5c0();  // 0x67b2a86 call 0x5ABA5C0 -> rsi
    StackFrame stack{};
    stack.f78 = 0xFFFFFFFFFFFFFFFE;    // 0x67b2a75 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x67b2a8e-0x67b2abd: xorps + 7 movups [rbp-0x30..rbp+0x60]
    
    DebugLogger* logger = getDebugLogger();  // 0x67b2ac1 mov rcx,[0x1233E1B0]
    getDebugLogFn(logger)(logger, 0x4A);     // 0x67b2ac8-0x67b2ad1: vtable[2](logger, 0x4A)
    stack.debugFlag = 0x4A;                  // 0x67b2ad7 mov [rbp+0x77],al (al = return value, but we model as level)

    // Check pool8A0: if (end == cap) grow via sub_1ef6f90 else append inline
    // 0x67b2ada mov rdx,[rsi+0x8A8] (end)
    // 0x67b2ae1 cmp rdx,[rsi+0x8B0] (cap)
    if (frame->pool8A0_end == frame->pool8A0_cap) {
        // 0x67b2afb..0x67b2b0b: basic block 2
        // 0x67b2afb lea rcx,[rsi+0x8A0] (begin)
        // 0x67b2b02 mov r8,r14 (a1)
        // 0x67b2b05 call 0x1EF6F90
        sub_1ef6f90(&frame->pool8A0_begin, reinterpret_cast<const uint16_t*>(a1));
    } else {
        // 0x67b2aea..0x67b2afb: basic block 1
        // 0x67b2aea movzx eax,word ptr [r14] (a1->f0)
        // 0x67b2aee mov [rdx],ax (store at end)
        // 0x67b2af1 add qword ptr [rsi+0x8A8],2 (end += 2)
        *reinterpret_cast<uint16_t*>(frame->pool8A0_end) = *reinterpret_cast<const uint16_t*>(&a1->f0);
        frame->pool8A0_end += 2;
    }

    // 0x67b2b0b..0x67b2b69: basic block 3
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2b0b-0x67b2b23
    stack.f78 = 1;  // 0x67b2b24 mov qword ptr [rbp-0x58],1
    
    // Compute pool8A0 count: (end - begin) >> 1 - 1
    uint32_t count8A0 = static_cast<uint32_t>((frame->pool8A0_end - frame->pool8A0_begin) >> 1) - 1;
    stack.f0[0] = count8A0;  // 0x67b2b3c mov [rbp-0x48],ax (lower 16 bits)
    
    // Debug log again
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b2b40-0x67b2b56
    // stack.debugFlag updated from return value (modeled as constant)

    // Check pool750: if (end == cap) grow via sub_6760a80 else append inline (0x58 bytes)
    // 0x67b2b59 mov rdx,[rsi+0x758] (end)
    // 0x67b2b60 cmp rdx,[rsi+0x760] (cap)
    if (frame->pool750_end == frame->pool750_cap) {
        // 0x67b2bc6..0x67b2bd6: basic block 5
        // 0x67b2bc6 lea rcx,[rsi+0x750] (begin)
        // 0x67b2bcd mov r8,rbx (a2)
        // 0x67b2bd0 call 0x6760A80
        sub_6760a80(&frame->pool750_begin, a2);
    } else {
        // 0x67b2b69..0x67b2bc6: basic block 4
        // Copy 0x58 bytes from a2 to pool750_end
        uint8_t* dst = reinterpret_cast<uint8_t*>(frame->pool750_end);
        const uint8_t* src = reinterpret_cast<const uint8_t*>(a2);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);  // f10
        *reinterpret_cast<uint64_t*>(dst + 0x00) = *reinterpret_cast<const uint64_t*>(src + 0x00);  // f0[0]
        *reinterpret_cast<uint64_t*>(dst + 0x08) = *reinterpret_cast<const uint64_t*>(src + 0x08);  // f0[1]
        dst[0x14] = src[0x14];  // f14
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<const float*>(src + 0x18);  // f18
        *reinterpret_cast<float*>(dst + 0x1c) = *reinterpret_cast<const float*>(src + 0x1c);  // f1c
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<const float*>(src + 0x20);  // f20
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<const float*>(src + 0x24);  // f24
        *reinterpret_cast<uint64_t*>(dst + 0x28) = *reinterpret_cast<const uint64_t*>(src + 0x28);  // f28[0]
        *reinterpret_cast<uint64_t*>(dst + 0x30) = *reinterpret_cast<const uint64_t*>(src + 0x30);  // f28[1]
        *reinterpret_cast<uint64_t*>(dst + 0x38) = *reinterpret_cast<const uint64_t*>(src + 0x38);  // f38[0]
        *reinterpret_cast<uint64_t*>(dst + 0x40) = *reinterpret_cast<const uint64_t*>(src + 0x40);  // f38[1]
        *reinterpret_cast<uint64_t*>(dst + 0x47) = *reinterpret_cast<const uint64_t*>(src + 0x47);  // f38[2] (overlapping)
        frame->pool750_end += 0x58;  // 0x67b2bbc add qword ptr [rsi+0x758],0x58
    }

    // 0x67b2bd6..0x67b2c33: basic block 6
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2bd6-0x67b2bee
    
    // Compute pool750 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    // 0xFFFF8BA3 = -29725 (signed) but used as unsigned multiply
    uint32_t count750 = static_cast<uint32_t>((frame->pool750_end - frame->pool750_begin) >> 3);
    count750 = count750 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f10[0] + 0x14) = static_cast<uint16_t>(count750);  // 0x67b2c06 mov [rbp-0x2C],ax
    
    getDebugLogFn(logger)(logger, 0x4A);  // 0x67b2c0a-0x67b2c20

    // Check pool828: if (end == cap) grow via sub_6760e60 else end++
    // 0x67b2c23 mov rdx,[rsi+0x830] (end)
    // 0x67b2c2a cmp rdx,[rsi+0x838] (cap)
    if (frame->pool828_end == frame->pool828_cap) {
        // 0x67b2c3f..0x67b2c4c: basic block 8
        // 0x67b2c3f lea rcx,[rsi+0x828] (begin)
        // 0x67b2c46 call 0x6760E60
        sub_6760e60(&frame->pool828_begin);
    } else {
        // 0x67b2c33..0x67b2c3f: basic block 7
        // 0x67b2c33 inc rdx
        // 0x67b2c36 mov [rsi+0x830],rdx
        frame->pool828_end++;
    }

    // 0x67b2c4c..0x67b2d3d: basic block 9
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2c4c-0x67b2c64
    
    // Compute pool828 count: ~begin + end (bitwise not of begin + end)
    uint32_t count828 = ~frame->pool828_begin + static_cast<uint32_t>(frame->pool828_end);
    *reinterpret_cast<uint16_t*>(&stack.f20[0] + 0x0e) = static_cast<uint16_t>(count828);  // 0x67b2c73 mov [rbp-0x3E],ax
    
    // Call sub_675fb30 with pool648 and a3 (DrawItem*)
    // 0x67b2c77 lea rbx,[rsi+0x648] (pool648 begin)
    // 0x67b2c97 mov rcx,rbx
    // 0x67b2c9a mov rdx,rdi (a3)
    // 0x67b2c9d call 0x675FB30
    sub_675fb30(&frame->pool648_begin, a3);
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2ca3-0x67b2cbb
    
    // Compute pool648 count: ((end - begin) >> 3) * 0xFFFF8E39 - 1
    uint32_t count648 = static_cast<uint32_t>((frame->pool648_end - frame->pool648_begin) >> 3);
    count648 = count648 * 0xFFFF8E39 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f30[0] + 0x06) = static_cast<uint16_t>(count648);  // 0x67b2ce1 mov [rbp-0x16],ax
    
    // Call sub_675f3b0 with pool780 and a3 (DrawItem*)
    // 0x67b2ce5 lea rcx,[rsi+0x780] (pool780 begin)
    // 0x67b2cec call 0x675F3B0
    sub_675f3b0(&frame->pool780_begin, a3);
    
    stack.f78 = 0x2005021;  // 0x67b2cf1 mov qword ptr [rbp-0x58],0x2005021
    
    // Compute pool780 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count780 = static_cast<uint32_t>((frame->pool780_end - frame->pool780_begin) >> 3);
    count780 = count780 * 0xFFFF8BA3 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f40[0] + 0x06) = static_cast<uint16_t>(count780);  // 0x67b2d10 mov [rbp-0x30],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2d14-0x67b2d2a

    // Check pool768: if (end == cap) grow via sub_6760710 else append inline (0x88 bytes)
    // 0x67b2d2d mov rbx,[rsi+0x770] (end)
    // 0x67b2d34 cmp rbx,[rsi+0x778] (cap)
    if (frame->pool768_end == frame->pool768_cap) {
        // 0x67b2d77..0x67b2d8a: basic block 11
        // 0x67b2d77 lea rcx,[rsi+0x768] (begin)
        // 0x67b2d7e mov rdx,rbx (end)
        // 0x67b2d81 mov r8,rdi (dstPtr)
        // 0x67b2d84 call 0x6760710
        sub_6760710(&frame->pool768_begin, reinterpret_cast<void*>(frame->pool768_end), reinterpret_cast<const DestBuffer*>(dstPtr));
    } else {
        // 0x67b2d3d..0x67b2d77: basic block 10
        // rdi is reloaded from dstPtr at 0x67b2cbc (mov rdi, [rbp+0xD8])
        // 0x67b2d3d mov rax,[rdi] (dstPtr->f0 vtable)
        // 0x67b2d40 mov [rbx],rax (store at pool768_end)
        // 0x67b2d43 lea rcx,[rbx+8]
        // 0x67b2d47 lea rdx,[rdi+8] (dstPtr+8 = MoveStruct)
        // 0x67b2d4b call 0xE869FF0 (copy 0x78 bytes MoveStruct)
        const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(dstPtr);
        *reinterpret_cast<void**>(frame->pool768_end) = dstBuf->f0;
        sub_e869ff0(reinterpret_cast<void*>(frame->pool768_end + 8), reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(dstPtr) + 8));
        // 0x67b2d51 mov rax,[rdi+0x80] (dstPtr->f80)
        // 0x67b2d58 mov [rbx+0x80],rax
        // 0x67b2d5f mov qword ptr [rdi+0x80],0
        *reinterpret_cast<void**>(frame->pool768_end + 0x80) = dstBuf->f80;
        const_cast<DestBuffer*>(dstBuf)->f80 = nullptr;
        frame->pool768_end += 0x88;  // 0x67b2d6a add qword ptr [rsi+0x770],0x88
    }

    // 0x67b2d8a..0x67b2de7: basic block 12
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2d8a-0x67b2da2
    
    // Compute pool768 count: ((end - begin) >> 3) * 0xFFFFF0F1 - 1
    uint32_t count768 = static_cast<uint32_t>((frame->pool768_end - frame->pool768_begin) >> 3);
    count768 = count768 * 0xFFFFF0F1 - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x0e) = static_cast<uint16_t>(count768);  // 0x67b2dba mov [rbp-0x2E],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2dbe-0x67b2dd4

    // Check pool2D0: if (end == cap) grow via sub_6760e60 else end++
    // 0x67b2dd7 mov rdx,[rsi+0x2D8] (end)
    // 0x67b2dde cmp rdx,[rsi+0x2E0] (cap)
    if (frame->pool2D0_end == frame->pool2D0_cap) {
        // 0x67b2df3..0x67b2e00: basic block 14
        // 0x67b2df3 lea rcx,[rsi+0x2D0] (begin)
        // 0x67b2dfa call 0x6760E60
        sub_6760e60(&frame->pool2D0_begin);
    } else {
        // 0x67b2de7..0x67b2df3: basic block 13
        // 0x67b2de7 inc rdx
        // 0x67b2dea mov [rsi+0x2D8],rdx
        frame->pool2D0_end++;
    }

    // 0x67b2e00..0x67b2e8d: basic block 15
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2e00-0x67b2e18
    
    // Compute pool2D0 count: ~begin + end
    uint32_t count2D0 = ~frame->pool2D0_begin + static_cast<uint32_t>(frame->pool2D0_end);
    *reinterpret_cast<uint16_t*>(&stack.f60[0] + 0x10) = static_cast<uint16_t>(count2D0);  // 0x67b2e2e mov [rbp+0x34],ax
    
    // 0x67b2e27 mov rdx,[rbp+0xE0] (pool2E0_end = arg11)
    // 0x67b2e32 mov rcx,rsi
    // 0x67b2e35 add rcx,0x5D0 (pool5D0)
    // 0x67b2e3c call 0x678D690
    sub_678d690(&frame->pool5D0_begin);
    
    stack.f78 = 0x4000000042007021;  // 0x67b2e41 mov rax,0x4000000042007021; 0x67b2e4b mov [rbp-0x58],rax
    
    // Compute pool5D0 count: ((end - begin) >> 5) * 0xFFFFAAAB - 1
    uint32_t count5D0 = static_cast<uint32_t>((frame->pool5D0_end - frame->pool5D0_begin) >> 5);
    count5D0 = count5D0 * 0xFFFFAAAB - 1;
    *reinterpret_cast<uint16_t*>(&stack.f0[0] + 0x0a) = static_cast<uint16_t>(count5D0);  // 0x67b2e66 mov [rbp-0xC],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2e6a-0x67b2e80

    // Check pool8A0 (the vector at frame+0x8): if (end == cap) memcpy via sub_eec6ec0 else emplace via sub_5aba6d0
    // 0x67b2e83 mov rax,[rsi+8] (frame->f8)
    // 0x67b2e87 cmp rax,[rsi+0x10] (frame->f10)
    void* vecBegin = frame->f8;
    void* vecEnd = frame->f10;
    if (vecBegin == vecEnd) {
        // 0x67b2e8d..0x67b2ea9: basic block 16
        // 0x67b2e8d lea rdx,[rbp-0x58] (stack.f78 = 0x4000000042007021)
        // 0x67b2e91 mov r8d,0xC8 (200 bytes)
        // 0x67b2e97 mov rcx,rax (vecBegin)
        // 0x67b2e9a call 0xEEC6EC0 (memcpy)
        sub_eec6ec0(vecBegin, &stack.f78, 0xC8);
        // 0x67b2e9f add qword ptr [rsi+8],0xC8 (vecBegin += 0xC8)
        frame->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->f8) + 0xC8);
    } else {
        // 0x67b2ea9..0x67b2eb9: basic block 17
        // 0x67b2ea9 lea r8,[rbp-0x58]
        // 0x67b2ead mov rcx,rsi (frame)
        // 0x67b2eb0 mov rdx,rax (vecBegin)
        // 0x67b2eb3 call 0x5ABA6D0
        sub_5aba6d0(frame, vecBegin, &stack.f78);
    }

    // 0x67b2eb9..0x67b2ee0: basic block 18 (epilogue)
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67b2eb9-0x67b2ed1
    // return (void return)
}

} // namespace native::helpers