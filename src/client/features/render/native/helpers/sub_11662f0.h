#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_11662f0, reverse-engineered from the disassembly
// of [0x11662f0, 0x1166413), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_11662f0_rcx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* callbackObj;            // +0x38: void* R/W (0x11663c5:R, 0x11663e1:W)
    void* listHeadNext;           // +0x40: void* R/W (0x116632c:R, 0x1166330:R, 0x1166382:R, 0x11663bd:W)
    void* listHeadPrev;           // +0x48: void* R/W (0x11663b2:R, 0x11663c1:W)
    std::uint8_t mtx;             // +0x50: std::uint8_t R (0x1166308:R, mutex handle passed to 0xeec59f0/0xeec5a10)
    std::uint8_t pad0x51[0x4b];   // +0x51..+0x9b padding (no observed access)
    std::uint32_t lockCount;      // +0x9c: std::uint32_t R/W (0x116631c:R, 0x11663fd:W)
    std::uint8_t innerState;      // +0xa0: std::uint8_t R (0x1166376:R, passed to sub_9bd3c0)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_11662f0_node {
    void* next;                   // +0x00: void* R/W (0x1166352:R, 0x1166365:W, 0x1166390:R, 0x116639e:W)
    void* prev;                   // +0x08: void* R/W (0x116635a:R, 0x1166368:W, 0x1166393:R, 0x116639a:W, 0x11663a1:W, 0x11663b9:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_11662f0_callback {
    void** vtable;                // +0x00: void** R (0x11663d4:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_11662f0_rcx, callbackObj) == 0x38, "sub_0x11662f0 rcx+0x38 field");
static_assert(offsetof(sub_11662f0_rcx, listHeadNext) == 0x40, "sub_0x11662f0 rcx+0x40 field");
static_assert(offsetof(sub_11662f0_rcx, listHeadPrev) == 0x48, "sub_0x11662f0 rcx+0x48 field");
static_assert(offsetof(sub_11662f0_rcx, mtx) == 0x50, "sub_0x11662f0 rcx+0x50 field");
static_assert(offsetof(sub_11662f0_rcx, lockCount) == 0x9c, "sub_0x11662f0 rcx+0x9c field");
static_assert(offsetof(sub_11662f0_rcx, innerState) == 0xa0, "sub_0x11662f0 rcx+0xa0 field");
static_assert(sizeof(sub_11662f0_rcx) >= 0xa1, "sub_0x11662f0 rcx sizeof lower bound");

static_assert(offsetof(sub_11662f0_node, next) == 0x0, "sub_0x11662f0 node+0x0 field");
static_assert(offsetof(sub_11662f0_node, prev) == 0x8, "sub_0x11662f0 node+0x8 field");
static_assert(sizeof(sub_11662f0_node) >= 0x10, "sub_0x11662f0 node sizeof lower bound");

static_assert(offsetof(sub_11662f0_callback, vtable) == 0x0, "sub_0x11662f0 callback+0x0 field");
static_assert(sizeof(sub_11662f0_callback) >= 0x8, "sub_0x11662f0 callback sizeof lower bound");

// 0x11662f0  push rbp; 0x11662f1  push rsi; 0x11662f2  push rdi; 0x11662f3  push rbx
void sub_11662f0(void* self);

} // namespace native::helpers
