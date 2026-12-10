#pragma once


namespace native {

// Layout of the frame-builder slot-44 state object pointed to by the second
// argument (RCX on entry). Observed offsets: +0x00/+0x08 first-range cursor/end,
// +0x10 first-buffer end, +0x18/+0x20 second-range cursor/end, +0x28 second-buffer
// end, +0x30 u32 flag. Offset anchors come straight from the instruction operands
// of 0x663bbb0..0x663bdb4 (e.g. [rsi+0x10], [rsi+0x18], [rsi+0x20], [rsi+0x28],
// [rsi+0x30]).
#pragma pack(push, 1)
struct sub_663bbb0_state {
    void* f00;   // +0x00 first-range cursor   (R 0x663bc19, 0x663bc6f, ...)
    void* f08;   // +0x08 first-range end      (R 0x663bc25, ...)
    void* f10;   // +0x10 first-buffer end     (R 0x663bc72, W 0x663bcb3)
    void* f18;   // +0x18 second-range cursor  (R 0x663bcc8, 0x663bd1f)
    void* f20;   // +0x20 second-range end     (R 0x663bcd5, ...)
    void* f28;   // +0x28 second-buffer end    (R 0x663bd23, W 0x663bd66)
    std::uint32_t f30;  // +0x30 u32 flag     (W 0x663bd79)
};
#pragma pack(pop)

static_assert(offsetof(sub_663bbb0_state, f00) == 0x00, "663bbb0 state+0x00");
static_assert(offsetof(sub_663bbb0_state, f08) == 0x08, "663bbb0 state+0x08");
static_assert(offsetof(sub_663bbb0_state, f10) == 0x10, "663bbb0 state+0x10");
static_assert(offsetof(sub_663bbb0_state, f18) == 0x18, "663bbb0 state+0x18");
static_assert(offsetof(sub_663bbb0_state, f20) == 0x20, "663bbb0 state+0x20");
static_assert(offsetof(sub_663bbb0_state, f28) == 0x28, "663bbb0 state+0x28");
static_assert(offsetof(sub_663bbb0_state, f30) == 0x30, "663bbb0 state+0x30");
static_assert(sizeof(sub_663bbb0_state) >= 0x34, "663bbb0 state sizeof lower bound");

// Forward declaration of the lifted callee sub_e935700 (class lift, runs its own
// unit). Signature: (void* p, std::uintptr_t size), returns void.
std::uintptr_t sub_e935700(void* p, std::uintptr_t size);

// slot 44 entry: rcx=a0, rdx=a1, r8=a2, r9=a3; returns rax of sub_663bdc0.
std::uintptr_t sub_663bbb0(void* a0, void* a1, void* a2, void* a3);

} // namespace native
