#pragma once

// sub_c28b720 (0xc28b720, size 0x142, 1.26.62.01): loader releaseAll (destroy MaterialInstances).
// RCX = this (a0). Returns void.
// Field layout recovered from the disassembly:
//   0xc28b734  mov rsi,rcx
//   0xc28b737  mov r14,[rcx]        ; rsi+0x00 start pointer of element range
//   0xc28b73a  mov r15,[rcx+8]      ; rsi+0x08 iteration-end pointer
//   0xc28b835  lea rcx,[rsi+0x18]   ; sub_6ae330 on rsi+0x18
//   0xc28b841  movups [rsi+0x18],xmm0
//   0xc28b845  mov qword ptr [rsi+0x28],0
//   0xc28b84d.. ; rsi+0x180, +0x220, +0x1C0, +0x1B8, +0xD8, +0x178, +0x118, +0x110, +0x30, rsi (vector)

struct SubC28b720This {
    void* field00;   // +0x00
    void* field08;   // +0x08
    char  pad10[0x08];
    // +0x18 region released by sub_6ae330
};
static_assert(offsetof(SubC28b720This, field00) == 0x00, "sub_c28b720: field00 at +0x00");
static_assert(offsetof(SubC28b720This, field08) == 0x08, "sub_c28b720: field08 at +0x08");

static constexpr std::uintptr_t kSlotF99FFA0 = 0xF99FFA0; // call qword ptr [0xF99FFA0]

namespace native {

void sub_e86c820(void* a0);
void sub_6ae330(void* a0);
void* sub_e935700(void* a0);

void sub_c28b720(void* a0);

} // namespace native