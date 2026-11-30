#pragma once


namespace native::bgfx {

// Arg5 struct (rbx): pointer to this structure passed as 5th stack argument
struct Bcc3fa0_Arg5 {
    uint16_t field_0;   // offset 0: word at [rbx]
    uint8_t  field_2;   // offset 2: byte at [rbx+2]
};
static_assert(offsetof(Bcc3fa0_Arg5, field_0) == 0);
static_assert(offsetof(Bcc3fa0_Arg5, field_2) == 2);
static_assert(sizeof(Bcc3fa0_Arg5) >= 3);

// ObjectA: *rcx (1st argument)
struct Bcc3fa0_ObjectA {
    uint8_t pad_0[0x10];
    void*   ptr_10;     // offset 0x10: [rax+0x10] -> ObjectB*
};
static_assert(offsetof(Bcc3fa0_ObjectA, ptr_10) == 0x10);
static_assert(sizeof(Bcc3fa0_ObjectA) >= 0x18);

// ObjectB: *ObjectA::ptr_10 (rsi)
// Offsets used: +0 (ptr), +0x7C (dword), +0x94 (dword), +0x9E (word)
struct Bcc3fa0_ObjectB {
    void*   ptr_0;      // offset 0
    uint8_t pad_8[0x74]; // 0x8 to 0x7C = 116 bytes
    uint32_t field_7C;  // offset 0x7C
    uint8_t pad_80[0x14]; // 0x80 to 0x94 = 20 bytes
    uint32_t field_94;  // offset 0x94
    uint8_t pad_98[6];  // 0x98 to 0x9E = 6 bytes
    uint16_t field_9E;  // offset 0x9E
};
static_assert(offsetof(Bcc3fa0_ObjectB, ptr_0) == 0);
static_assert(offsetof(Bcc3fa0_ObjectB, field_7C) == 0x7C);
static_assert(offsetof(Bcc3fa0_ObjectB, field_94) == 0x94);
static_assert(offsetof(Bcc3fa0_ObjectB, field_9E) == 0x9E);
static_assert(sizeof(Bcc3fa0_ObjectB) >= 0xA0);

// ObjectC: *ObjectB::ptr_0
// Contains atomic counter at +0xD457C0 and array at +0x9457C0 (64-byte elements)
struct Bcc3fa0_ObjectC {
    uint8_t pad_0[0x9457C0];
    // Array of 64-byte elements starts here
    uint8_t pad_1[0x400000]; // placeholder for large offset
    uint32_t atomic_counter; // at +0xD457C0 from ObjectC base
};
static_assert(0xD457C0 - 0x9457C0 == 0x400000);

// Stack buffer at rsp+0x48: 64 bytes (0x40)
// Layout per assembly:
//   +0x00: float 1.0 (4 bytes)
//   +0x04: 16 bytes zero (movups xmm0)
//   +0x14: float 1.0 (4 bytes)  -- 0x5C-0x48=0x14
//   +0x18: 16 bytes zero
//   +0x28: float 1.0 (4 bytes)  -- 0x70-0x48=0x28
//   +0x2C: 16 bytes zero
//   +0x3C: float 1.0 (4 bytes)  -- 0x84-0x48=0x3C
// Total 0x40 bytes
struct Bcc3fa0_StackBuffer {
    float   f0;             // +0x00
    uint8_t pad_4[16];      // +0x04..0x13 (16 bytes)
    float   f1;             // +0x14
    uint8_t pad_18[16];     // +0x18..0x27 (16 bytes)
    float   f2;             // +0x28
    uint8_t pad_2C[16];     // +0x2C..0x3B (16 bytes)
    float   f3;             // +0x3C
};
static_assert(offsetof(Bcc3fa0_StackBuffer, f0) == 0x00);
static_assert(offsetof(Bcc3fa0_StackBuffer, f1) == 0x14);
static_assert(offsetof(Bcc3fa0_StackBuffer, f2) == 0x28);
static_assert(offsetof(Bcc3fa0_StackBuffer, f3) == 0x3C);
static_assert(sizeof(Bcc3fa0_StackBuffer) == 0x40);

// Error path struct at rsp+0x30 (16 bytes zeroed, then pointer at +0)
struct Bcc3fa0_ErrorStruct {
    void* ptr_data_f08e738; // +0x00
    uint8_t pad_8[8];       // +0x08..0x0F
};
static_assert(offsetof(Bcc3fa0_ErrorStruct, ptr_data_f08e738) == 0);
static_assert(sizeof(Bcc3fa0_ErrorStruct) == 0x10);

// Callee signatures (lifted functions called directly)
extern "C" void sub_ebce390(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);
extern "C" void sub_bc60740(void* rcx, uint32_t edx, uint32_t r8d, uint32_t stack_arg5, uint32_t stack_arg6, uint16_t r9w);
extern "C" void sub_eec6d80(void* rcx, void* rdx);

// Boundary callees (game functions not in lift set)
namespace {
    inline native::Boundary<void, uintptr_t> g_boundary_e951550{"sub_e951550"};  // __security_check_cookie
    inline native::Boundary<void> g_boundary_1a2800{"sub_1a2800"};
}

} // namespace native::bgfx