// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
// CHUNK 0xc2760cb..0xc2778cb

#pragma once

#include <cstdint>
#include <cstddef>

namespace native::dragon {

// Frame layout constants for sub_c273420 (frame size 0x35A8, rbp = rsp + 0x80)
// All offsets are rbp-relative.

// Chunk 2 (0xc2760cb..0xc2778cb) frame slots
constexpr std::ptrdiff_t kF_3410 = 0x3410; // vector new size / capacity calculation temp
constexpr std::ptrdiff_t kF_3420 = 0x3420; // this (S* generate struct)
constexpr std::ptrdiff_t kF_3428 = 0x3428; // vector-grow temp
constexpr std::ptrdiff_t kF_3430 = 0x3430; // byte temp (mode result)
constexpr std::ptrdiff_t kF_3438 = 0x3438; // vector-grow temp
constexpr std::ptrdiff_t kF_3440 = 0x3440; // vector-grow temp / alloc result
constexpr std::ptrdiff_t kF_3448 = 0x3448; // Declarator*
constexpr std::ptrdiff_t kF_3450 = 0x3450; // pass cursor (current)
constexpr std::ptrdiff_t kF_3458 = 0x3458; // vector new size (r13 spill)
constexpr std::ptrdiff_t kF_3460 = 0x3460; // found/inserted per-pass record
constexpr std::ptrdiff_t kF_3468 = 0x3468; // tree root / map base
constexpr std::ptrdiff_t kF_3470 = 0x3470; // dword temp (loop control / mode)

constexpr std::ptrdiff_t kF_3310 = 0x3310; // per-pass scratch (cleared each iter)
constexpr std::ptrdiff_t kF_3318 = 0x3318; // qword temp (zeroed)
constexpr std::ptrdiff_t kF_3320 = 0x3320; // word temp (key)
constexpr std::ptrdiff_t kF_3322 = 0x3322; // byte flag
constexpr std::ptrdiff_t kF_3324 = 0x3324; // qword OR-ed flag dword
constexpr std::ptrdiff_t kF_3330 = 0x3330; // dep vector 40-byte #1 {begin,end,cap}
constexpr std::ptrdiff_t kF_3338 = 0x3338; // dep vector 40-byte #2 {begin,end,cap}
constexpr std::ptrdiff_t kF_3340 = 0x3340; // dep vector 40-byte #3 {begin,end,cap}
constexpr std::ptrdiff_t kF_3348 = 0x3348; // dep vector 24-byte #1 {begin,end,cap}
constexpr std::ptrdiff_t kF_3350 = 0x3350; // dep vector 24-byte #2 {begin,end,cap}
constexpr std::ptrdiff_t kF_3358 = 0x3358; // dep vector 24-byte #3 {begin,end,cap}
constexpr std::ptrdiff_t kF_3360 = 0x3360; // dep vector 20-byte #1 {begin,end,cap}
constexpr std::ptrdiff_t kF_3368 = 0x3368; // dep vector 20-byte #2 {begin,end,cap}
constexpr std::ptrdiff_t kF_3370 = 0x3370; // dep vector 20-byte #3 {begin,end,cap}
constexpr std::ptrdiff_t kF_3380 = 0x3380; // 16-byte compare key / hash input
constexpr std::ptrdiff_t kF_3388 = 0x3388; // qword temp (ptr)
constexpr std::ptrdiff_t kF_33E8 = 0x33E8; // OR-ed flag dword (Murmur hash result)
constexpr std::ptrdiff_t kF_33F0 = 0x33F0; // temp vector begin
constexpr std::ptrdiff_t kF_33F8 = 0x33F8; // temp vector end

constexpr std::ptrdiff_t kF_2FF0 = 0x2FF0; // slot records base (16 slots * 0x20 stride)
constexpr std::ptrdiff_t kF_2FF8 = 0x2FF8; // slot records base +8
constexpr std::ptrdiff_t kF_3000 = 0x3000; // slot type words (16 * 2 bytes)
constexpr std::ptrdiff_t kF_3008 = 0x3008; // slot type bytes (16 * 0x20 stride)

constexpr std::ptrdiff_t kF_1FB0 = 0x1FB0; // record counter
constexpr std::ptrdiff_t kF_1FC0 = 0x1FC0; // temp dependency record (16 bytes)
constexpr std::ptrdiff_t kF_1FC8 = 0x1FC8; // temp dependency record +8
constexpr std::ptrdiff_t kF_1FD0 = 0x1FD0; // byte tag
constexpr std::ptrdiff_t kF_1FD8 = 0x1FD8; // byte flag
constexpr std::ptrdiff_t kF_1FE4 = 0x1FE4; // word temp
constexpr std::ptrdiff_t kF_1FE5 = 0x1FE5; // byte temp

constexpr std::ptrdiff_t kF_1233E1A8 = 0x1233E1A8 - 0x140000000; // singleton allocator (RIP-relative)
constexpr std::ptrdiff_t kF_F99FFA0  = 0xF99FFA0 - 0x140000000;   // shared_ptr control block destroy (RIP-relative)

constexpr std::ptrdiff_t kF_F478E3C  = 0xF478E3C - 0x140000000;   // jump table: per-pass mode dispatch (5 cases)

// Pass object offsets (r13)
constexpr std::size_t kPass_Offset_0x230 = 0x230; // mode-enable flag
constexpr std::size_t kPass_Offset_0x228 = 0x228; // mode byte
constexpr std::size_t kPass_Offset_0x250 = 0x250; // list 1 begin
constexpr std::size_t kPass_Offset_0x258 = 0x258; // list 1 end
constexpr std::size_t kPass_Offset_0x268 = 0x268; // list 2 begin
constexpr std::size_t kPass_Offset_0x270 = 0x270; // list 2 end
constexpr std::size_t kPass_Offset_0x280 = 0x280; // list 3 begin
constexpr std::size_t kPass_Offset_0x288 = 0x288; // list 3 end
constexpr std::size_t kPass_Offset_0x238 = 0x238; // hash table for kind 3
constexpr std::size_t kPass_Offset_0x10  = 0x10;  // pass key
constexpr std::size_t kPass_Offset_0x18  = 0x18;  // pass name string ptr
constexpr std::size_t kPass_Offset_0x20  = 0x20;  // resource ptr (kind 1/2)
constexpr std::size_t kPass_Offset_0x28  = 0x28;  // byte kind check (kind 2)
constexpr std::size_t kPass_Offset_0x29  = 0x29;  // byte kind check (kind 2)
constexpr std::size_t kPass_Offset_0x30  = 0x30;  // kind byte
constexpr std::size_t kPass_Offset_0x00  = 0x00;  // flag byte
constexpr std::size_t kPass_Offset_0x01  = 0x01;  // ==1 check
constexpr std::size_t kPass_Offset_0x04  = 0x04;  // byte compare
constexpr std::size_t kPass_Offset_0x08  = 0x08;  // name hash

// r12 struct offsets (pass map / container)
constexpr std::size_t kR12_Offset_0x250 = 0x250;
constexpr std::size_t kR12_Offset_0x258 = 0x258;
constexpr std::size_t kR12_Offset_0x260 = 0x260;
constexpr std::size_t kR12_Offset_0x268 = 0x268;
constexpr std::size_t kR12_Offset_0x270 = 0x270;
constexpr std::size_t kR12_Offset_0x278 = 0x278;
constexpr std::size_t kR12_Offset_0x280 = 0x280;
constexpr std::size_t kR12_Offset_0x288 = 0x288;
constexpr std::size_t kR12_Offset_0x290 = 0x290;
constexpr std::size_t kR12_Offset_0x298 = 0x298;

// Callee forward declarations (exact ABI signatures)
extern "C" void* sub_a78940(void* arena, void* out_ptr_ctrl, std::size_t size, std::size_t count);
extern "C" void* sub_9bc830(void* ptr);
extern "C" void sub_e935700(void* ptr, std::size_t size);
extern "C" void* sub_a4c70(void* map_root, void* hint, void* node);
extern "C" void sub_c27ec60(void* out_buf, void* rbx, std::uint64_t zero, void* rsi);
extern "C" void sub_c27ed70(void* scratch);
extern "C" void sub_c27f940(void* vec, void* record);
extern "C" void sub_c27fcc0(void* vec, void* record);
extern "C" void sub_c27bdd9(); // overflow guard
extern "C" void sub_c27be2f(); // overflow guard
extern "C" void sub_c27bcd1(); // large free
extern "C" void sub_c2758dd(); // empty map path
extern "C" void sub_c275edc(); // cleanup path
extern "C" void sub_c27bd7d(); // kind 3 guard
extern "C" void sub_c27bd77(); // kind 2 guard
extern "C" void sub_c27bd83(); // kind 3 guard
extern "C" void sub_c2791b1(); // kind 2 error
extern "C" void sub_c2791d2(); // kind 3 error
extern "C" void sub_c27bdd3(); // vector grow overflow
extern "C" void sub_c27be23(); // vector grow overflow
extern "C" void sub_c279403(); // output buffer full
extern "C" void sub_c279cb7(); // key not found
extern "C" void sub_c27bceb(); // unordered_map error
extern "C" void sub_c2790ed(); // mode 0/1/2 exit
extern "C" void sub_c277ef0(); // loop continue
extern "C" void sub_c277f10(); // loop head
extern "C" void sub_c278260(); // mode 0 entry
extern "C" void sub_c278340(); // mode 0 continue
extern "C" void sub_c278370(); // list 1 iterate
extern "C" void sub_c278490(); // kind 1
extern "C" void sub_c278450(); // kind 2
extern "C" void sub_c278398(); // kind 3
extern "C" void sub_c2786a0(); // list 2
extern "C" void sub_c278790(); // kind 2 (list 2)
extern "C" void sub_c2788f0(); // list 3
extern "C" void sub_c278e60(); // output record emit
extern "C" void sub_c278f82(); // key not found (list 2)
extern "C" void sub_c278fa6(); // key not found (kind 3)
extern "C" void sub_c278fca(); // key not found (list 3)
extern "C" void sub_c278fee(); // mode exit
// The shared_ptr control-block destroy is called through the data slot 0xF99FFA0:
// the real target is the function pointer the exe holds in RAX at the call,
// invoked with rcx = object and rdx/r8/r9 as shown in the chunk source.

// Chunk state passed by the assembled function
struct ChunkState_c2760cb {
    std::uintptr_t rbp;              // live frame pointer
    std::uint64_t rax, rbx, rcx, rdx;
    std::uint64_t rsi, rdi, r8, r9;
    std::uint64_t r10, r11, r12, r13, r14, r15;
    // xmm7 is zero vector; xmm8..xmm15 are pass constants (loaded by previous chunk)
    // dil (rdi low byte) is the loop-continue flag tested at 0xc277f0a
    std::uintptr_t resume_rva;       // 0 = fallthrough to next chunk
};

// Static entry point for this chunk
void chunk_c273420_c02(ChunkState_c2760cb& state);

} // namespace native::dragon

// Layout assertions
static_assert(sizeof(native::dragon::ChunkState_c2760cb) == 16 * 8, "ChunkState_c2760cb size");
static_assert(offsetof(native::dragon::ChunkState_c2760cb, rbp) == 0, "ChunkState_c2760cb rbp offset");
static_assert(offsetof(native::dragon::ChunkState_c2760cb, resume_rva) == 15 * 8, "ChunkState_c2760cb resume_rva offset");
