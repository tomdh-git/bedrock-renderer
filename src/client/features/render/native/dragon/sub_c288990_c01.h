#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

// Chunk c01 of sub_c288990 (range 0xc28a010..0xc28a912): per-frame loader
// tracked-list merge (from endFrame), part 2/2 — second merge pass + node
// drain/free refcount chain + epilogue.
// Live state is ChunkState_c288990_c01; documented in docs/functions/c288990.md
// section 'Chunk state'.  Entered at 0xc28a010 (clean boundary from chunk-1
// fall-through).  Mid entries at 0xc28a01d / 0xc28a023 / 0xc28a44a / 0xc28a46d.
// Exits: epilogue at 0xc28a8ba (ret), noreturn paths at 0xc28a8d0 (call 0x75740),
// 0xc28a8d5 / 0xc28a907 / 0xc28a90c (call [0xF9A8C78] + 5x call 0x75b60).

// Chunk state carried at the 0xc28a010 entry of sub_c288990.  Mirrors the
// register file and the stack image of chunk 1's frame (rsp-based slots
// [rsp+0x20..0x50]).  All GPRs live at chunk entry per the chunk plan file:
//   rbp  node chain: [rbp]=next, [rbp+0x18]=begin, [rbp+0x20]=end, [rbp+0x30]=tag
//   r14  end limit / count / scratch
//   r12  object base: [r12+0x10C0]=dest base, [r12+0x10C8]=dest end,
//        [r12+0x10D0]=dest limit, [r12+0x1308]=src base (pass 2),
//        [r12+0x1310]=src end (pass 2), [r12+0x1318]=src limit (pass 2),
//        [r12+0x14C8]=second list head/end
//   rbx  sentinel 0xFFFFFFFFFFFFFFF (-1)
//   rsi  scratch / src base copy
//   rdi  size / scratch
//   r15  dest cursor / scratch
//   xmm6 = 0 (all zeros; callee-saved, restored from [rsp+0x50] at epilogue)
struct ChunkState_c288990_c01 {
    std::uintptr_t rax = 0;     // +0x000
    std::uintptr_t rcx = 0;     // +0x008
    std::uintptr_t rdx = 0;     // +0x010
    std::uintptr_t rbx = 0xFFFFFFFFFFFFFFFull; // +0x018 sentinel -1
    std::uintptr_t rsp = 0;     // +0x020
    std::uintptr_t rbp = 0;     // +0x028 node chain
    std::uintptr_t rsi = 0;     // +0x030
    std::uintptr_t rdi = 0;     // +0x038
    std::uintptr_t r8 = 0;      // +0x040
    std::uintptr_t r9 = 0;      // +0x048
    std::uintptr_t r10 = 0;     // +0x050
    std::uintptr_t r11 = 0;     // +0x058
    std::uintptr_t r12 = 0;     // +0x060 object base
    std::uintptr_t r13 = 0;     // +0x068
    std::uintptr_t r14 = 0;     // +0x070 end limit / count
    std::uintptr_t r15 = 0;     // +0x078 dest cursor

    // Stack image (chunk 1's frame at rsp):
    std::uintptr_t slot20 = 0;  // +0x080 [rsp+0x20]
    std::uintptr_t slot28 = 0;  // +0x088 [rsp+0x28]
    std::uintptr_t slot30 = 0;  // +0x090 [rsp+0x30]
    std::uintptr_t slot38 = 0;  // +0x098 [rsp+0x38] = this
    std::uintptr_t slot40 = 0;  // +0x0A0 [rsp+0x40]
    std::uintptr_t slot48 = 0;  // +0x0A8 [rsp+0x48] = end cursor
    std::uintptr_t slot50 = 0;  // +0x0B0 [rsp+0x50] = saved xmm6
};

static_assert(offsetof(ChunkState_c288990_c01, rax) == 0x000, "c288990 c01: rax at 0x00");
static_assert(offsetof(ChunkState_c288990_c01, rbx) == 0x018, "c288990 c01: rbx at 0x18");
static_assert(offsetof(ChunkState_c288990_c01, rbp) == 0x028, "c288990 c01: rbp at 0x28");
static_assert(offsetof(ChunkState_c288990_c01, r12) == 0x060, "c288990 c01: r12 at 0x60");
static_assert(offsetof(ChunkState_c288990_c01, r14) == 0x070, "c288990 c01: r14 at 0x70");
static_assert(offsetof(ChunkState_c288990_c01, r15) == 0x078, "c288990 c01: r15 at 0x78");
static_assert(offsetof(ChunkState_c288990_c01, slot38) == 0x098, "c288990 c01: slot38 at 0x98");
static_assert(offsetof(ChunkState_c288990_c01, slot48) == 0x0A8, "c288990 c01: slot48 at 0xA8");
static_assert(offsetof(ChunkState_c288990_c01, slot50) == 0x0B0, "c288990 c01: slot50 at 0xB0");
static_assert(sizeof(ChunkState_c288990_c01) == 0x0B8, "c288990 c01: state size 0xB8");

// sub_e935700 is lift-set (native_boundary.tsv class 'lift'): forward-declared
// here and called directly through its native symbol, not a Boundary wrapper.
void sub_e935700(void* base);

// Boundary callees (native_boundary.tsv classes 'stl' / 'alloc'):
[[noreturn]] void sub_75740(std::uintptr_t value);
[[noreturn]] void sub_9bc830(std::uintptr_t bytes);

// sub_75b60 is stl boundary: 4 void* register args, returns void.
// Called at 0xc28a8ee..0xc28a8fd with rcx=rdx=r8=r9=0.
[[noreturn]] void sub_75b60(void* a0, void* a1, void* a2, void* a3);

// [0xF99FFA0]: allocator vtable[1] indirect call through data slot.
// Pattern (per sub_c25b1a0::allocate):
//   void* allocator = native::gameData<void*>(0x1233E1A8);
//   void* vtable = *reinterpret_cast<void**>(allocator);
//   void* function = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
//   function(allocator, size);   // rcx=allocator, rdx=size
// [0xF9A8C78]: invalid-parameter handler through data slot, 5 null args:
//   native::gameData<void(*)(void*,void*,void*,void*,void*)>(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr,nullptr);

// Step c01 of the assembled sub_c288990.
static inline void chunk_c288990_c01(ChunkState_c288990_c01& s);

} // namespace native::dragon