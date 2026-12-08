// LIFT 0x24af560 size 0x181 1.26.62.01 sub_24af560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_24af560.h"


namespace native::helpers {

LIFT_FN(sub_24af560, "sub_24af560", 0x24af560, sub_24af560, nullptr);

// Verbatim call instructions from the disassembly of [0x24af560, 0x24af6e1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x24af59a  call qword ptr [0xF99FFA0]
0x24af5fc  call qword ptr [0xF99FFA0]
0x24af641  call 0xE935700
0x24af6ad  call 0x9BC830
0x24af6bc  call 0x9BC830
0x24af6da  call qword ptr [0xF9A8C78]
#endif

// Callees. Field offsets are checked with static_assert in sub_24af560.h.
extern "C" void* sub_9bc830(std::uint32_t size);                          // boundary allocator
extern "C" void  sub_e935700(std::uint64_t a1, std::uint64_t a2); // lifted

// 0x1233E1A8 holds the allocator object; [obj] is its vtable and [vtable+8]
// is the (this, size) allocation function. The exe reaches it via
// `call qword ptr [0xF99FFA0]`, a guarded indirect jump through RAX, so the
// call is issued here as reinterpret_cast<Fn>(vtable[1])(obj, size).
static void* allocSlot1(std::uint32_t size) {
    void* allocatorObj = native::gameData<void*>(0x1233E1A8);             // 0x24af587: mov rcx,[0x1233E1A8]
    void** vtable = *reinterpret_cast<void***>(allocatorObj);             // 0x24af58e
    using AllocFn = void* (*)(void* self, std::uint32_t size);
    AllocFn fn = reinterpret_cast<AllocFn>(vtable[1]);                    // 0x24af591: mov rax,[rax+8]
    return fn(allocatorObj, size);                                        // 0x24af59a: call qword ptr [0xF99FFA0]
}

RenderResourceState* sub_24af560(RenderResourceState* self, RenderResourceInput* input) {
    void* sentinel = nullptr;
    void* block = nullptr;
    std::uintptr_t start = 0;
    std::uintptr_t end = 0;
    std::uintptr_t diff = 0;

    // 0x24af560..0x24af5ac
    self->resourceId = input->resourceId;                                 // 0x24af57c/57e: 4-byte copy
    self->firstAlloc[0] = 0;                                              // 0x24af583: movups [rcx+8],xmm6 (16 bytes)
    self->firstAlloc[1] = 0;
    sentinel = allocSlot1(0x30);                                          // 0x24af595/59a
    if (sentinel == nullptr) {                                            // 0x24af5a3/5a6
        goto L_0x24af6a8;
    }

L_0x24af5ac:                                                              // 0x24af5ac..0x24af60f
    self->firstAlloc[0] = reinterpret_cast<std::uintptr_t>(sentinel);     // 0x24af5bb: [rsi+8]=rdi
    *reinterpret_cast<void**>(sentinel) = sentinel;                       // 0x24af5b4: [rdi]=rdi
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(sentinel) + 8) = sentinel; // 0x24af5b7
    self->sentinelPtrs[0] = 0;                                            // 0x24af5c7: movups [rsi+0x18],xmm6
    self->sentinelPtrs[1] = 0;
    self->blockEnd = 0;                                                   // 0x24af5cb
    self->constant_30 = 7;                                                // 0x24af5d3
    self->constant_38 = 8;                                                // 0x24af5db
    self->resourceId = 0x3F800000u;                                       // 0x24af5e3: 4-byte float 1.0 bits

    block = allocSlot1(0x80);                                             // 0x24af5e9..0x24af603
    if (block == nullptr) {                                               // 0x24af606/609
        goto L_0x24af6b7;
    }

L_0x24af60f:                                                              // 0x24af60f..0x24af61c
    start = self->sentinelPtrs[0];                                        // 0x24af60f
    end = self->blockEnd;                                                 // 0x24af613
    diff = end - start;                                                   // 0x24af617
    if (diff == 0) {                                                      // 0x24af61a
        goto L_0x24af646;
    }
    // 0x24af61c..0x24af641
    if (diff < 0x1000) {                                                  // 0x24af61c/623
        goto L_0x24af641;
    }
    {
        // 0x24af625..0x24af63a
        std::uintptr_t header = *reinterpret_cast<std::uintptr_t*>(start - 8); // 0x24af625
        std::uintptr_t adjusted = start - 8;                              // 0x24af629
        if (adjusted - header >= 0x20) {                                  // 0x24af630/634
            goto L_0x24af6c7;
        }
        diff += 0x27;                                                     // 0x24af63a
        start = header;                                                   // 0x24af63e
    }

L_0x24af641:                                                              // 0x24af641
    sub_e935700(start, diff); // 0x24af641: call 0xE935700

L_0x24af646:                                                              // 0x24af646..0x24af6a8
    self->sentinelPtrs[0] = reinterpret_cast<std::uintptr_t>(block);      // 0x24af646: [rsi+0x18]=rbx
    {
        // 0x24af64d is `sub rax,0xFFFFFFFFFFFFFF80`, i.e. rax + 0x80:
        // the end of the 0x80-byte block, one past its last byte.
        std::uintptr_t blockPastEnd = reinterpret_cast<std::uintptr_t>(block) + 0x80; // 0x24af64a/64d
        self->sentinelPtrs[1] = blockPastEnd;                             // 0x24af651: [rsi+0x20]
        self->blockEnd = blockPastEnd;                                    // 0x24af655: [rsi+0x28]
    }
    for (int idx = 0; idx < 16; ++idx) {                                  // 0x24af659..0x24af694
        reinterpret_cast<std::uintptr_t*>(block)[idx] = reinterpret_cast<std::uintptr_t>(sentinel);
    }
    return self;                                                          // 0x24af698: mov rax,rsi / ret

L_0x24af6a8:                                                              // 0x24af6a8..0x24af6b2
    sub_9bc830(0x30);                                                     // 0x24af6ad
    goto L_0x24af5ac;                                                     // 0x24af6b2

L_0x24af6b7:                                                              // 0x24af6b7..0x24af6c2
    sub_9bc830(0x80);                                                     // 0x24af6bc
    goto L_0x24af60f;                                                     // 0x24af6c2

L_0x24af6c7:                                                              // 0x24af6c7..0x24af6e1
    {
        // 0x24af6c7 writes 0 to [rsp+0x20], then zeroes rcx/rdx/r8/r9 and
        // calls the function pointer slot; 0x24af6e0 is an int3 trap.
        using ErrorFn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0);                 // 0x24af6da
    }
    return nullptr;                                                      // unreachable after int3
}

} // namespace native::helpers
