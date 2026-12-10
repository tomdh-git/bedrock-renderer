#pragma once


namespace native::passes {

// Chunk state for sub_55f1450 chunk 7 (c07), range [0x55fb975, 0x55fd161)
struct ChunkState_55f1450_c07 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08  frame base (rsp + 0x80)
    uintptr_t rdi;  // +0x10
    uintptr_t rsi;  // +0x18
    uintptr_t r12;  // +0x20
    uintptr_t r13;  // +0x28
    uintptr_t r14;  // +0x30
    uintptr_t r15;  // +0x38
    uintptr_t rax;  // +0x40
    uintptr_t rcx;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    uintptr_t r10;  // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c07) == 0x70);
static_assert(offsetof(ChunkState_55f1450_c07, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c07, rbp) == 0x08);
static_assert(offsetof(ChunkState_55f1450_c07, rdi) == 0x10);
static_assert(offsetof(ChunkState_55f1450_c07, rsi) == 0x18);
static_assert(offsetof(ChunkState_55f1450_c07, r12) == 0x20);
static_assert(offsetof(ChunkState_55f1450_c07, r13) == 0x28);
static_assert(offsetof(ChunkState_55f1450_c07, r14) == 0x30);
static_assert(offsetof(ChunkState_55f1450_c07, r15) == 0x38);
static_assert(offsetof(ChunkState_55f1450_c07, rax) == 0x40);
static_assert(offsetof(ChunkState_55f1450_c07, rcx) == 0x48);
static_assert(offsetof(ChunkState_55f1450_c07, rdx) == 0x50);
static_assert(offsetof(ChunkState_55f1450_c07, r8) == 0x58);
static_assert(offsetof(ChunkState_55f1450_c07, r9) == 0x60);
static_assert(offsetof(ChunkState_55f1450_c07, r10) == 0x68);

// Forward declarations for callees in the lift set
extern "C" void sub_567b570(void* rcx, void* rdx, void* r8);
extern "C" void sub_bc7ba60(void* rcx, void* rdx, void* r8);
extern "C" void sub_56ba620(void* rcx, void* rdx, void* r8);
extern "C" void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_ab49c0(void* rcx);
extern "C" void sub_568ad40(void* rcx, void* rdx);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);

// Boundary callees
extern "C" void sub_5637a70();
extern "C" void sub_5637ae7();
extern "C" void sub_5637b5e();
extern "C" void sub_5637bd5();
extern "C" void sub_5637c4c();
extern "C" void sub_5637cc3();
extern "C" void sub_5637d3a();
extern "C" void sub_5637eba();
extern "C" void sub_5633649();
extern "C" void sub_5633659();
extern "C" void sub_5633689();
extern "C" void sub_563e718();
extern "C" void sub_563ed76();
extern "C" void sub_5635026();
extern "C" void sub_5635034();
extern "C" void sub_5635074();
extern "C" void sub_5635085();
extern "C" void sub_563ee33();
extern "C" void sub_563f130();
extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);

// Vendor thunk via data_f99ffa0 (sub_eea6040)
using vendor_release_fn = void* (*)(void* obj, uintptr_t size);
extern vendor_release_fn g_vendor_release;

} // namespace native::passes
