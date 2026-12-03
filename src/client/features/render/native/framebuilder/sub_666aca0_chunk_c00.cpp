// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 1/9
// CHUNK 0x666aca0..0x666ae72
// Unit U-EX4.666aca0.c00 -- sub_666aca0 chunk 1/9: prologue, dispatch, tags 0/4/2/3.
// Range 0x666aca0..0x666ae72 (0x1d2 bytes). Static inline step function; live state in
// ChunkState_666aca0_c00 (docs/functions/0x666aca0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c00.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0x666aca0 0x666aca0 0x666ae72.
// Every instruction of [0x666aca0, 0x666ae72), copied from rdis `dis 0x666aca0 <n>`.
// First instruction: 0x666aca0  push rbp
// Last instruction:  0x666ae6d  jmp 0x666CAEB (range end 0x666ae72 is exclusive).
0x666aca0  push rbp
0x666aca1  push r15
0x666aca3  push r14
0x666aca5  push r13
0x666aca7  push r12
0x666aca9  push rsi
0x666acaa  push rdi
0x666acab  push rbx
0x666acac  sub rsp,0x738
0x666acb3  lea rbp,[rsp+0x80]
0x666acbb  movaps [rbp+0x6A0],xmm8
0x666acc3  movaps [rbp+0x690],xmm7
0x666acca  movaps [rbp+0x680],xmm6
0x666acd1  mov qword ptr [rbp+0x678],0xFFFFFFFFFFFFFFFE
0x666acdc  movzx eax,byte ptr [r8+8]
0x666ace1  cmp rax,8
0x666ace5  ja 0x6670C35
0x666aceb  mov r12,rdx
0x666acee  mov rbx,rcx
0x666acf1  mov r15,[r8]
0x666acf4  lea rcx,[0xF2BF49C]
0x666acfb  movsxd rax,[rcx+rax*4]
0x666acff  add rax,rcx
0x666ad02  jmp rax
0x666ad04  mov rcx,rbx
0x666ad07  mov rdx,r12
0x666ad0a  mov r8,r15
0x666ad0d  movaps xmm6,[rbp+0x680]
0x666ad14  movaps xmm7,[rbp+0x690]
0x666ad1b  movaps xmm8,[rbp+0x6A0]
0x666ad23  add rsp,0x738
0x666ad2a  pop rbx
0x666ad2b  pop rdi
0x666ad2c  pop rsi
0x666ad2d  pop r12
0x666ad2f  pop r13
0x666ad31  pop r14
0x666ad33  pop r15
0x666ad35  pop rbp
0x666ad36  jmp 0x673D150
0x666ad3b  mov rdx,[r15]
0x666ad3e  cmp qword ptr [rdx+0x28],0
0x666ad43  je 0x6670032
0x666ad49  cmp qword ptr [rdx+0x38],0
0x666ad4e  je 0x6670032
0x666ad54  cmp qword ptr [rdx+0x48],0
0x666ad59  je 0x6670032
0x666ad5f  mov r9,[r15+8]
0x666ad63  mov rax,[r15+0x10]
0x666ad67  cmp dword ptr [r12+0x70],1
0x666ad6d  jne 0x666B65D
0x666ad73  mov [rsp+0x20],rax
0x666ad78  mov rcx,r12
0x666ad7b  mov r8,r15
0x666ad7e  call 0x66A9D50
0x666ad83  jmp 0x6670032
0x666ad88  mov rcx,rbx
0x666ad8b  mov rdx,r12
0x666ad8e  mov r8,r15
0x666ad91  movaps xmm6,[rbp+0x680]
0x666ad98  movaps xmm7,[rbp+0x690]
0x666ad9f  movaps xmm8,[rbp+0x6A0]
0x666ada7  add rsp,0x738
0x666adae  pop rbx
0x666adaf  pop rdi
0x666adb0  pop rsi
0x666adb1  pop r12
0x666adb3  pop r13
0x666adb5  pop r14
0x666adb7  pop r15
0x666adb9  pop rbp
0x666adba  jmp 0x67417F0
0x666adbf  movzx r13d,byte ptr [r15]
0x666adc3  movups xmm6,[r15+4]
0x666adc8  mov ecx,0x9D0
0x666adcd  add rcx,[r12+0x10]
0x666add2  call 0x5ABA5C0
0x666add7  mov rsi,rax
0x666adda  xorps xmm0,xmm0
0x666addd  movups [rbp+0x4A8],xmm0
0x666ade4  movups [rbp+0x498],xmm0
0x666adeb  movups [rbp+0x488],xmm0
0x666adf2  movups [rbp+0x478],xmm0
0x666adf9  movups [rbp+0x468],xmm0
0x666ae00  movups [rbp+0x458],xmm0
0x666ae07  movups [rbp+0x448],xmm0
0x666ae0e  movups [rbp+0x438],xmm0
0x666ae15  movups [rbp+0x428],xmm0
0x666ae1c  movups [rbp+0x418],xmm0
0x666ae23  movups [rbp+0x408],xmm0
0x666ae2a  movups [rbp+0x3F8],xmm0
0x666ae31  mov rcx,[0x1233E1B0]
0x666ae38  mov rax,[rcx]
0x666ae3b  mov rax,[rax+0x10]
0x666ae3f  mov dl,0x4A
0x666ae41  call qword ptr [0xF99FFA0]
0x666ae47  mov r8d,eax
0x666ae4a  mov rdi,[rsi+0x338]
0x666ae51  cmp rdi,[rsi+0x340]
0x666ae58  je 0x666B3E0
0x666ae5e  mov [rdi],r13b
0x666ae61  movups [rdi+4],xmm6
0x666ae65  add qword ptr [rsi+0x338],0x14
0x666ae6d  jmp 0x666CAEB
#endif

namespace native { namespace framebuilder {

// 0x666aca0..0x666ae72 -- prologue, dispatch, tags 0/4/2/3.
// Entry state lives in *s (entry RCX/RDX/R8 already bound to builder/frame_ctx/variant).
// Every path ends in a transfer out of the chunk range, reported via s->nextRva/s->transfer:
//   tag > 8         -> 0x6670C35   (late error handler, outside this chunk)
//   tag 1/5/6/7/8   -> jump-table targets 0x666aEC2/0x666AFDE/0x666B143/0x666AE72/0x666B316 (outside this chunk)
//   tag 0           -> 0x673D150    (tail jmp, outside this chunk)
//   tag 2           -> 0x67417F0    (tail jmp, outside this chunk)
//   tag 4           -> 0x6670032 or 0x666B65D (outside this chunk)
//   tag 3           -> 0x666B3E0 or 0x666CAEB (outside this chunk)
static inline void sub_666aca0_chunk_c00_step(ChunkState_666aca0_c00* s) {
    // 0x666aca0..0x666acd2: prologue (pushes, sub rsp,0x738, lea rbp,[rsp+0x80],
    //                         xmm6-8 save slots, stack cookie).
    s->xmm8Save[0] = s->xmm8[0]; s->xmm8Save[1] = s->xmm8[1];   // 0x666acbb  movaps [rbp+0x6A0],xmm8
    s->xmm7Save[0] = s->xmm7[0]; s->xmm7Save[1] = s->xmm7[1];   // 0x666acc3  movaps [rbp+0x690],xmm7
    s->xmm6Save[0] = s->xmm6[0]; s->xmm6Save[1] = s->xmm6[1];   // 0x666acca  movaps [rbp+0x680],xmm6
    s->cookie678 = kCookieValue;                                 // 0x666acd1  mov qword ptr [rbp+0x678],0xFFFFFFFFFFFFFFFE
    s->tag = *reinterpret_cast<const std::uint8_t*>(
                 reinterpret_cast<const char*>(s->variant) + 8); // 0x666acdc  movzx eax,byte ptr [r8+8]
    // 0x666ace1  cmp rax,8 ; 0x666ace5  ja 0x6670C35  (tag out of range -> late error handler)
    if (s->tag > kTagBound) {
        s->nextRva = 0x6670C35;
        s->transfer = true;
        return;
    }
    // 0x666aceb  mov r12,rdx ; 0x666acee  mov rbx,rcx ; 0x666acf1  mov r15,[r8]
    s->r12 = s->frame_ctx;
    s->rbx = s->builder;
    s->r15 = *reinterpret_cast<void**>(s->variant);
    // 0x666acf4  lea rcx,[0xF2BF49C] ; movsxd rax,[rcx+rax*4] ; add rax,rcx ; jmp rax
    // Jump table at 0xF2BF49C (9 s32 offsets, base = table address), resolved targets:
    // 0 -> 0x666ad04, 1 -> 0x666aec2, 2 -> 0x666ad88, 3 -> 0x666adbf,
    // 4 -> 0x666ad3b, 5 -> 0x666afde, 6 -> 0x666b143, 7 -> 0x666ae72, 8 -> 0x666b316
    if (s->tag == 0) {
        // 0x666ad04..0x666ad37: tag 0 tail -- reload xmm6-8, teardown, jmp 0x673D150
        s->xmm6[0] = s->xmm6Save[0]; s->xmm6[1] = s->xmm6Save[1];   // 0x666ad0d  movaps xmm6,[rbp+0x680]
        s->xmm7[0] = s->xmm7Save[0]; s->xmm7[1] = s->xmm7Save[1];   // 0x666ad14  movaps xmm7,[rbp+0x690]
        s->xmm8[0] = s->xmm8Save[0]; s->xmm8[1] = s->xmm8Save[1];   // 0x666ad1b  movaps xmm8,[rbp+0x6A0]
        // 0x666ad23  add rsp,0x738 ; pops rbx,rdi,rsi,r12,r13,r14,r15,rbp (teardown; state holds the regs)
        s->nextRva = 0x673D150;                                      // 0x666ad36  jmp 0x673D150
        s->transfer = true;
        return;
    }
    if (s->tag == 2) {
        // 0x666ad88..0x666adbb: tag 2 tail -- reload xmm6-8, teardown, jmp 0x67417F0
        s->xmm6[0] = s->xmm6Save[0]; s->xmm6[1] = s->xmm6Save[1];   // 0x666ad91  movaps xmm6,[rbp+0x680]
        s->xmm7[0] = s->xmm7Save[0]; s->xmm7[1] = s->xmm7Save[1];   // 0x666ad98  movaps xmm7,[rbp+0x690]
        s->xmm8[0] = s->xmm8Save[0]; s->xmm8[1] = s->xmm8Save[1];   // 0x666ad9f  movaps xmm8,[rbp+0x6A0]
        s->nextRva = 0x67417F0;                                      // 0x666adba  jmp 0x67417F0
        s->transfer = true;
        return;
    }
    if (s->tag == 3) {
        // 0x666adbf..0x666ae6d: tag 3 block (FullscreenEffect/EditorHighlight shared setup)
        // 0x666adbf  movzx r13d,byte ptr [r15]
        s->r13b = *reinterpret_cast<const std::uint8_t*>(s->r15);
        // 0x666adc3  movups xmm6,[r15+4]
        s->xmm6[0] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(s->r15) + 4);
        s->xmm6[1] = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(s->r15) + 12);
        // 0x666adc8  mov ecx,0x9D0 ; 0x666adcd  add rcx,[r12+0x10]
        void* rcx = reinterpret_cast<void*>(
            0x9D0ULL + *reinterpret_cast<const std::uintptr_t*>(
                reinterpret_cast<const char*>(s->r12) + 0x10));
        // 0x666add2  call 0x5ABA5C0   (ThreadLocalObject_get; return value -> RSI)
        void* rsi = native::ThreadLocalObject_get(rcx);
        // 0x666adda  xorps xmm0,xmm0 ; 0x666addd..0x666ae2a  twelve movups zero [rbp+0x3F8..0x4B8]
        s->frame[kFrameIndex(0x4A8)] = 0; s->frame[kFrameIndex(0x4A8) + 1] = 0;  // 0x666addd  movups [rbp+0x4A8],xmm0
        s->frame[kFrameIndex(0x498)] = 0; s->frame[kFrameIndex(0x498) + 1] = 0;  // 0x666ade4  movups [rbp+0x498],xmm0
        s->frame[kFrameIndex(0x488)] = 0; s->frame[kFrameIndex(0x488) + 1] = 0;  // 0x666adeb  movups [rbp+0x488],xmm0
        s->frame[kFrameIndex(0x478)] = 0; s->frame[kFrameIndex(0x478) + 1] = 0;  // 0x666adf2  movups [rbp+0x478],xmm0
        s->frame[kFrameIndex(0x468)] = 0; s->frame[kFrameIndex(0x468) + 1] = 0;  // 0x666adf9  movups [rbp+0x468],xmm0
        s->frame[kFrameIndex(0x458)] = 0; s->frame[kFrameIndex(0x458) + 1] = 0;  // 0x666ae00  movups [rbp+0x458],xmm0
        s->frame[kFrameIndex(0x448)] = 0; s->frame[kFrameIndex(0x448) + 1] = 0;  // 0x666ae07  movups [rbp+0x448],xmm0
        s->frame[kFrameIndex(0x438)] = 0; s->frame[kFrameIndex(0x438) + 1] = 0;  // 0x666ae0e  movups [rbp+0x438],xmm0
        s->frame[kFrameIndex(0x428)] = 0; s->frame[kFrameIndex(0x428) + 1] = 0;  // 0x666ae15  movups [rbp+0x428],xmm0
        s->frame[kFrameIndex(0x418)] = 0; s->frame[kFrameIndex(0x418) + 1] = 0;  // 0x666ae1c  movups [rbp+0x418],xmm0
        s->frame[kFrameIndex(0x408)] = 0; s->frame[kFrameIndex(0x408) + 1] = 0;  // 0x666ae23  movups [rbp+0x408],xmm0
        s->frame[kFrameIndex(0x3F8)] = 0; s->frame[kFrameIndex(0x3F8) + 1] = 0;  // 0x666ae2a  movups [rbp+0x3F8],xmm0
        // 0x666ae31  mov rcx,[0x1233E1B0] ; 0x666ae38  mov rax,[rcx] ; 0x666ae3b  mov rax,[rax+0x10]
        void* gObj = native::gameData<void*>(kGlobalObjectRva);
        void** vtable = *reinterpret_cast<void***>(gObj);
        using SlotFn = std::uintptr_t (*)(void*, std::uintptr_t);
        auto target = reinterpret_cast<SlotFn>(vtable[kVtableSlotOff / sizeof(void*)]);
        // 0x666ae3f  mov dl,0x4A ; 0x666ae41  call qword ptr [0xF99FFA0]
        // The slot holds sub_eea6040 (boundary/vendor), a jmp-rax thunk, so the call
        // invokes rax = vtable[2] with rcx=*0x1233E1B0. RDX high bits are undefined here
        // (caller-saved, clobbered by sub_5aba5c0); only DL=0x4A is set by the original.
        const std::uintptr_t rdxArg = 0x4A;
        std::uintptr_t rax = target(gObj, rdxArg);
        // 0x666ae47  mov r8d,eax  (dead: control transfers out next)
        std::uint32_t r8d = static_cast<std::uint32_t>(rax);
        (void)r8d;
        // 0x666ae4a  mov rdi,[rsi+0x338]
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + kPassObjTargetOff);
        // 0x666ae51  cmp rdi,[rsi+0x340] ; je 0x666B3E0
        if (rdi == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + kPassObjEndOff)) {
            s->nextRva = 0x666B3E0;
            s->transfer = true;
            return;
        }
        // 0x666ae5e  mov [rdi],r13b
        *reinterpret_cast<std::uint8_t*>(rdi) = s->r13b;
        // 0x666ae61  movups [rdi+4],xmm6
        {
            std::uint64_t* p = reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 4);
            p[0] = s->xmm6[0];
            p[1] = s->xmm6[1];
        }
        // 0x666ae65  add qword ptr [rsi+0x338],0x14
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + kPassObjTargetOff) += kStride;
        // 0x666ae6d  jmp 0x666CAEB
        s->nextRva = 0x666CAEB;
        s->transfer = true;
        return;
    }
    if (s->tag == 4) {
        // 0x666ad3b..0x666ad83: tag 4 block
        // 0x666ad3b  mov rdx,[r15]
        void* rdx = *reinterpret_cast<void**>(s->r15);
        // 0x666ad3e  cmp qword ptr [rdx+0x28],0 ; je 0x6670032
        if (*reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const char*>(rdx) + 0x28) == 0) {
            s->nextRva = 0x6670032;
            s->transfer = true;
            return;
        }
        // 0x666ad49  cmp qword ptr [rdx+0x38],0 ; je 0x6670032
        if (*reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const char*>(rdx) + 0x38) == 0) {
            s->nextRva = 0x6670032;
            s->transfer = true;
            return;
        }
        // 0x666ad54  cmp qword ptr [rdx+0x48],0 ; je 0x6670032
        if (*reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const char*>(rdx) + 0x48) == 0) {
            s->nextRva = 0x6670032;
            s->transfer = true;
            return;
        }
        // 0x666ad5f  mov r9,[r15+8] ; 0x666ad63  mov rax,[r15+0x10]
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s->r15) + 8);
        void* stackArg = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s->r15) + 0x10);
        // 0x666ad67  cmp dword ptr [r12+0x70],1 ; jne 0x666B65D
        if (*reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(s->r12) + kFrameCtxFlagOff) != 1u) {
            s->nextRva = 0x666B65D;
            s->transfer = true;
            return;
        }
        // 0x666ad73  mov [rsp+0x20],rax  (5th stack argument)
        // 0x666ad78  mov rcx,r12 ; 0x666ad7b  mov r8,r15 ; 0x666ad7e  call 0x66A9D50
        native::sub_66a9d50(s->r12, rdx, s->r15, r9, stackArg);
        // 0x666ad83  jmp 0x6670032
        s->nextRva = 0x6670032;
        s->transfer = true;
        return;
    }
    // 0x666acff  add rax,rcx ; jmp rax -- tags 1/5/6/7/8: targets outside this chunk
    s->nextRva = kJtTarget[s->tag];
    s->transfer = true;
    return;
}

LIFT_FN(sub_666aca0_chunk_c00, "sub_666aca0 chunk 0x666aca0..0x666ae72", 0x666aca0,
        sub_666aca0_chunk_c00_step, nullptr);

} } // namespace native::framebuilder
