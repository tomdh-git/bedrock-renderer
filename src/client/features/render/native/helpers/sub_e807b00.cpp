// LIFT 0xe807b00 size 0x445 1.26.62.01 sub_e807b00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e807b00.h"
#include "client/features/render/native/d3d12/sub_e834660.h"
#include "client/features/render/native/d3d12/sub_e834b50.h"
#include "client/features/render/native/helpers/sub_e834aa0.h"
#include "client/features/render/native/helpers/sub_e837a10.h"
#include "client/features/render/native/helpers/sub_35e44a0.h"
#include "client/features/render/native/helpers/sub_8e56b0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e807b00, "sub_e807b00", 0xe807b00, sub_e807b00, nullptr);

// Verbatim call instructions from the disassembly of [0xe807b00, 0xe807f45) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe807b53  call 0xE834660
0xe807ba8  call r10
0xe807bc0  call 0xE834660
0xe807bfd  call r10
0xe807c0c  call 0x35E44A0
0xe807c1d  call 0xE935700
0xe807c87  call r10
0xe807cc2  call r10
0xe807cd6  call 0xE837A10
0xe807ce4  call 0x8E56B0
0xe807cf2  call 0xE935700
0xe807cff  call 0xE935700
0xe807d46  call 0xE935700
0xe807d9b  call 0xE935700
0xe807df0  call 0xE935700
0xe807e45  call 0xE935700
0xe807e9a  call 0xE935700
0xe807eb4  call 0x2FD260
0xe807ec0  call 0xE834AA0
0xe807ed7  call 0xE834B50
0xe807eec  call 0xE837A10
0xe807efa  call 0x8E56B0
0xe807f08  call 0xE935700
0xe807f3e  call qword ptr [0xF9A8C78]
#endif

namespace {

// Indirect-call type for calls through the data-slot thunk at 0xF99FFA0.
// The exe loads the target from a vtable entry into RAX, then calls via the thunk.
// Arguments (x64 Microsoft ABI): RCX, RDX, R8, R9, stack[0x20], stack[0x28].
using d3d12_indirect_fn = void(*)(void* rcx, void* rdx, uintptr_t r8, uintptr_t r9, void* p5, uint32_t p6);

// Resolve the indirect-call target: vtable[1] of the object at game data slot 0x12ADF800.
// The exe does: mov rcx,[0x12ADF800]; mov rax,[rcx]; mov rax,[rax+8].
inline void* indirect_target() {
    void* obj = gameData<void*>(0x12ADF800);
    return reinterpret_cast<void**>(*reinterpret_cast<void**>(obj))[1];
}

// Perform one indirect call through the thunk. obj is reloaded from the data slot
// on every call site to match the original code. If obj is null the call is skipped
// (matching the `test rcx,rcx; je` in the original).
inline void indirect_call(void* rdx, uintptr_t r9, void* p5) {
    void* obj = gameData<void*>(0x12ADF800);
    if (obj == nullptr)
        return;
    void* target = indirect_target();
    reinterpret_cast<d3d12_indirect_fn>(target)(obj, rdx, 0, r9, p5, 0);
}

} // namespace

// Layout assertion: every field read or written by this function has an offsetof static_assert
// in the header; this assert confirms the struct is large enough to contain the last field.
static_assert(sizeof(sub_e807b00_rcx) >= 0x3c55290, "sub_e807b00 rcx struct covers all observed offsets");

uintptr_t sub_e807b00(void* self) {
    auto* a0 = static_cast<sub_e807b00_rcx*>(self);

    // Declare variables before any goto to avoid skipping initializations.
    uint8_t* rdi = nullptr;
    uint64_t rbx = 0;
    void* rsi2 = nullptr;

    // 0xe807b00..0xe807b37: basic block 0
    *reinterpret_cast<void**>(&a0->f0) = reinterpret_cast<void*>(imageBase() + 0xF4ED2D0);
    a0->f3c55288 = 0;

    if (a0->f3c549f0 == 0)
        goto L_0xe807bae;

    // 0xe807b37..0xe807b42: basic block 1 (loop setup)
    rdi = reinterpret_cast<uint8_t*>(self) + 0xCDD6C8;

    // 0xe807b6b..0xe807b77: basic block 4 (loop head)
    while (true) {
        // 0xe807b6b: mov rdx,[rdi+0x18788]
        void* rdx = *reinterpret_cast<void**>(rdi + 0x18788);

        if (rdx != 0) {
            // 0xe807b77..0xe807bae: basic blocks 5-6 (indirect call via thunk)
            indirect_call(rdx, 0, nullptr);
        }

        // 0xe807b50..0xe807b6b: basic block 3
        native::d3d12::sub_e834660(reinterpret_cast<void*>(rdi));
        rbx += 1;
        rdi += 0x2CBF8;
        if (rbx >= a0->f3c549f0)
            break;
    }

    // 0xe807bae..0xe807c01: basic blocks 7-8
    L_0xe807bae:;
    a0->f3c549f0 = 0;
    native::d3d12::sub_e834660(reinterpret_cast<void*>(&a0->fcb0af8));

    indirect_call(*reinterpret_cast<void**>(&a0->fc9c6b8), 0, nullptr);

    // 0xe807c01..0xe807cc6: basic blocks 9-13
    L_0xe807c01:;
    {
        void* rax = a0->fc9c6a0;
        native::sub_35e44a0(reinterpret_cast<sub_35e44a0_node*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8)));
        native::sub_e935700(a0->fc9c6a0);
        a0->fc96180 = 0;

        if (a0->fc96178 != 0) {
            void* rdx = *reinterpret_cast<void**>(a0->fc96178);
            void* rdi_str = reinterpret_cast<void*>(&gameData<std::uint8_t>(0xF7CC762));

            // 0xe807c55..0xe807c90: basic block 12 (linked-list walk)
            while (rdx != 0) {
                void* rbx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0xB8000);
                indirect_call(rdx, 1, rdi_str);
                rdx = rbx2;
            }

            // 0xe807c90..0xe807cc6: basic block 13
            indirect_call(a0->fc96178, 1, rdi_str);
        }
    }

    // 0xe807cc6..0xe807d04: basic blocks 14-15
    L_0xe807cc6:;
    {
        void* rdi2 = a0->f3da0f8;
        if (rdi2 != 0) {
            native::helpers::sub_e837a10(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi2) + 8));
            {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi2) + 0x30);
                native::sub_8e56b0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8));
            }
            native::sub_e935700(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi2) + 0x30));
            native::sub_e935700(rdi2);
        }
    }

    // 0xe807d04..0xe807d59: basic blocks 16-20 (buffer reset: 0x3DA0E0 / 0x3DA0F0)
    L_0xe807d04:;
    {
        void* rcx = a0->f3da0e0;
        if (rcx != 0) {
            uint64_t size = a0->f3da0f0 - reinterpret_cast<uint64_t>(rcx);
            if (size >= 0x1000) {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t probe = reinterpret_cast<uint8_t*>(rcx) - 8 - reinterpret_cast<uint8_t*>(rax);
                if (probe >= 0x20)
                    goto L_0xe807f2b;
            }
            void* rdi = reinterpret_cast<void*>(&a0->f3da0e0);
            native::sub_e935700(rdi);
            *reinterpret_cast<uint64_t*>(rdi) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
        }
    }

    // 0xe807d59..0xe807dae: basic blocks 21-25 (buffer reset: 0x3DA0C0 / 0x3DA0D0)
    L_0xe807d59:;
    {
        void* rcx = a0->f3da0c0;
        if (rcx != 0) {
            uint64_t size = a0->f3da0d0 - reinterpret_cast<uint64_t>(rcx);
            if (size >= 0x1000) {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t probe = reinterpret_cast<uint8_t*>(rcx) - 8 - reinterpret_cast<uint8_t*>(rax);
                if (probe >= 0x20)
                    goto L_0xe807f2b;
            }
            void* rdi = reinterpret_cast<void*>(&a0->f3da0c0);
            native::sub_e935700(rdi);
            *reinterpret_cast<uint64_t*>(rdi) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
        }
    }

    // 0xe807dae..0xe807e03: basic blocks 26-30 (buffer reset: 0x3DA0A8 / 0x3DA0B8)
    L_0xe807dae:;
    {
        void* rcx = a0->f3da0a8;
        if (rcx != 0) {
            uint64_t size = a0->f3da0b8 - reinterpret_cast<uint64_t>(rcx);
            if (size >= 0x1000) {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t probe = reinterpret_cast<uint8_t*>(rcx) - 8 - reinterpret_cast<uint8_t*>(rax);
                if (probe >= 0x20)
                    goto L_0xe807f2b;
            }
            void* rdi = reinterpret_cast<void*>(&a0->f3da0a8);
            native::sub_e935700(rdi);
            *reinterpret_cast<uint64_t*>(rdi) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
        }
    }

    // 0xe807e03..0xe807e58: basic blocks 31-35 (buffer reset: 0x1A018 / 0x1A028)
    L_0xe807e03:;
    {
        void* rcx = a0->f1a018;
        if (rcx != 0) {
            uint64_t size = a0->f1a028 - reinterpret_cast<uint64_t>(rcx);
            if (size >= 0x1000) {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t probe = reinterpret_cast<uint8_t*>(rcx) - 8 - reinterpret_cast<uint8_t*>(rax);
                if (probe >= 0x20)
                    goto L_0xe807f2b;
            }
            void* rdi = reinterpret_cast<void*>(&a0->f1a018);
            native::sub_e935700(rdi);
            *reinterpret_cast<uint64_t*>(rdi) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
        }
    }

    // 0xe807e58..0xe807ead: basic blocks 36-40 (buffer reset: 0x1A000 / 0x1A010)
    L_0xe807e58:;
    {
        void* rcx = a0->f1a000;
        if (rcx != 0) {
            uint64_t size = a0->f1a010 - reinterpret_cast<uint64_t>(rcx);
            if (size >= 0x1000) {
                void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                uint64_t probe = reinterpret_cast<uint8_t*>(rcx) - 8 - reinterpret_cast<uint8_t*>(rax);
                if (probe >= 0x20)
                    goto L_0xe807f2b;
            }
            void* rdi = reinterpret_cast<void*>(&a0->f1a000);
            native::sub_e935700(rdi);
            *reinterpret_cast<uint64_t*>(rdi) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;
        }
    }

    // 0xe807ead..0xe807f22: basic blocks 41-42
    L_0xe807ead:;
    native::Boundary<void, void*>("sub_2fd260")(reinterpret_cast<void*>(&a0->f19fe0));
    native::helpers::sub_e834aa0(reinterpret_cast<void*>(&a0->f19f60));
    a0->f19ed8 = 0;
    native::d3d12::sub_e834b50(reinterpret_cast<void*>(&a0->f240));

    rsi2 = a0->f238;
    if (rsi2 == 0)
        return 0;

    native::helpers::sub_e837a10(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi2) + 8));
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi2) + 0x30);
        native::sub_8e56b0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8));
    }
    native::sub_e935700(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi2) + 0x30));
    return reinterpret_cast<uintptr_t>(native::sub_e935700(rsi2));

    // 0xe807f2b..0xe807f45: basic block 44 (error path)
    L_0xe807f2b:;
    {
        void* target = gameData<void*>(0xF9A8C78);
        reinterpret_cast<void(*)(void*, void*, uintptr_t, uintptr_t, void*, uint32_t)>(target)(nullptr, nullptr, 0, 0, nullptr, 0);
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers
