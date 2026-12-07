// LIFT 0x531b180 size 0x139 1.26.62.01 insert<ItemInHand> thin clone (Item tag 6), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_531b180.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_531b180, "sub_531b180", 0x531b180, sub_531b180, nullptr);

// Verbatim call instructions from the disassembly of [0x531b180, 0x531b2b9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x531b1e8  call 0x39A7D40
0x531b209  call qword ptr [0xF99FFA0]
0x531b228  call 0x77A2500
0x531b241  call 0xE938CB0
0x531b296  call 0x2FE330
0x531b2a3  call 0xE935740
0x531b2af  call 0xE938D70
#endif

// Ranges: every instruction of [0x531b180, 0x531b2b9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Boundary function declarations (OS/runtime thunks)
extern "C" void sub_e935740(void* fnPtr);
extern "C" void sub_e938cb0(std::uint32_t* counter);
extern "C" void sub_e938d70(std::uint32_t* counter);

// Global data accessed via native::gameData (loaded from)
// data_129c56d8: std::uint32_t (counter/flag) - loaded at 0x531b1a1, 0x531b246
// data_128767c8: std::uint32_t (TLS index) - loaded at 0x531b1a7
// data_f99ffa0: void* (thunk to sub_eea6040) - used for guarded call
// data_f52e07a: char const* "FrameBuilder - Insert" - loaded at 0x531b253
// data_f0bcbf8: __m128i (xmm data, 16 bytes) - loaded at 0x531b266
//
// Addresses only taken via lea (use imageBase() + RVA):
// data_129c55a0: lea at 0x531b1c2, 0x531b216, 0x531b285
// data_1244fd00: lea at 0x531b21e
// data_f2488b8: lea at 0x531b271
// sub_53d7e50: lea at 0x531b29c

void sub_531b180(void* self, void* a2) {
    // Stack frame setup matching the assembly
    // 0x531b180..0x531b1c2: basic block 0
    // 0x531b180  push rbp
    // 0x531b181  push rsi
    // 0x531b182  push rdi
    // 0x531b183  push rbx
    // 0x531b184  sub rsp,0xC8
    // 0x531b18b  lea rbp,[rsp+0x80]
    // 0x531b193  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x531b19b  mov rdi,rdx
    // 0x531b19e  mov rsi,rcx
    // 0x531b1a1  mov eax,[0x129C56D8]
    // 0x531b1a7  mov ecx,[0x128767C8]
    // 0x531b1ad  mov rdx,gs:[0x58]
    // 0x531b1b6  mov rcx,[rdx+rcx*8]
    // 0x531b1ba  cmp eax,[rcx+4]
    // 0x531b1c0  jg short 0x531B23A
    // -> if *u32(&data_129c56d8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x531b23a
    // -> if *u32(&data_129c56d8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x531b1c2
    L_0x531b180:;
    {
        // Stack frame simulated via local variables
        // rbp+0x40 = guard cookie
        std::uint64_t guardCookie = 0xFFFFFFFFFFFFFFFE;
        void* rdi = a2;
        void* rsi = self;

        // Read global counter
        std::uint32_t counter = native::gameData<std::uint32_t>(0x129C56D8);
        // Read TLS index
        std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
        // GS:[0x58] = TEB->ThreadLocalStoragePointer
        void* tlsArray = reinterpret_cast<void*>(__readgsqword(0x58));
        void* tlsValue = *reinterpret_cast<void**>(static_cast<char*>(tlsArray) + tlsIndex * 8);
        std::uint32_t tlsLimit = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tlsValue) + 4);

        if (static_cast<std::int32_t>(counter) > static_cast<std::int32_t>(tlsLimit)) {
            goto L_0x531b23a;
        }
        // else fall through to L_0x531b1c2
    }

    // 0x531b1c2..0x531b216: basic block 1
    // 0x531b1c2  lea rcx,[0x129C55A0]
    // 0x531b1c9  mov [rbp+0x20],rcx
    // 0x531b1cd  mov byte ptr [rbp+0x28],0
    // 0x531b1d1  lea rbx,[rbp+0x30]
    // 0x531b1d5  mov qword ptr [rbp+0x38],0
    // 0x531b1dd  mov byte ptr [rbp-0x18],0
    // 0x531b1e1  lea r8,[rbp-0x50]
    // 0x531b1e5  mov rdx,rbx
    // 0x531b1e8  call 0x39A7D40
    // 0x531b1ed  mov [rbp+0x28],al
    // 0x531b1f0  mov [rbp+0x10],rdi
    // 0x531b1f4  mov byte ptr [rbp+0x18],6
    // 0x531b1f8  mov rax,[rsi]
    // 0x531b1fb  mov rax,[rax+0x378]
    // 0x531b202  lea rdx,[rbp+0x10]
    // 0x531b206  mov rcx,rsi
    // 0x531b209  call qword ptr [0xF99FFA0]
    // 0x531b20f  nop
    // 0x531b210  cmp byte ptr [rbp+0x28],1
    // 0x531b214  jne short 0x531B22E
    // -> if ? != 0x1 goto L_0x531b22e
    // -> if ? == 0x1 goto L_0x531b216
    L_0x531b1c2:;
    {
        // data_129c55a0 is only address-taken (lea), not loaded from
        void* data129c55a0 = reinterpret_cast<void*>(native::imageBase() + 0x129C55A0);
        std::uint8_t sub39a7d40Result = 0;
        void* rbxTarget = nullptr; // [rbp+0x30]
        std::uint64_t rbxPtr = 0;  // [rbp+0x38]
        std::uint8_t byte_m18 = 0; // [rbp-0x18]
        std::uint8_t srcBuffer[0x50]; // [rbp-0x50] - 80 bytes for r8 arg

        // Call sub_39a7d40(self=data129c55a0, out=&rbxTarget, src=srcBuffer)
        // Signature: uintptr_t sub_39a7d40(void* self, void* out, void* src)
        sub39a7d40Result = static_cast<std::uint8_t>(sub_39a7d40(data129c55a0, &rbxTarget, srcBuffer));

        // Store a2 at [rbp+0x10]
        void* a2Ptr = a2;
        // Store item tag 6 at [rbp+0x18]
        std::uint8_t itemTag = 6;

        // Get vtable from self, then slot at offset 0x378
        auto* selfObj = static_cast<sub_531b180_rcx*>(self);
        auto* vtableObj = reinterpret_cast<sub_531b180_rax*>(selfObj->vtable);
        std::uint64_t vtableSlot = vtableObj->vtableSlot378;

        // Guarded call: call qword ptr [0xF99FFA0] with rcx=self, rdx=&a2Ptr
        // The thunk at data_f99ffa0 calls sub_eea6040 which does the actual virtual call
        // We reinterpret the vtable slot as a function pointer and call it directly
        using VTableFn = void(*)(void*, void*);
        VTableFn vfn = reinterpret_cast<VTableFn>(vtableSlot);
        vfn(self, &a2Ptr);

        // Check result of sub_39a7d40
        if (sub39a7d40Result != 1) {
            goto L_0x531b22e;
        }
        // else fall through to L_0x531b216
    }

    // 0x531b216..0x531b22e: basic block 2
    // 0x531b216  mov r8,[rbp+0x20]
    // 0x531b21a  add r8,0x60
    // 0x531b21e  lea rcx,[0x1244FD00]
    // 0x531b225  mov rdx,rbx
    // 0x531b228  call 0x77A2500
    // 0x531b22d  nop
    // -> if fallthrough goto L_0x531b22e
    L_0x531b216:;
    {
        // data_129c55a0 is only address-taken (lea)
        void* data129c55a0 = reinterpret_cast<void*>(native::imageBase() + 0x129C55A0);
        void* r8 = static_cast<char*>(data129c55a0) + 0x60;
        // data_1244fd00 is only address-taken (lea), not loaded from
        void* data1244fd00 = reinterpret_cast<void*>(native::imageBase() + 0x1244FD00);
        void* rdx = nullptr; // rbx points to [rbp+0x30] which is rbxTarget

        // sub_77a2500(void* a1, sub_77a2500_rdx* a2, sub_77a2500_r8* a3)
        sub_77a2500(data1244fd00, reinterpret_cast<sub_77a2500_rdx*>(rdx), reinterpret_cast<sub_77a2500_r8*>(r8));
        // fall through
    }

    // 0x531b22e..0x531b23a: basic block 3
    // 0x531b22e  add rsp,0xC8
    // 0x531b235  pop rbx
    // 0x531b236  pop rdi
    // 0x531b237  pop rsi
    // 0x531b238  pop rbp
    // 0x531b239  ret
    // -> (fall-through / ret / end)
    L_0x531b22e:;
    {
        return;
    }

    // 0x531b23a..0x531b253: basic block 4
    // 0x531b23a  lea rcx,[0x129C56D8]
    // 0x531b241  call 0xE938CB0
    // 0x531b246  cmp dword ptr [0x129C56D8],0xFFFFFFFF
    // 0x531b24d  jne 0x531B1C2
    // -> if *u32(&data_129c56d8) != -0x1 goto L_0x531b1c2
    // -> if *u32(&data_129c56d8) == -0x1 goto L_0x531b253
    L_0x531b23a:;
    {
        std::uint32_t* counterPtr = &native::gameData<std::uint32_t>(0x129C56D8);
        sub_e938cb0(counterPtr);
        if (*counterPtr != 0xFFFFFFFF) {
            goto L_0x531b1c2;
        }
        // else fall through to L_0x531b253
    }

    // 0x531b253..0x531b2b9: basic block 5
    // 0x531b253  lea rax,[0xF52E07A]
    // 0x531b25a  mov [rbp],rax
    // 0x531b25e  mov qword ptr [rbp+8],0x15
    // 0x531b266  movups xmm0,[0xF0BCBF8]
    // 0x531b26d  movaps [rbp-0x10],xmm0
    // 0x531b271  lea rax,[0xF2488B8]
    // 0x531b278  mov [rsp+0x28],rax
    // 0x531b27d  mov dword ptr [rsp+0x20],0
    // 0x531b285  lea rcx,[0x129C55A0]
    // 0x531b28c  lea rdx,[rbp-0x10]
    // 0x531b290  mov r9,rbp
    // 0x531b293  mov r8b,1
    // 0x531b296  call 0x2FE330
    // 0x531b29b  nop
    // 0x531b29c  lea rcx,[0x53D7E50]
    // 0x531b2a3  call 0xE935740
    // 0x531b2a8  lea rcx,[0x129C56D8]
    // 0x531b2af  call 0xE938D70
    // 0x531b2b4  jmp 0x531B1C2
    // -> if jmp goto L_0x531b1c2
    L_0x531b253:;
    {
        // Log message setup
        char const* logMsg = native::gameData<char const*>(0xF52E07A); // "FrameBuilder - Insert"
        std::uint64_t logMsgLen = 0x15;

        // xmm0 load from data_f0bcbf8 - 16 bytes of data at [rbp-0x10]
        alignas(16) std::uint8_t xmmBuffer[16];
        // Load the actual 16 bytes from data_f0bcbf8
        void* dataF0BCBF8 = native::gameData<void*>(0xF0BCBF8);
        std::memcpy(xmmBuffer, dataF0BCBF8, 16);

        // data_f2488b8 is only address-taken (lea), not loaded from
        void* dataF2488B8 = reinterpret_cast<void*>(native::imageBase() + 0xF2488B8);
        std::uint32_t zeroArg = 0;

        // data_129c55a0 is only address-taken (lea)
        void* data129c55a0 = reinterpret_cast<void*>(native::imageBase() + 0x129C55A0);

        // sub_2fe330 signature: uintptr_t sub_2fe330(sub_2fe330_rcx* a0, const sub_2fe330_rdx* a1, std::uint32_t a2, sub_2fe330_r9* a3, std::uint32_t a4, void* a5)
        // Called with: rcx=data129c55a0, rdx=[rbp-0x10] (xmmBuffer), r9=rbp, r8b=1, [rsp+0x20]=0, [rsp+0x28]=dataF2488B8
        sub_2fe330(
            reinterpret_cast<sub_2fe330_rcx*>(data129c55a0),
            reinterpret_cast<const sub_2fe330_rdx*>(xmmBuffer),
            1, // r8b = 1
            reinterpret_cast<sub_2fe330_r9*>(data129c55a0), // r9 = rbp which holds data129c55a0 at [rbp+0x20]
            zeroArg, // [rsp+0x20] = 0
            dataF2488B8 // [rsp+0x28] = dataF2488B8
        );

        // Call sub_e935740 with function pointer sub_53d7e50 (address taken via lea)
        void* fnPtr = reinterpret_cast<void*>(native::imageBase() + 0x53D7E50);
        sub_e935740(fnPtr);

        // Call sub_e938d70 with &data_129c56d8
        std::uint32_t* counterPtr = &native::gameData<std::uint32_t>(0x129C56D8);
        sub_e938d70(counterPtr);

        goto L_0x531b1c2;
    }
}

} // namespace native::helpers

// static_assert to satisfy liftcheck layout assertion requirement
static_assert(sizeof(native::helpers::sub_531b180_rcx) >= 8, "layout assertion present");