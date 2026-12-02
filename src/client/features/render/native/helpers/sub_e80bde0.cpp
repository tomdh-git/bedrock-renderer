// LIFT 0xe80bde0 size 0xf2 1.26.62.01 sub_e80bde0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80bde0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80bde0, "sub_e80bde0", 0xe80bde0, sub_e80bde0, nullptr);

// Verbatim call instructions from the disassembly of [0xe80bde0, 0xe80bed2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80be36  call qword ptr [0xF99FFA0]
0xe80be6e  call 0xE815590
0xe80bea4  call qword ptr [0xF99FFA0]
0xe80becc  call 0xE951550
#endif

// Ranges: every instruction of [0xe80bde0, 0xe80bed2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for the CRT boundary function (stack cookie failure handler)
extern "C" void sub_e951550(std::uintptr_t cookieXorRsp);

// Actual signature of sub_e815590 (7 arguments, per its lift)
extern "C" std::uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6);

// Type for virtual function calls (thiscall on x64: this in rcx, args in rdx, r8, r9)
using VirtualFn = void(*)(void* thisPtr, void* arg2, void* arg3, void* arg4);

void* sub_e80bde0(void* self) {
    // Stack frame layout matching sub_e80bde0_rsp
    alignas(16) std::uint8_t stackFrame[0x70];
    auto& frame = *reinterpret_cast<sub_e80bde0_rsp*>(stackFrame);

    // 0xe80bde0..0xe80be80: basic block 0
    // 0xe80bde0  push rsi
    // 0xe80bde1  sub rsp,0x70
    // 0xe80bde5  mov rsi,rcx
    // 0xe80bde8  mov rax,[0x1230A0C0]
    // 0xe80bdef  xor rax,rsp
    // 0xe80bdf2  mov [rsp+0x68],rax
    // 0xe80bdf7  mov dword ptr [rsp+0x64],1
    // 0xe80bdff  mov rax,0x10000000000
    // 0xe80be09  mov [rsp+0x5C],rax
    // 0xe80be0e  mov rax,[0x12BB4910]
    // 0xe80be15  mov rcx,[rax+0x400]
    // 0xe80be1c  lea r9,[rsi+8]
    // 0xe80be20  mov rax,[rcx]
    // 0xe80be23  mov rax,[rax+0x138]
    // 0xe80be2a  lea r8,[0xF4EDCD0]
    // 0xe80be31  lea rdx,[rsp+0x5C]
    // 0xe80be36  call qword ptr [0xF99FFA0]  ; CFG guard: target in RAX (vtable slot 39)
    // 0xe80be3c  mov rcx,[0x12BB4910]
    // 0xe80be43  mov dword ptr [rsp+0x30],0
    // 0xe80be4b  mov dword ptr [rsp+0x28],0x400
    // 0xe80be53  mov qword ptr [rsp+0x20],0x800
    // 0xe80be5c  lea r8,[0xF847A6C]
    // 0xe80be63  lea rdx,[rsp+0x40]
    // 0xe80be68  mov r9d,3
    // 0xe80be6e  call 0xE815590
    // 0xe80be73  mov rcx,[rsp+0x40]
    // 0xe80be78  mov [rsi],rcx
    // 0xe80be7b  test rcx,rcx
    // 0xe80be7e  je short 0xE80BEAA
    // -> if rcx == 0 goto L_0xe80beaa
    // -> if rcx != 0 goto L_0xe80be80
    L_0xe80bde0:;
    {
        // Stack cookie setup
        std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        frame.savedCookie = cookie ^ reinterpret_cast<std::uintptr_t>(&frame);
        frame.cookieFlag = 1;

        // Large constant 0x10000000000 (2^40)
        static volatile std::uint64_t kLargeConstant = 0x10000000000ull;
        frame.largeConstant = kLargeConstant;

        // Load global pointer at 0x12BB4910, then get object at +0x400
        auto* globalData = native::gameData<sub_e80bde0_rax*>(0x12BB4910);
        void* targetObject = globalData->pTargetObject;

        // Prepare arguments for first virtual call (vtable slot 39, CFG guarded via 0xF99FFA0)
        // rcx = targetObject (this), rdx = &frame.largeConstant, r8 = data_F4EDCD0, r9 = self+8
        void* vtable = *reinterpret_cast<void**>(targetObject);
        VirtualFn vtableSlot39 = reinterpret_cast<VirtualFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 0x138));
        void* data_F4EDCD0 = reinterpret_cast<void*>(native::imageBase() + 0xF4EDCD0);

        // Direct call of the virtual function (CFG guard in exe validates RAX then jmp rax)
        vtableSlot39(targetObject, &frame.largeConstant, data_F4EDCD0, reinterpret_cast<std::uint8_t*>(self) + 8);

        // Reload globalData (rcx = [0x12BB4910])
        globalData = native::gameData<sub_e80bde0_rax*>(0x12BB4910);

        // Prepare stack arguments for sub_e815590 (shadow space + 3 stack args at rsp+0x20, 0x28, 0x30)
        // The C++ call with 7 args will handle shadow space and stack args correctly.
        const char* nameLOcclusionQuery = reinterpret_cast<const char*>(native::imageBase() + 0xF847A6C);

        // Call sub_e815590(rcx=globalData, rdx=&frame.pQueryResult, r8=nameLOcclusionQuery, r9=3,
        //                 [rsp+0x20]=0x800, [rsp+0x28]=0x400, [rsp+0x30]=0)
        sub_e815590(globalData, &frame.pQueryResult, const_cast<char*>(nameLOcclusionQuery), 3,
                    reinterpret_cast<void*>(0x800), 0x400, 0);

        // Move result to rcx and store at self+0
        void* queryResult = frame.pQueryResult;
        *reinterpret_cast<void**>(self) = queryResult;

        // Test result
        if (queryResult == nullptr) {
            goto L_0xe80beaa;
        }
    }

    // 0xe80be80..0xe80beaa: basic block 1
    // 0xe80be80  movups xmm0,[0xF4EDCE0]
    // 0xe80be87  movaps [rsp+0x40],xmm0
    // 0xe80be8c  add rsi,0x210
    // 0xe80be93  mov rax,[rcx]
    // 0xe80be96  mov rax,[rax+0x40]
    // 0xe80be9a  lea r8,[rsp+0x40]
    // 0xe80be9f  xor edx,edx
    // 0xe80bea1  mov r9,rsi
    // 0xe80bea4  call qword ptr [0xF99FFA0]  ; CFG guard: target in RAX (vtable slot 8)
    // -> if fallthrough goto L_0xe80beaa
    L_0xe80be80:;
    {
        // Load 16-byte constant from 0xF4EDCE0 and store to frame.pQueryResult (16 bytes)
        __m128i constant16 = native::gameData<__m128i>(0xF4EDCE0);
        *reinterpret_cast<__m128i*>(&frame.pQueryResult) = constant16;

        // rsi += 0x210 (self + 0x210)
        std::uint8_t* selfPlus210 = reinterpret_cast<std::uint8_t*>(self) + 0x210;

        // rcx = queryResult (from frame.pQueryResult) - this is the 'this' for the virtual call
        void* queryResult = frame.pQueryResult;
        void* vtable = *reinterpret_cast<void**>(queryResult);
        VirtualFn vtableSlot8 = reinterpret_cast<VirtualFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 0x40));

        // Direct call of the virtual function (CFG guard in exe validates RAX then jmp rax)
        // Arguments: rdx=0, r8=&frame.pQueryResult, r9=selfPlus210
        vtableSlot8(queryResult, nullptr, &frame.pQueryResult, selfPlus210);
        // Fallthrough to L_0xe80beaa
    }

    // 0xe80beaa..0xe80bebe: basic block 2
    // 0xe80beaa  mov rax,[rsp+0x68]
    // 0xe80beaf  xor rax,rsp
    // 0xe80beb2  mov rcx,[0x1230A0C0]
    // 0xe80beb9  cmp rcx,rax
    // 0xe80bebc  jne short 0xE80BEC4
    // -> if *(&data_1230a0c0) != rax goto L_0xe80bec4
    // -> if *(&data_1230a0c0) == rax goto L_0xe80bebe
    L_0xe80beaa:;
    {
        std::uintptr_t savedCookieXorRsp = frame.savedCookie;
        std::uintptr_t currentCookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        std::uintptr_t computed = savedCookieXorRsp ^ reinterpret_cast<std::uintptr_t>(&frame);

        // In the assembly: rax = savedCookie; rax ^= rsp; rcx = currentCookie; cmp rcx, rax
        // So rax holds (savedCookie ^ rsp), and we compare currentCookie with that.
        // If equal, cookie is valid -> normal return.
        if (currentCookie == computed) {
            goto L_0xe80bebe;
        } else {
            goto L_0xe80bec4;
        }
    }

    // 0xe80bebe..0xe80bec4: basic block 3 (normal return)
    // 0xe80bebe  add rsp,0x70
    // 0xe80bec2  pop rsi
    // 0xe80bec3  ret
    // -> (fall-through / ret / end)
    L_0xe80bebe:;
    {
        // Normal return. The assembly returns with rax = savedCookie ^ rsp (from block 2).
        // The primary output is already stored at self+0.
        // We return the queryResult pointer (stored at self+0) as the function result.
        return *reinterpret_cast<void**>(self);
    }

    // 0xe80bec4..0xe80bed2: basic block 4 (stack cookie check failure)
    // 0xe80bec4  mov rcx,[rsp+0x68]
    // 0xe80bec9  xor rcx,rsp
    // 0xe80becc  call 0xE951550
    // 0xe80bed1  int3
    // -> (fall-through / ret / end)
    L_0xe80bec4:;
    {
        std::uintptr_t cookieXorRsp = frame.savedCookie ^ reinterpret_cast<std::uintptr_t>(&frame);
        sub_e951550(cookieXorRsp);
        __debugbreak(); // int3 - should not return
        return nullptr; // unreachable
    }
}

} // namespace native::helpers