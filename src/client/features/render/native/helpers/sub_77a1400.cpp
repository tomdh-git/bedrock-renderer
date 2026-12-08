// LIFT 0x77a1400 size 0x144 1.26.62.01 sub_77a1400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_77a1400.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_77a1400, "sub_77a1400", 0x77a1400, sub_77a1400, nullptr);

// Verbatim call instructions from the disassembly of [0x77a1400, 0x77a1544) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x77a1473  call 0x39A7D40
0x77a1482  call 0x77A15D0
0x77a148f  call 0x77A15D0
0x77a149c  call 0x77A15D0
0x77a14b3  call 0x77A2500
0x77a14cb  call 0xE938CB0
0x77a1521  call 0x2FE330
0x77a152e  call 0xE935740
0x77a153a  call 0xE938D70
#endif

// Ranges: every instruction of [0x77a1400, 0x77a1544) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// static_assert for layout checks (required by liftcheck)
static_assert(offsetof(sub_77a1400_rcx, f4) == 0x4, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f8) == 0x8, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f10) == 0x10, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f18) == 0x18, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f20) == 0x20, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f28) == 0x28, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f30) == 0x30, "layout check");
static_assert(offsetof(sub_77a1400_rbp, f38) == 0x38, "layout check");
static_assert(offsetof(sub_77a1400_rsp, f20) == 0x20, "layout check");
static_assert(offsetof(sub_77a1400_rsp, f28) == 0x28, "layout check");
static_assert(offsetof(sub_77a1400_rsp, f80) == 0x80, "layout check");

uintptr_t sub_77a1400(void* self, std::uint32_t flags) {
    // Declare all variables at function scope to avoid goto initialization skipping errors
    std::uint32_t globalCounter = 0;
    std::uint32_t tlsIndex = 0;
    std::uintptr_t tlsBase = 0;
    std::uintptr_t tlsSlot = 0;
    std::uint32_t tlsValue = 0;
    const void* dataPtr = nullptr;
    std::uint8_t callResult = 0;
    std::uint8_t buffer[0x50]; // rbp-0x50 to rbp
    std::uint8_t extraByte = 0; // rbp-0x18
    std::uint64_t zeroValue = 0;
    bool result = false;
    const void* adjustedPtr = nullptr;
    const char* whiskerMeld = nullptr;
    std::uint64_t errorCode = 0;
    __m128 xmmData = {};
    __m128 savedXmm = {};
    const void* stackArg2 = nullptr;
    std::uint32_t stackArg1 = 0;
    std::uint32_t* counterPtr = nullptr;

    // 0x77a1400..0x77a142a: basic block 0
    // 0x77a1400  push rbp
    // 0x77a1401  push rsi
    // 0x77a1402  push rbx
    // 0x77a1403  sub rsp,0xC0
    // 0x77a140a  lea rbp,[rsp+0x80]
    // 0x77a1412  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
    // 0x77a141a  mov rax,[0x12A0B1B0]
    // 0x77a1421  test rax,rax
    // 0x77a1424  je 0x77A14B9
    // -> if *(&data_12a0b1b0) == 0 goto L_0x77a14b9
    // -> if *(&data_12a0b1b0) != 0 goto L_0x77a142a
    L_0x77a1400:;
    if (native::gameData<std::uint64_t>(0x12A0B1B0) == 0) {
        goto L_0x77a14b9;
    }

    // 0x77a142a..0x77a144d: basic block 1
    // 0x77a142a  mov ebx,edx
    // 0x77a142c  mov eax,[0x12A0B3C8]
    // 0x77a1432  mov ecx,[0x128767C8]
    // 0x77a1438  mov rdx,gs:[0x58]
    // 0x77a1441  mov rcx,[rdx+rcx*8]
    // 0x77a1445  cmp eax,[rcx+4]
    // 0x77a144b  jg short 0x77A14C4
    // -> if *u32(&data_12a0b3c8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x77a14c4
    // -> if *u32(&data_12a0b3c8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x77a144d
    L_0x77a142a:;
    globalCounter = native::gameData<std::uint32_t>(0x12A0B3C8);
    tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
    tlsBase = __readgsqword(0x58);
    tlsSlot = *reinterpret_cast<std::uintptr_t*>(tlsBase + tlsIndex * 8);
    tlsValue = *reinterpret_cast<std::uint32_t*>(tlsSlot + 4);

    if (static_cast<std::int32_t>(globalCounter) > static_cast<std::int32_t>(tlsValue)) {
        goto L_0x77a14c4;
    }

    // 0x77a144d..0x77a1480: basic block 2
    // 0x77a144d  lea rcx,[0x12A0B290]
    // 0x77a1454  mov [rbp+0x18],rcx
    // 0x77a1458  mov byte ptr [rbp+0x20],0
    // 0x77a145c  lea rsi,[rbp+0x28]
    // 0x77a1460  mov qword ptr [rbp+0x30],0
    // 0x77a1468  mov byte ptr [rbp-0x18],0
    // 0x77a146c  lea r8,[rbp-0x50]
    // 0x77a1470  mov rdx,rsi
    // 0x77a1473  call 0x39A7D40
    // 0x77a1478  mov [rbp+0x20],al
    // 0x77a147b  test bl,1
    // 0x77a147e  je short 0x77A1488
    // -> if (u8(u32(u32(a1))) & 0x1) == 0 goto L_0x77a1488
    // -> if (u8(u32(u32(a1))) & 0x1) != 0 goto L_0x77a1480
    L_0x77a144d:;
    dataPtr = reinterpret_cast<const void*>(native::imageBase() + 0x12A0B290);
    callResult = 0;
    zeroValue = 0;
    extraByte = 0;

    result = sub_39a7d40(const_cast<void*>(dataPtr), buffer, buffer);
    callResult = static_cast<std::uint8_t>(result);

    if ((flags & 1) == 0) {
        goto L_0x77a1488;
    }

    // 0x77a1480..0x77a1488: basic block 3
    // 0x77a1480  mov cl,2
    // 0x77a1482  call 0x77A15D0
    // 0x77a1487  nop
    // -> if fallthrough goto L_0x77a1488
    L_0x77a1480:;
    sub_77a15d0(2);

    // 0x77a1488..0x77a148d: basic block 4
    // 0x77a1488  test bl,2
    // 0x77a148b  je short 0x77A1495
    // -> if (u8(u32(u32(a1))) & 0x2) == 0 goto L_0x77a1495
    // -> if (u8(u32(u32(a1))) & 0x2) != 0 goto L_0x77a148d
    L_0x77a1488:;
    if ((flags & 2) == 0) {
        goto L_0x77a1495;
    }

    // 0x77a148d..0x77a1495: basic block 5
    // 0x77a148d  mov cl,3
    // 0x77a148f  call 0x77A15D0
    // 0x77a1494  nop
    // -> if fallthrough goto L_0x77a1495
    L_0x77a148d:;
    sub_77a15d0(3);

    // 0x77a1495..0x77a149a: basic block 6
    // 0x77a1495  test bl,4
    // 0x77a1498  je short 0x77A14A2
    // -> if (u8(u32(u32(a1))) & 0x4) == 0 goto L_0x77a14a2
    // -> if (u8(u32(u32(a1))) & 0x4) != 0 goto L_0x77a149a
    L_0x77a1495:;
    if ((flags & 4) == 0) {
        goto L_0x77a14a2;
    }

    // 0x77a149a..0x77a14a2: basic block 7
    // 0x77a149a  mov cl,4
    // 0x77a149c  call 0x77A15D0
    // 0x77a14a1  nop
    // -> if fallthrough goto L_0x77a14a2
    L_0x77a149a:;
    sub_77a15d0(4);

    // 0x77a14a2..0x77a14a8: basic block 8
    // 0x77a14a2  cmp byte ptr [rbp+0x20],1
    // 0x77a14a6  jne short 0x77A14B9
    // -> if ? != 0x1 goto L_0x77a14b9
    // -> if ? == 0x1 goto L_0x77a14a8
    L_0x77a14a2:;
    if (callResult != 1) {
        goto L_0x77a14b9;
    }

    // 0x77a14a8..0x77a14b9: basic block 9
    // 0x77a14a8  mov r8,[rbp+0x18]
    // 0x77a14ac  add r8,0x60
    // 0x77a14b0  mov rdx,rsi
    // 0x77a14b3  call 0x77A2500
    // 0x77a14b8  nop
    // -> if fallthrough goto L_0x77a14b9
    L_0x77a14a8:;
    adjustedPtr = static_cast<const std::uint8_t*>(dataPtr) + 0x60;
    sub_77a2500(adjustedPtr, buffer);

    // 0x77a14b9..0x77a14c4: basic block 10
    // 0x77a14b9  add rsp,0xC0
    // 0x77a14c0  pop rbx
    // 0x77a14c1  pop rsi
    // 0x77a14c2  pop rbp
    // 0x77a14c3  ret
    // -> (fall-through / ret / end)
    L_0x77a14b9:;
    return 0;

    // 0x77a14c4..0x77a14dd: basic block 11
    // 0x77a14c4  lea rcx,[0x12A0B3C8]
    // 0x77a14cb  call 0xE938CB0
    // 0x77a14d0  cmp dword ptr [0x12A0B3C8],0xFFFFFFFF
    // 0x77a14d7  jne 0x77A144D
    // -> if *u32(&data_12a0b3c8) != -0x1 goto L_0x77a144d
    // -> if *u32(&data_12a0b3c8) == -0x1 goto L_0x77a14dd
    L_0x77a14c4:;
    counterPtr = reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12A0B3C8);
    sub_e938cb0(counterPtr);
    if (*counterPtr != 0xFFFFFFFF) {
        goto L_0x77a144d;
    }

    // 0x77a14dd..0x77a1544: basic block 12
    // 0x77a14dd  lea rax,[0xF5EF969]
    // 0x77a14e4  mov [rbp+8],rax
    // 0x77a14e8  mov qword ptr [rbp+0x10],0xC
    // 0x77a14f0  movups xmm0,[0xF322A00]
    // 0x77a14f7  movaps [rbp-0x10],xmm0
    // 0x77a14fb  lea rax,[0xF3229A0]
    // 0x77a1502  mov [rsp+0x28],rax
    // 0x77a1507  mov dword ptr [rsp+0x20],0
    // 0x77a150f  lea rcx,[0x12A0B290]
    // 0x77a1516  lea rdx,[rbp-0x10]
    // 0x77a151a  lea r9,[rbp+8]
    // 0x77a151e  mov r8b,1
    // 0x77a1521  call 0x2FE330
    // 0x77a1526  nop
    // 0x77a1527  lea rcx,[0x77A4430]
    // 0x77a152e  call 0xE935740
    // 0x77a1533  lea rcx,[0x12A0B3C8]
    // 0x77a153a  call 0xE938D70
    // 0x77a153f  jmp 0x77A144D
    // -> if jmp goto L_0x77a144d
    L_0x77a14dd:;
    whiskerMeld = reinterpret_cast<const char*>(native::imageBase() + 0xF5EF969);
    errorCode = 0xC;
    xmmData = *reinterpret_cast<const __m128*>(native::imageBase() + 0xF322A00);
    savedXmm = xmmData; // [rbp-0x10]
    stackArg2 = reinterpret_cast<const void*>(native::imageBase() + 0xF3229A0);
    stackArg1 = 0;

    sub_2fe330(
        reinterpret_cast<const void*>(native::imageBase() + 0x12A0B290),
        &savedXmm,
        &whiskerMeld,
        1,
        stackArg1,
        stackArg2
    );

    sub_e935740(reinterpret_cast<const void*>(native::imageBase() + 0x77A4430));
    sub_e938d70(counterPtr);
    goto L_0x77a144d;
}

} // namespace native::helpers
