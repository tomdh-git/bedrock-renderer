#pragma once
#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Forward declarations for lift-set callees used in chunk c06 (not all in c05.h)
uint64_t sub_aa6580(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_67a75d0(void* rcx, void* rdx);
uint64_t sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_67e23f0(void* rcx);
uint64_t sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_5aba5c0(void* rcx);
uint64_t sub_67e1660(void* rcx);
uint64_t sub_6791880(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_6791420(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_67b2260(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_6760a80(void* rcx, void* rdx, void* r8);
uint64_t sub_6760e60(void* rcx);
uint64_t sub_675fb30(void* rcx, void* rdx);
uint64_t sub_675f3b0(void* rcx, void* rdx);
uint64_t sub_6760710(void* rcx, void* rdx, void* r8);
void sub_e869ff0(void* rcx, void* rdx);

// Boundary: stl
namespace boundary {
void sub_1ef6f90(void* rcx, void* rdx, void* r8, void* r9);
}

// Vendor thunk (vcall dispatch) at 0xF99FFA0 -> data_f99ffa0
using VCallSlot2Fn = uint64_t (*)(void* rcx, uint8_t dl);
extern VCallSlot2Fn data_f99ffa0;
extern uintptr_t data_1233e1b0;

// Chunk state: CFG-merged live-in regs + stack base (rbp = rsp + 0x80 implicit)
struct alignas(8) ChunkState_67aa700_c06 {
    uint64_t r12 = 0; // +0x00
    uint64_t r13 = 0; // +0x08
    uint64_t r14 = 0; // +0x10
    uint64_t r15 = 0; // +0x18
    uint64_t rax = 0; // +0x20
    uint64_t rbp = 0; // +0x28
    uint64_t rbx = 0; // +0x30
    uint64_t rdi = 0; // +0x38
    uint64_t rsi = 0; // +0x40
    uint64_t rdx = 0; // +0x48
    uint64_t r8  = 0; // +0x50
    uint64_t r9  = 0; // +0x58
    // rsp implicit via rbp = rsp + 0x80
};
static_assert(sizeof(ChunkState_67aa700_c06) == 0x60, "ChunkState_67aa700_c06 size");
static_assert(offsetof(ChunkState_67aa700_c06, r12) == 0x00, "r12 offset");
static_assert(offsetof(ChunkState_67aa700_c06, r13) == 0x08, "r13 offset");
static_assert(offsetof(ChunkState_67aa700_c06, r14) == 0x10, "r14 offset");
static_assert(offsetof(ChunkState_67aa700_c06, r15) == 0x18, "r15 offset");
static_assert(offsetof(ChunkState_67aa700_c06, rax) == 0x20, "rax offset");
static_assert(offsetof(ChunkState_67aa700_c06, rbp) == 0x28, "rbp offset");
static_assert(offsetof(ChunkState_67aa700_c06, rbx) == 0x30, "rbx offset");
static_assert(offsetof(ChunkState_67aa700_c06, rdi) == 0x38, "rdi offset");
static_assert(offsetof(ChunkState_67aa700_c06, rsi) == 0x40, "rsi offset");
static_assert(offsetof(ChunkState_67aa700_c06, rdx) == 0x48, "rdx offset");
static_assert(offsetof(ChunkState_67aa700_c06, r8)  == 0x50, "r8 offset");
static_assert(offsetof(ChunkState_67aa700_c06, r9)  == 0x58, "r9 offset");

// Step function for chunk 7/50 (range 0x67aaab4..0x67ac261)
static inline void sub_67aa700_chunk_c06(ChunkState_67aa700_c06& s);

} // namespace framebuilder
} // namespace native