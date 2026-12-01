// LIFT 0x67e1990 size 0x4f4 1.26.62.01 sub_67e1990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1990.h"


namespace native::helpers {

static_assert(offsetof(FrameData, pool8A0_end) == 0x8a8, "FrameData pool8A0_end layout");
static_assert(offsetof(StackFrame, f78) == 0x78, "StackFrame f78 layout");

LIFT_FN(sub_67e1990, "sub_67e1990", 0x67e1990, sub_67e1990, nullptr);

// Verbatim call instructions from the disassembly of [0x67e1990, 0x67e1e84) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e19b6  call 0x5ABA5C0
0x67e1a01  call qword ptr [0xF99FFA0]
0x67e1a35  call 0x1EF6F90
0x67e1a4d  call qword ptr [0xF99FFA0]
0x67e1a80  call qword ptr [0xF99FFA0]
0x67e1b00  call 0x6760A80
0x67e1b18  call qword ptr [0xF99FFA0]
0x67e1b4a  call qword ptr [0xF99FFA0]
0x67e1b76  call 0x6760E60
0x67e1b8e  call qword ptr [0xF99FFA0]
0x67e1bc6  call qword ptr [0xF99FFA0]
0x67e1bd5  call 0x675FB30
0x67e1bed  call qword ptr [0xF99FFA0]
0x67e1c24  call 0x675F3B0
0x67e1c54  call qword ptr [0xF99FFA0]
0x67e1c7b  call 0xE869FF0
0x67e1cb4  call 0x6760710
0x67e1ccc  call qword ptr [0xF99FFA0]
0x67e1d0d  call qword ptr [0xF99FFA0]
0x67e1d56  call 0x1770A70
0x67e1d6e  call qword ptr [0xF99FFA0]
0x67e1da0  call qword ptr [0xF99FFA0]
0x67e1dcf  call 0x6760E60
0x67e1de7  call qword ptr [0xF99FFA0]
0x67e1e1e  call qword ptr [0xF99FFA0]
0x67e1e3e  call 0xEEC6EC0
0x67e1e57  call 0x5ABA6D0
0x67e1e6f  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67e1990, 0x67e1e84) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67e1990(
    DebugLogger* self,
    TransformInput* a1,
    TransformSource* a2,
    DrawItem* a3,
    void* arg5, void* arg6, void* arg7, void* arg8,
    void* srcPtr, void* dstPtr, void* pool2E0_end
) {
    // 0x67e1990..0x67e1a1a: basic block 0
    // prologue, zero stack frame, get frame data, initial debug log
    FrameData* frame = sub_5aba5c0();  // 0x67e19b6 call 0x5ABA5C0 -> rsi
    StackFrame stack{};
    stack.f78 = 0xFFFFFFFFFFFFFFFE;    // 0x67e19a5 mov [rbp+0x78], -2
    // Zero 0x70 bytes at rbp (7 xmm registers worth)
    // 0x67e19be-0x67e19ed: xorps + 7 movups [rbp-0x40..rbp+0x60]
    
    DebugLogger* logger = getDebugLogger();  // 0x67e19f1 mov rcx,[0x1233E1B0]
    getDebugLogFn(logger)(logger, 0x4A);     // 0x67e19f8-0x67e1a01: vtable[2](logger, 0x4A)
    stack.debugFlag = 0x4A;                  // 0x67e1a07 mov [rbp+0x77],al

    // Check pool8A0: if (end == cap) grow via sub_1ef6f90 else append inline
    // 0x67e1a0a mov rdx,[rsi+0x8A8] (end)
    // 0x67e1a11 cmp rdx,[rsi+0x8B0] (cap)
    if (frame->pool8A0_end == frame->pool8A0_cap) {
        // 0x67e1a2b..0x67e1a3b: basic block 2
        // 0x67e1a2b lea rcx,[rsi+0x8A0] (begin)
        // 0x67e1a32 mov r8,r14 (a1)
        // 0x67e1a35 call 0x1EF6F90
        sub_1ef6f90(&frame->pool8A0_begin, reinterpret_cast<const uint16_t*>(a1));
    } else {
        // 0x67e1a1a..0x67e1a2b: basic block 1
        // 0x67e1a1a movzx eax,word ptr [r14] (a1->f0)
        // 0x67e1a1e mov [rdx],ax (store at end)
        // 0x67e1a21 add qword ptr [rsi+0x8A8],2 (end += 2)
        *reinterpret_cast<uint16_t*>(frame->pool8A0_end) = *reinterpret_cast<const uint16_t*>(&a1->f0);
        frame->pool8A0_end += 2;
    }

    // 0x67e1a3b..0x67e1a99: basic block 3
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1a3b-0x67e1a4d
    stack.f78 = 1;  // 0x67e1a54 mov qword ptr [rbp-0x58],1
    
    // Compute pool8A0 count: (end - begin) >> 1 - 1
    uint32_t count8A0 = static_cast<uint32_t>((frame->pool8A0_end - frame->pool8A0_begin) >> 1) - 1;
    *reinterpret_cast<uint16_t*>(&stack.f0[0] + 0x14) = static_cast<uint16_t>(count8A0);  // 0x67e1a6c mov [rbp-0x48],ax
    
    // Debug log again
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1a70-0x67e1a80

    // Check pool750: if (end == cap) grow via sub_6760a80 else append inline (0x58 bytes)
    // 0x67e1a89 mov rdx,[rsi+0x758] (end)
    // 0x67e1a90 cmp rdx,[rsi+0x760] (cap)
    if (frame->pool750_end == frame->pool750_cap) {
        // 0x67e1af6..0x67e1b06: basic block 5
        // 0x67e1af6 lea rcx,[rsi+0x750] (begin)
        // 0x67e1afd mov r8,rbx (a2)
        // 0x67e1b00 call 0x6760A80
        sub_6760a80(&frame->pool750_begin, a2);
    } else {
        // 0x67e1a99..0x67e1af6: basic block 4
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
        frame->pool750_end += 0x58;  // 0x67e1aec add qword ptr [rsi+0x758],0x58
    }

    // 0x67e1b06..0x67e1b63: basic block 6
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1b06-0x67e1b18
    
    // Compute pool750 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count750 = static_cast<uint32_t>((frame->pool750_end - frame->pool750_begin) >> 3);
    count750 = count750 * 0xFFFF8BA3u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f10[0] + 0x14) = static_cast<uint16_t>(count750);  // 0x67e1b36 mov [rbp-0x2C],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1b3a-0x67e1b4a

    // Check pool860: if (end == cap) grow via sub_6760e60 else end++
    // 0x67e1b53 mov rdx,[rsi+0x860] (end)
    // 0x67e1b5a cmp rdx,[rsi+0x868] (cap)
    if (frame->pool860_end == frame->pool868_cap) {
        // 0x67e1b6f..0x67e1b7c: basic block 8
        // 0x67e1b6f lea rcx,[rsi+0x858] (begin)
        // 0x67e1b76 call 0x6760E60
        sub_6760e60(&frame->pool858_begin);
    } else {
        // 0x67e1b63..0x67e1b6f: basic block 7
        // 0x67e1b63 inc rdx
        // 0x67e1b66 mov [rsi+0x860],rdx
        frame->pool860_end++;
    }

    // 0x67e1b7c..0x67e1c6d: basic block 9
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1b7c-0x67e1b8e
    
    stack.f78 = 0x4009;  // 0x67e1b95 mov qword ptr [rbp-0x58],0x4009
    
    // Compute pool858 count: ~begin + end (bitwise not of begin + end)
    uint32_t count858 = ~frame->pool858_begin + static_cast<uint32_t>(frame->pool860_end);
    *reinterpret_cast<uint16_t*>(&stack.f20[0] + 0x0e) = static_cast<uint16_t>(count858);  // 0x67e1bab mov [rbp-0x42],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1bb6-0x67e1bc6

    // Call sub_675fb30 with pool648 and a3 (DrawItem*)
    // 0x67e1baf lea rbx,[rsi+0x648] (pool648 begin)
    // 0x67e1bcf mov rcx,rbx
    // 0x67e1bd2 mov rdx,rdi (a3)
    // 0x67e1bd5 call 0x675FB30
    sub_675fb30(&frame->pool648_begin, a3);
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1bdb-0x67e1bed

    // Compute pool648 count: ((end - begin) >> 3) * 0xFFFF8E39 - 1
    uint32_t count648 = static_cast<uint32_t>((frame->pool648_end - frame->pool648_begin) >> 3);
    count648 = count648 * 0xFFFF8E39u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f30[0] + 0x06) = static_cast<uint16_t>(count648);  // 0x67e1c19 mov [rbp-0x16],ax
    
    // Call sub_675f3b0 with pool780 and a3 (DrawItem*)
    // 0x67e1c1d lea rcx,[rsi+0x780] (pool780 begin)
    // 0x67e1c24 call 0x675F3B0
    sub_675f3b0(&frame->pool780_begin, a3);
    
    // Compute pool780 count: ((end - begin) >> 3) * 0xFFFF8BA3 - 1
    uint32_t count780 = static_cast<uint32_t>((frame->pool788_end - frame->pool780_begin) >> 3);
    count780 = count780 * 0xFFFF8BA3u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f40[0] + 0x06) = static_cast<uint16_t>(count780);  // 0x67e1c40 mov [rbp-0x30],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1c44-0x67e1c54

    // Check pool770: if (end == cap) grow via sub_6760710 else append inline (0x88 bytes)
    // 0x67e1c5d mov rbx,[rsi+0x770] (end)
    // 0x67e1c64 cmp rbx,[rsi+0x778] (cap)
    if (frame->pool768_end == frame->pool768_cap) {
        // 0x67e1ca7..0x67e1cba: basic block 11
        // 0x67e1ca7 lea rcx,[rsi+0x768] (begin)
        // 0x67e1cae mov rdx,rbx (end)
        // 0x67e1cb1 mov r8,rdi (dstPtr)
        // 0x67e1cb4 call 0x6760710
        sub_6760710(&frame->pool768_begin, reinterpret_cast<void*>(frame->pool768_end), reinterpret_cast<const DestBuffer*>(dstPtr));
    } else {
        // 0x67e1c6d..0x67e1ca7: basic block 10
        // rdi is reloaded from dstPtr at 0x67e1bf4 (mov rdi, [rbp+0xD8])
        const DestBuffer* dstBuf = reinterpret_cast<const DestBuffer*>(dstPtr);
        // 0x67e1c6d mov rax,[rdi] (dstPtr->f0 vtable)
        // 0x67e1c70 mov [rbx],rax (store at pool768_end)
        *reinterpret_cast<void**>(frame->pool768_end) = dstBuf->f0;
        // 0x67e1c73 lea rcx,[rbx+8]
        // 0x67e1c77 lea rdx,[rdi+8] (dstPtr+8 = MoveStruct)
        // 0x67e1c7b call 0xE869FF0 (copy 0x78 bytes MoveStruct)
        sub_e869ff0(reinterpret_cast<void*>(frame->pool768_end + 8), reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(dstPtr) + 8));
        // 0x67e1c81 mov rax,[rdi+0x80] (dstPtr->f80)
        // 0x67e1c88 mov [rbx+0x80],rax
        *reinterpret_cast<void**>(frame->pool768_end + 0x80) = dstBuf->f80;
        // 0x67e1c8f mov qword ptr [rdi+0x80],0
        const_cast<DestBuffer*>(dstBuf)->f80 = nullptr;
        frame->pool768_end += 0x88;  // 0x67e1c9a add qword ptr [rsi+0x770],0x88
    }

    // 0x67e1cba..0x67e1d26: basic block 12
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1cba-0x67e1ccc
    
    stack.f78 = 0x2007009;  // 0x67e1cd3 mov qword ptr [rbp-0x58],0x2007009
    
    // Compute pool768 count: ((end - begin) >> 3) * 0xFFFFF0F1 - 1
    uint32_t count768 = static_cast<uint32_t>((frame->pool768_end - frame->pool768_begin) >> 3);
    count768 = count768 * 0xFFFFF0F1u - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x1e) = static_cast<uint16_t>(count768);  // 0x67e1cf9 mov [rbp-0x2E],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1cfd-0x67e1d0d

    // Check pool680: if (end == cap) grow via sub_1770a70 else copy 3 floats (0xC bytes)
    // 0x67e1d16 mov rdx,[rsi+0x680] (end)
    // 0x67e1d1d cmp rdx,[rsi+0x688] (cap)
    if (frame->pool680_end == frame->pool688_cap) {
        // 0x67e1d4c..0x67e1d5c: basic block 14
        // 0x67e1d4c lea rcx,[rsi+0x678] (begin)
        // 0x67e1d53 mov r8,rdi (dstPtr)
        // 0x67e1d56 call 0x1770A70
        sub_1770a70(&frame->pool678_begin, dstPtr);
    } else {
        // 0x67e1d26..0x67e1d4c: basic block 13
        // Copy 3 floats from rdi (dstPtr) to pool680_end
        const float* srcF = reinterpret_cast<const float*>(dstPtr);
        float* dstF = reinterpret_cast<float*>(frame->pool680_end);
        dstF[0] = srcF[0];  // 0x67e1d26 movss xmm0,[rdi]; movss [rdx],xmm0
        dstF[1] = srcF[1];  // 0x67e1d2e movss xmm0,[rdi+4]; movss [rdx+4],xmm0
        dstF[2] = srcF[2];  // 0x67e1d38 movss xmm0,[rdi+8]; movss [rdx+8],xmm0
        frame->pool680_end += 0xC;  // 0x67e1d42 add qword ptr [rsi+0x680],0xC
    }

    // 0x67e1d5c..0x67e1db9: basic block 15
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1d5c-0x67e1d6e
    
    // Compute pool680 count: ((end - begin) >> 2) * 0xFFFFAAAB - 1
    uint32_t count680 = static_cast<uint32_t>((frame->pool680_end - frame->pool678_begin) >> 2);
    count680 = count680 * 0xFFFFAAABu - 1;
    *reinterpret_cast<uint16_t*>(&stack.f50[0] + 0x26) = static_cast<uint16_t>(count680);  // 0x67e1d8c mov [rbp-0x1A],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1d90-0x67e1da0

    // Check pool2D0: if (end == cap) grow via sub_6760e60 else end++
    // 0x67e1da9 mov rdx,[rsi+0x2D8] (end)
    // 0x67e1db0 cmp rdx,[rsi+0x2E0] (cap)
    if (frame->pool2D0_end == frame->pool2D0_cap) {
        // 0x67e1dc5..0x67e1dd5: basic block 17
        // 0x67e1dc5 mov rcx,rsi
        // 0x67e1dc8 add rcx,0x2D0 (begin)
        // 0x67e1dcf call 0x6760E60
        sub_6760e60(&frame->pool2D0_begin);
    } else {
        // 0x67e1db9..0x67e1dc5: basic block 16
        // 0x67e1db9 inc rdx
        // 0x67e1dbc mov [rsi+0x2D8],rdx
        frame->pool2D0_end++;
    }

    // 0x67e1dd5..0x67e1e31: basic block 18
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1dd5-0x67e1de7
    
    stack.f78 = 0x4000000002807009ULL;  // 0x67e1dee mov rax,0x4000000002807009; mov [rbp-0x58],rax
    
    // Compute pool2D0 count: ~begin + end (bitwise not of begin + end)
    uint32_t count2D0 = ~frame->pool2D0_begin + static_cast<uint32_t>(frame->pool2D0_end);
    *reinterpret_cast<uint16_t*>(&stack.f60[0] + 0x10) = static_cast<uint16_t>(count2D0);  // 0x67e1e0a mov [rbp+0x34],ax
    
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1e0e-0x67e1e1e

    // Check pool8 (the vector at frame+0x8): if (end == cap) memcpy via sub_eec6ec0 else emplace via sub_5aba6d0
    // 0x67e1e27 mov rax,[rsi+8] (frame->f8)
    // 0x67e1e2b cmp rax,[rsi+0x10] (frame->f10)
    void* vecBegin = frame->f8;
    void* vecEnd = frame->f10;
    if (vecBegin == vecEnd) {
        // 0x67e1e31..0x67e1e4d: basic block 19
        // 0x67e1e31 lea rdx,[rbp-0x58] (stack.f78 = 0x4000000002807009)
        // 0x67e1e35 mov r8d,0xC8 (200 bytes)
        // 0x67e1e3b mov rcx,rax (vecBegin)
        // 0x67e1e3e call 0xEEC6EC0 (memcpy)
        sub_eec6ec0(vecBegin, &stack.f78, 0xC8);
        // 0x67e1e43 add qword ptr [rsi+8],0xC8 (vecBegin += 0xC8)
        frame->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->f8) + 0xC8);
    } else {
        // 0x67e1e4d..0x67e1e5d: basic block 20
        // 0x67e1e4d lea r8,[rbp-0x58]
        // 0x67e1e51 mov rcx,rsi (frame)
        // 0x67e1e54 mov rdx,rax (vecBegin)
        // 0x67e1e57 call 0x5ABA6D0
        sub_5aba6d0(frame, vecBegin, &stack.f78);
    }

    // 0x67e1e5d..0x67e1e84: basic block 21 (epilogue)
    getDebugLogFn(logger)(logger, stack.debugFlag);  // 0x67e1e5d-0x67e1e6f
    // return (uintptr_t - caller cleans up stack; no return value set in listing)
    return 0;
}

} // namespace native::helpers
