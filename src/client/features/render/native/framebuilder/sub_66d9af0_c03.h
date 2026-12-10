#pragma once
// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66de27d..0x66dfa6a


namespace native::framebuilder {

// 16-byte XMM slot (movups/movaps load/store).
struct Xmm {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm) == 16, "Xmm must be 16 bytes");

// Chunk state for 0x66de27d..0x66dfa6a (phase4_material_pass).
// Live-in: rbp rsp rbx rsi rdi r12 r13 r14 r15 xmm6-xmm15
// Stack slots relative to rbp: [rbp+0x7A0]..[rbp+0x7D0], [rbp+0x7E0..0x870],
//   [rbp+0x360], [rbp+0x738], [rbp+0x718], [rbp+0x480]..[rbp+0x6F0],
//   [rbp+0x110]..[rbp+0x20C], [rbp+0x400]..[rbp+0x430], [rbp+0x100]..[rbp+0x2CC],
//   [rbp+0x7A8], [rbp+0x7C0], [rbp+0x7B0], [rbp+0x728], [rbp+0x6C0], [rbp+0x6B8], [rbp+0xD8].
struct ChunkState_66d9af0_c03 {
    uint64_t rax;  // +0x00
    uint64_t rcx;  // +0x08
    uint64_t rdx;  // +0x10
    uint64_t rbx;  // +0x18
    uint64_t rsp;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rsi;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t r8;   // +0x40
    uint64_t r9;   // +0x48
    uint64_t r10;  // +0x50
    uint64_t r11;  // +0x58
    uint64_t r12;  // +0x60
    uint64_t r13;  // +0x68
    uint64_t r14;  // +0x70
    uint64_t r15;  // +0x78
    Xmm xmm6;      // +0x80
    Xmm xmm7;      // +0x90
    Xmm xmm8;      // +0xA0
    Xmm xmm9;      // +0xB0
    Xmm xmm10;     // +0xC0
    Xmm xmm11;     // +0xD0
    Xmm xmm12;     // +0xE0
    Xmm xmm13;     // +0xF0
    Xmm xmm14;     // +0x100
    Xmm xmm15;     // +0x110
};
static_assert(sizeof(ChunkState_66d9af0_c03) == 0x120, "ChunkState_66d9af0_c03 size mismatch");
static_assert(offsetof(ChunkState_66d9af0_c03, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_66d9af0_c03, xmm9) == 0xB0, "xmm9 offset mismatch");
static_assert(offsetof(ChunkState_66d9af0_c03, xmm10) == 0xC0, "xmm10 offset mismatch");

// Lift-set callees (forward declarations).
uint64_t sub_bcaba00(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);   // 0xBCABA00
uint64_t sub_19932c0(uintptr_t rcx, uint32_t rdx);                               // 0x19932C0
void     sub_66a08b0(uintptr_t rcx);                                              // 0x66A08B0

// Boundary callees.
namespace boundary {
    void     sub_eec6ec0(uintptr_t rcx, uint32_t rdx, uint32_t r8);                // 0xEEC6EC0 (stl memset)
    uint32_t sub_e938cb0(uintptr_t rcx);                                           // 0xE938CB0 (os)
    void     sub_79580(uintptr_t rcx, const char* rdx);                            // 0x79580 (other-subsystem)
}

// Step function for chunk 0x66de27d..0x66dfa6a.
uint64_t sub_66d9af0_chunk_c03(ChunkState_66d9af0_c03& s);

} // namespace native::framebuilder