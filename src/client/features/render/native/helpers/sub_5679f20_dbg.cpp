// debug
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5679f20.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"


namespace native::helpers {

extern "C" void sub_42a4c0(std::uint8_t* a1, void* a2, void** a3);

uintptr_t sub_5679f20(void* self) {
    auto* const a0 = static_cast<sub_5679f20_rcx*>(self);

    void* node = nullptr;
    void* saved = nullptr;
    void** const savedp = &saved;
    void* r14v = nullptr;
    void* rbx = nullptr;

    L_0x5679f20:;
    void* const allocator = native::gameData<void*>(0x1233E1A8);
    void* const vtable = *reinterpret_cast<void**>(allocator);
    using AllocateFn = void* (*)(void*, std::size_t);
    AllocateFn const allocate = *reinterpret_cast<AllocateFn*>(
        reinterpret_cast<std::uint8_t*>(vtable) + 8);
    node = allocate(allocator, 0x10);
    if (node == nullptr) goto L_0x567a028;

    L_0x5679f5f:;
    *reinterpret_cast<std::uint64_t*>(node) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(node) + 8) = 0;
    *reinterpret_cast<void**>(node) = reinterpret_cast<void*>(native::imageBase() + 0xF25C7D0);
    saved = node;
    *(unsigned long long*)(0x20400000) = reinterpret_cast<unsigned long long>(saved);
    *(unsigned long long*)(0x20400008) = reinterpret_cast<unsigned long long>(node);
    if (a0->link == a0->link_limit) goto L_0x5679f87;

    L_0x5679f7d:;
    *reinterpret_cast<void**>(a0->link) = saved;
    a0->link = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(a0->link) + 8);
    goto L_0x5679faf;

    L_0x5679f87:;
    sub_42a4c0(&a0->ref_slot, a0->link, savedp);
    saved = *savedp;
    *(unsigned long long*)(0x20400010) = reinterpret_cast<unsigned long long>(saved);
    if (saved != nullptr) {
        void* const vtable_ptr = *reinterpret_cast<void**>(saved);
        void* const fn = *reinterpret_cast<void**>(vtable_ptr);
        reinterpret_cast<void (*)(void*, std::uint32_t)>(fn)(saved, 1u);
    }

    L_0x5679faf:;
    r14v = reinterpret_cast<void*>(a0->node_base);
    rbx = a0->insert;
    if (rbx == reinterpret_cast<void*>(a0->insert_limit)) goto L_0x5679fda;

    L_0x5679fc1:;
    *reinterpret_cast<std::uint64_t*>(rbx) = a0->value;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8) = saved;
    *(unsigned long long*)(0x20400018) = reinterpret_cast<unsigned long long>(saved);
    *(unsigned long long*)(0x20400020) = reinterpret_cast<unsigned long long>(rbx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x40) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x48) = 0xFFFFFFFFu;
    a0->insert = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x50);
    goto L_0x5679ff2;

    L_0x5679fda:;
    sub_567a0e0(reinterpret_cast<void**>(&a0->node_base), rbx,
                reinterpret_cast<void*>(a0->value), node, savedp);
    goto L_0x5679ff2;

    L_0x5679ff2:;
    {
        const uintptr_t diff = reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(r14v);
        const std::uint32_t shifted = static_cast<std::uint32_t>(diff >> 4);
        const std::uint32_t count = shifted * 0xCCCCCCCDu;
        void* const self_next = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(a0) + 0x68);
        sub_567a7b0_r8 pair{ node, count };
        sub_567a7b0(self_next, reinterpret_cast<void*>(savedp), &pair);
    }
    return reinterpret_cast<uintptr_t>(node);

    L_0x567a028:;
    sub_9bc830(reinterpret_cast<void*>(0x10));
    goto L_0x5679f5f;
}

} // namespace native::helpers
