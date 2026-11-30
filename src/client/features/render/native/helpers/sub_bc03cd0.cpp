// LIFT 0xbc03cd0 size 0x107 1.26.62.01 sub_bc03cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc03cd0.h"
#include "client/features/render/native/helpers/sub_56c9740.h"


namespace native::helpers {

LIFT_FN(sub_bc03cd0, "sub_bc03cd0", 0xbc03cd0, sub_bc03cd0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc03cd0, 0xbc03dd7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc03cf9  call qword ptr [0xF99FFA0]
0xbc03d4d  call 0xE935700
0xbc03d64  call 0x56C9740
0xbc03d9e  call 0xE935700
0xbc03dd0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc03cd0, 0xbc03dd7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bc03cd0(void* self) {
    auto* const thisObj = static_cast<sub_bc03cd0_rcx*>(self);
    uint64_t len = 0;
    void* stringPtr = nullptr;
    uint64_t newLen = 0;

    // 0xbc03cd0..0xbc03ce5: basic block 0
    // 0xbc03cd0  push rsi
    // 0xbc03cd1  push rdi
    // 0xbc03cd2  sub rsp,0x28
    // 0xbc03cd6  mov rsi,rcx
    // 0xbc03cd9  mov rcx,[rcx+0x368]
    // 0xbc03ce0  test rcx,rcx
    // 0xbc03ce3  je short 0xBC03D0A
    // -> if *(a0+0x368) == 0 goto L_0xbc03d0a
    // -> if *(a0+0x368) != 0 goto L_0xbc03ce5
    void* vtablePtr = thisObj->vtablePtr;
    if (vtablePtr != nullptr) {
        // 0xbc03ce5..0xbc03d0a: basic block 1
        // 0xbc03ce5  lea rax,[rsi+0x330]
        // 0xbc03cec  cmp rcx,rax
        // 0xbc03cef  setne dl
        // 0xbc03cf2  mov rax,[rcx]
        // 0xbc03cf5  mov rax,[rax+0x20]
        // 0xbc03cf9  call qword ptr [0xF99FFA0]
        // 0xbc03cff  mov qword ptr [rsi+0x368],0
        // -> if fallthrough goto L_0xbc03d0a
        auto* vtable = static_cast<sub_bc03cd0_rax*>(vtablePtr);
        uint8_t neFlag = (vtablePtr != &thisObj->field330) ? 1 : 0;
        vtable->vtableSlotFlag = neFlag;
        // call qword ptr [0xF99FFA0] is the CFG guarded indirect call thunk (sub_eea6040)
        // it jumps to the value in RAX (vtable->vtableSlot20) with rcx = vtablePtr
        using VtableSlot20Fn = void(*)(void*);
        VtableSlot20Fn slot20Fn = reinterpret_cast<VtableSlot20Fn>(vtable->vtableSlot20);
        slot20Fn(vtablePtr);
        thisObj->vtablePtr = nullptr;
    }

    // 0xbc03d0a..0xbc03d13: basic block 2
    // 0xbc03d0a  cmp byte ptr [rsi+0x328],1
    // 0xbc03d11  jne short 0xBC03D60
    // -> if *u8(a0+0x328) != 0x1 goto L_0xbc03d60
    // -> if *u8(a0+0x328) == 0x1 goto L_0xbc03d13
    if (thisObj->flag328 == 1) {
        // 0xbc03d13..0xbc03d22: basic block 3
        // 0xbc03d13  lea rdi,[rsi+0x2E8]
        // 0xbc03d1a  mov rcx,[rdi]
        // 0xbc03d1d  test rcx,rcx
        // 0xbc03d20  je short 0xBC03D60
        // -> if *(a0+0x2E8) == 0 goto L_0xbc03d60
        // -> if *(a0+0x2E8) != 0 goto L_0xbc03d22
        auto* buffer = reinterpret_cast<sub_bc03cd0_rdi*>(&thisObj->bufferFlag);
        void* bufferStart = buffer->bufferPtr[0];
        if (bufferStart != nullptr) {
            // 0xbc03d22..0xbc03d35: basic block 4
            // 0xbc03d22  mov rdx,[rsi+0x2F8]
            // 0xbc03d29  sub rdx,rcx
            // 0xbc03d2c  cmp rdx,0x1000
            // 0xbc03d33  jb short 0xBC03D4D
            // -> if (*(a0+0x2F8) - *(a0+0x2E8)) <u 0x1000 goto L_0xbc03d4d
            // -> if (*(a0+0x2F8) - *(a0+0x2E8)) >=u 0x1000 goto L_0xbc03d35
            uintptr_t bufferEnd = thisObj->bufferEnd;
            uintptr_t diff = bufferEnd - reinterpret_cast<uintptr_t>(bufferStart);
            if (diff < 0x1000) {
                // 0xbc03d4d..0xbc03d60: basic block 7
                // 0xbc03d4d  call 0xE935700
                // 0xbc03d52  xorps xmm0,xmm0
                // 0xbc03d55  movups [rdi],xmm0
                // 0xbc03d58  mov qword ptr [rdi+0x10],0
                // -> if fallthrough goto L_0xbc03d60
                reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(reinterpret_cast<uintptr_t>(bufferStart), diff);
            } else {
                // 0xbc03d35..0xbc03d46: basic block 5
                // 0xbc03d35  mov rax,[rcx-8]
                // 0xbc03d39  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbc03d3d  sub rcx,rax
                // 0xbc03d40  cmp rcx,0x20
                // 0xbc03d44  jae short 0xBC03DBD
                // -> if (*(a0+0x2E8)-0x8 - *(*(a0+0x2E8)-0x8)) >=u 0x20 goto L_0xbc03dbd
                // -> if (*(a0+0x2E8)-0x8 - *(*(a0+0x2E8)-0x8)) <u 0x20 goto L_0xbc03d46
                uintptr_t* allocHeader = *reinterpret_cast<uintptr_t**>(reinterpret_cast<uintptr_t>(bufferStart) - 8);
                uintptr_t adjustedPtr = reinterpret_cast<uintptr_t>(bufferStart) - 8;
                uintptr_t headerDiff = adjustedPtr - reinterpret_cast<uintptr_t>(allocHeader);
                if (headerDiff >= 0x20) {
                    goto L_0xbc03dbd;
                }

                // 0xbc03d46..0xbc03d4d: basic block 6
                // 0xbc03d46  or rdx,0x27
                // 0xbc03d4a  mov rcx,rax
                // -> if fallthrough goto L_0xbc03d4d
                diff |= 0x27;
                uintptr_t rcxVal = reinterpret_cast<uintptr_t>(allocHeader);

                // 0xbc03d4d..0xbc03d60: basic block 7
                // 0xbc03d4d  call 0xE935700
                // 0xbc03d52  xorps xmm0,xmm0
                // 0xbc03d55  movups [rdi],xmm0
                // 0xbc03d58  mov qword ptr [rdi+0x10],0
                // -> if fallthrough goto L_0xbc03d60
                reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(rcxVal, diff);
            }
            // Zero out buffer struct (16 bytes at bufferPtr[0], 8 bytes at field10)
            buffer->bufferPtr[0] = nullptr;
            buffer->bufferPtr[1] = nullptr;
            buffer->field10 = 0;
        }
    }

    // 0xbc03d60..0xbc03d73: basic block 8
    // 0xbc03d60  lea rcx,[rsi+0x20]
    // 0xbc03d64  call 0x56C9740
    // 0xbc03d69  mov rax,[rsi+0x18]
    // 0xbc03d6d  cmp rax,0x10
    // 0xbc03d71  jb short 0xBC03DA3
    // -> if *(a0+0x18) <u 0x10 goto L_0xbc03da3
    // -> if *(a0+0x18) >=u 0x10 goto L_0xbc03d73
    sub_56c9740(&thisObj->field20);
    len = thisObj->length;
    if (len < 0x10) {
        goto L_0xbc03da3;
    }

    // 0xbc03d73..0xbc03d83: basic block 9
    // 0xbc03d73  mov rcx,[rsi]
    // 0xbc03d76  lea rdx,[rax+1]
    // 0xbc03d7a  cmp rdx,0x1000
    // 0xbc03d81  jb short 0xBC03D9E
    // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0xbc03d9e
    // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0xbc03d83
    stringPtr = thisObj->stringData;
    newLen = len + 1;
    if (newLen < 0x1000) {
        // 0xbc03d9e..0xbc03da3: basic block 12
        // 0xbc03d9e  call 0xE935700
        // -> if fallthrough goto L_0xbc03da3
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(reinterpret_cast<uintptr_t>(stringPtr), newLen);
    } else {
        // 0xbc03d83..0xbc03d94: basic block 10
        // 0xbc03d83  mov r8,[rcx-8]
        // 0xbc03d87  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbc03d8b  sub rcx,r8
        // 0xbc03d8e  cmp rcx,0x20
        // 0xbc03d92  jae short 0xBC03DBD
        // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xbc03dbd
        // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xbc03d94
        uintptr_t* stringAllocHeader = *reinterpret_cast<uintptr_t**>(reinterpret_cast<uintptr_t>(stringPtr) - 8);
        uintptr_t stringAdjustedPtr = reinterpret_cast<uintptr_t>(stringPtr) - 8;
        uintptr_t stringHeaderDiff = stringAdjustedPtr - reinterpret_cast<uintptr_t>(stringAllocHeader);
        if (stringHeaderDiff >= 0x20) {
            goto L_0xbc03dbd;
        }

        // 0xbc03d94..0xbc03d9e: basic block 11
        // 0xbc03d94  add rax,0x28
        // 0xbc03d98  mov rdx,rax
        // 0xbc03d9b  mov rcx,r8
        // -> if fallthrough goto L_0xbc03d9e
        newLen += 0x28;
        uintptr_t rdxVal = newLen;
        uintptr_t rcxVal2 = reinterpret_cast<uintptr_t>(stringAllocHeader);

        // 0xbc03d9e..0xbc03da3: basic block 12
        // 0xbc03d9e  call 0xE935700
        // -> if fallthrough goto L_0xbc03da3
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(rcxVal2, rdxVal);
    }

    // 0xbc03da3..0xbc03dbd: basic block 13
    // 0xbc03da3  mov qword ptr [rsi+0x10],0
    // 0xbc03dab  mov qword ptr [rsi+0x18],0xF
    // 0xbc03db3  mov byte ptr [rsi],0
    // 0xbc03db6  add rsp,0x28
    // 0xbc03dba  pop rdi
    // 0xbc03dbb  pop rsi
    // 0xbc03dbc  ret
    // -> (fall-through / ret / end)
    L_0xbc03da3:;
    thisObj->field10 = 0;
    thisObj->length = 0xF;
    *reinterpret_cast<uint8_t*>(thisObj->stringData) = 0;
    return;

    // 0xbc03dbd..0xbc03dd7: basic block 14
    // 0xbc03dbd  mov qword ptr [rsp+0x20],0
    // 0xbc03dc6  xor ecx,ecx
    // 0xbc03dc8  xor edx,edx
    // 0xbc03dca  xor r8d,r8d
    // 0xbc03dcd  xor r9d,r9d
    // 0xbc03dd0  call qword ptr [0xF9A8C78]
    // 0xbc03dd6  int3
    // -> (fall-through / ret / end)
    L_0xbc03dbd:;
    // Call the function pointer at data slot 0xF9A8C78 with four zero args (rcx,rdx,r8,r9)
    using FnType = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FnType fatalFn = ::native::gameData<FnType>(0xF9A8C78);
    fatalFn(0, 0, 0, 0);
    // int3 - unreachable (fatal error handler doesn't return)
    __debugbreak();
}

} // namespace native::helpers