#pragma once

#include <cstdint>

namespace native {

// Chunk state for sub_bc8eb90 chunk 2 (0xbc9037e..0xbc91b7c).
// The chunk is a straight-line slice of the original body: it enters with the
// register file the previous chunk left behind and leaves the register file to
// the next chunk. `stack_base` is rbp of the original frame; [rbp+off] slots
// are reached through slot<T>(off).
//
// rax/rcx at entry are the pending indirect-call target and its first argument
// (`call qword ptr [0xF99FFA0]` at 0xbc90385 dispatches to the pointer the
// previous chunk left in rax, with rcx = allocator object, rdx = size).
struct ChunkState_bc8eb90_c01 {
    uint64_t rax;
    uint64_t rbx;
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    __m128i xmm6;
    __m128i xmm7;
    uint8_t* stack_base;  // == rbp

    template <typename T>
    T& slot(uint32_t offset) {
        return *reinterpret_cast<T*>(stack_base + offset);
    }
    template <typename T>
    const T& slot(uint32_t offset) const {
        return *reinterpret_cast<const T*>(stack_base + offset);
    }
};

// Callees of this chunk. All are `lift` in docs/data/native_boundary.tsv or in
// the lift set of sub_bc8eb90 (native symbols, linked at the milestone gate).
extern "C" void sub_130ee0(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
extern "C" void* sub_9d6d0(void* rcx, void* rdx, void* r8, uint64_t r9);
extern "C" void sub_568ad40(void* rcx, void* rdx);
extern "C" void sub_56939c0(void* rcx, void* rdx);
extern "C" void sub_5693a80(void* rcx, void* rdx);
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void sub_bc97070(void* rcx);
extern "C" void sub_e935700(void* rcx, uint64_t rdx);
extern "C" void* sub_eec6de0(void* rcx, void* rdx, uint64_t r8);
extern "C" void* sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);

// Indirect-call shapes reached through the guard slot 0xF99FFA0. The guard is
// never called; the value the listing has in rax is called with these ABIs.
using FnAlloc = void* (*)(void* self, uint64_t size);      // vtable slot +8
using FnClone = void* (*)(void* self, void* out);          // vtable slot +8, returns new object
using FnDestroy = void (*)(void* self, uint64_t flag);     // vtable slot +0x20
using FnDelete = void (*)(void* self);                     // vtable slot +0 / +8

}  // namespace native
