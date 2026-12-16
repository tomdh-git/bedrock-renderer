#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// 0xbb64cd0 frame shape. The prologue is
//   push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0xC38; lea rbp,[rsp+0x80]
// so the frame bodies live between rsp and rbp+0xC48 (the last home slot that
// holds the sixth stack argument).
inline constexpr std::uint32_t kBB64CD0FrameBytes = 0xC38;   // sub rsp,0xC38
inline constexpr std::uint32_t kBB64CD0RbpOffset = 0x80;     // lea rbp,[rsp+0x80]
inline constexpr std::uint32_t kBB64CD0StackArgs = 0xC20;    // [rbp+0xC20] = fifth argument
inline constexpr std::uint32_t kBB64CD0ArgBytes = 0x30;      // six stack arguments
inline constexpr std::uint32_t kBB64CD0SceneStride = 0x290;  // add r12,0x290

// Every std::string touched by the function uses the MSVC layout: storage (the
// inline buffer while capacity < 0x10), size at +0x10 and capacity at +0x18.
inline constexpr std::uint32_t kBB64CD0StringStorage = 0x00;
inline constexpr std::uint32_t kBB64CD0StringSize = 0x10;
inline constexpr std::uint32_t kBB64CD0StringCapacity = 0x18;
inline constexpr std::uint32_t kBB64CD0StringInline = 0x10;

struct sub_bb64cd0_string_layout {
    std::uint8_t storage[0x10];
    std::uint64_t size;
    std::uint64_t capacity;
};

void sub_bb64cd0(void* a1, void* a2, void* a3, void* a4, std::uint64_t a5, void* a6,
                 const void* a7, std::uint64_t a8, void* a9, std::uint16_t a10);

}  // namespace native::helpers

static_assert(sizeof(native::helpers::sub_bb64cd0_string_layout) == 0x20,
              "sub_bb64cd0 std::string object is 0x20 bytes");
static_assert(offsetof(native::helpers::sub_bb64cd0_string_layout, storage) ==
                  native::helpers::kBB64CD0StringStorage,
              "sub_bb64cd0 std::string storage at +0");
static_assert(offsetof(native::helpers::sub_bb64cd0_string_layout, size) ==
                  native::helpers::kBB64CD0StringSize,
              "sub_bb64cd0 std::string size at +0x10");
static_assert(offsetof(native::helpers::sub_bb64cd0_string_layout, capacity) ==
                  native::helpers::kBB64CD0StringCapacity,
              "sub_bb64cd0 std::string capacity at +0x18");
static_assert(native::helpers::kBB64CD0FrameBytes + native::helpers::kBB64CD0RbpOffset >=
                  native::helpers::kBB64CD0StackArgs + native::helpers::kBB64CD0ArgBytes,
              "sub_bb64cd0 frame reaches the stack arguments");
