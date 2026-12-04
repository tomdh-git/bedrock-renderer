// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text, UI/Glint), called by the UIText visitor case
// CHUNK 0x674ce4f..0x674e000

#pragma once

#include <cstdint>

namespace native {

// Chunk state for 0x674a3a0 chunk c03 (0x674ce4f..0x674e000)
// Live-in registers preserved across calls:
//   r13 = BgfxFrameBuilder* this (from rcx)
//   rsi = FrameContext* (from rdx)
//   r12d = text-path flag (from r8d), repurposed as string base/length for hash loops
//   r14 = [rbp+0xE80] (item/pass owner)
//   rbx = [rbp+0xE88] (optional clip object)
//   r15 = [rbp+0xEB8]
//   edi = [rbp+0xED0] (alt flag)
//   rbp = frame base (rsp + 0x80)
//   xmm6 saved at [rbp+0xE00]
//
// Stack slots relative to rbp (frame-live, rbp = rsp + 0x80):
//   rbp+0x10 .. rbp+0x1FF  - hash input buffers (16-byte each at 0x10, 0x50, 0x90, 0xD0, 0x210, 0x220, 0x230, 0x240, 0x250, 0x260, 0x2A0, 0x2C0, 0x2E0, 0x300, 0x320, 0x340, 0x360, 0x5F0, 0x790, 0x810, 0x830, 0x850, 0x870, 0x890, 0xAE0, 0xB00, 0xB20, 0xB40, 0xB60, 0xC10, 0xC30, 0xC50, 0xC70, 0xC90, 0x910, 0x930, 0x950, 0x970, 0x990)
//   rbp+0x2E0: word (material key part), byte flag at +0x2E2
//   rbp+0x480..0x4E8: string ptr/len pairs for material option lookups (6 pairs at 0x480, 0x490, 0x4A0, 0x4B0, 0x4C0, 0x4D0, 0x4E0)
//   rbp+0x510..0x568: string ptr/len pairs for material option lookups (6 pairs at 0x510, 0x520, 0x530, 0x540, 0x550, 0x560)
//   rbp+0x570..0x5E8: string ptr/len pairs for hash combos (7 pairs at 0x570, 0x580, 0x590, 0x5A0, 0x5B0, 0x5C0, 0x5D0, 0x5E0)
//   rbp+0x5F0: string object for FNV-1a (ptr/len/cap at +0x5F0, +0x5F8, +0x600)
//   rbp+0x630..0x668: string object (ptr/len/cap at +0x630, +0x638, +0x640, +0x648, +0x650, +0x658, +0x660, +0x668)
//   rbp+0x790..0x888: string objects for ModuloColor variants (multiple)
//   rbp+0x8E8, 0x8F0, 0x8F8, 0x900, 0x908: table pointers for 0x7D7890
//   rbp+0x910: string object (ptr/len/cap)
//   rbp+0x970..0x988: inline string data
//   rbp+0xC10: std::string object (ptr/len/cap) - main string buffer
//   rbp+0xC18: qword string length
//   rbp+0xC20: qword string length (read)
//   rbp+0xC28: qword string capacity (read; < 0x10 indicates SSO)
//   rbp+0xC30: word / low of inline string (ModuloColor)
//   rbp+0xC40: qword constant 2
//   rbp+0xC48: qword constant 0xF
//   rbp+0xC50: inline hash-input buffer
//   rbp+0xE00: saved xmm6 (16 bytes)
//   rbp-0x30: temp buffer for sub_aa710 (16 bytes)
//
// Global guard dwords (all -1 = not yet computed):
//   0x129FA180, 0x129FA188, 0x129FA190, 0x129FA198, 0x129FA1A0, 0x129FA1A8, 0x129FA1B0, 0x129FA1B8,
//   0x129FA1C0, 0x129FA1C8, 0x129FA1D0, 0x129FA1D8, 0x129FA1E0, 0x129FA1E8, 0x129FA1F0, 0x129FA1F8,
//   0x129FA200, 0x129FA240, 0x129FA248, 0x129FA258, 0x129FA260, 0x129FA270, 0x129FA278, 0x129FA288,
//   0x129FA290, 0x129FA2A0, 0x129FA2A8, 0x129FA2B8, 0x129FA550, 0x129FA558, 0x129FA560, 0x129FA568,
//   0x129FA570, 0x129FA578, 0x129FA580, 0x129FA588, 0x129FA590, 0x129FA598, 0x129FA5A0, 0x129FA5A8,
//   0x129FA5B0, 0x129FA5B8, 0x129FA5C0, 0x129FA5C8

struct ChunkState_674a3a0_c03 {
    // Registers
    void* r13;        // BgfxFrameBuilder* this
    void* rsi;        // FrameContext*
    uint32_t r12d;    // text-path flag / string base
    void* r14;        // item/pass owner
    void* rbx;        // optional clip object
    void* r15;        // [rbp+0xEB8]
    uint32_t edi;     // alt flag
    void* rbp;        // frame base
    // xmm6 saved at [rbp+0xE00] - not in struct, accessed via rbp

    // Stack base (rbp)
    uint8_t* stack_base() const { return static_cast<uint8_t*>(rbp); }

    // Helper to access stack slots
    template<typename T>
    T& slot(int32_t offset) { return *reinterpret_cast<T*>(stack_base() + offset); }
    template<typename T>
    const T& slot(int32_t offset) const { return *reinterpret_cast<const T*>(stack_base() + offset); }

    // String object at rbp+0xC10 (ptr, len, cap)
    struct StringObj {
        void* ptr;
        uint64_t len;
        uint64_t cap;
    };
    StringObj& str_c10() { return slot<StringObj>(0xC10); }
    const StringObj& str_c10() const { return slot<StringObj>(0xC10); }

    // String length at rbp+0xC20, capacity at rbp+0xC28
    uint64_t& str_len() { return slot<uint64_t>(0xC20); }
    uint64_t& str_cap() { return slot<uint64_t>(0xC28); }
    uint64_t str_len() const { return slot<uint64_t>(0xC20); }
    uint64_t str_cap() const { return slot<uint64_t>(0xC28); }

    // Guard dword access
    uint32_t& guard(uint64_t addr) { return *reinterpret_cast<uint32_t*>(addr); }
    const uint32_t& guard(uint64_t addr) const { return *reinterpret_cast<const uint32_t*>(addr); }
};

// Layout assertions for stack offsets used in this chunk
static_assert(sizeof(ChunkState_674a3a0_c03) == 64, "ChunkState_674a3a0_c03 size");

// Forward declarations for callees (lift set)
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);      // 0x5679DB0 - UniformBlock::setUniform
extern "C" void sub_9bc830(uint32_t ecx);                            // 0x9BC830
extern "C" void sub_e938cb0(void* rcx);                              // 0xE938CB0 - TLS guard check
extern "C" void sub_79580(void* rcx);                                // 0x79580 - string ctor/SSO
extern "C" void sub_73150(void* rcx);                                // 0x73150 - string dtor
extern "C" void sub_e938d70(void* rcx);                              // 0xE938D70 - TLS guard release
extern "C" void sub_7d7890(void* rcx, void* rdx, void* r8);         // 0x7D7890 - material option lookup
extern "C" void sub_9b250(void* rcx);                                // 0x9B250 - string operation
extern "C" void sub_f2ea00(void* rcx, void* rdx, void* r8);         // 0xF2EA00
extern "C" void sub_567db00(void* rcx);                              // 0x567DB00
extern "C" void sub_e935740(void* rcx);                              // 0xE935740 - string operation
extern "C" void sub_5668ac0(void* rcx, void* rdx, void* r8);        // 0x5668AC0 - material option lookup
extern "C" void sub_aa710(void* rcx, void* rdx, void* r8);          // 0xAA710 - hash combine
extern "C" void sub_66a02d0(void* rcx, void* rdx, void* r8);        // 0x66A02D0 - FNV-1a 64 of std::string
extern "C" void sub_9b020(void* rcx, void* rdx, void* r8);          // 0x9B020

// Chunk step function
void sub_674a3a0_chunk_c03_step(ChunkState_674a3a0_c03& state);

} // namespace native