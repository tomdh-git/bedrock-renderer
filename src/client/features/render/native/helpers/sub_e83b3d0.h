#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Ring allocator object passed in rcx (self).
// Reads/writes are cited with the instruction that proves each offset/width.
struct RingAllocator {
    void*          currentBlock;      // +0x00: R 0xe83b3f9 mov rcx,[rcx]; W 0xe83b560 xchg [rbx],rax
    std::int64_t   activeRefs;        // +0x08: W 0xe83b3ee lock inc qword ptr [rcx+8]; W 0xe83b775 lock dec qword ptr [rbx+8]
    std::uint64_t  blockSize;         // +0x10: R 0xe83b4f2 mov r8,[rbx+0x10]
    std::int64_t   counter18;         // +0x18: W 0xe83b41b lock add [rbx+0x18],rax; W 0xe83b585 lock add [rbx+0x18],rax
    std::uint64_t  reserved20;        // +0x20: not accessed by this function
    void*          pool;              // +0x28: R 0xe83b4f6 mov rax,[rbx+0x28]
    std::uint8_t   reserved30[0x30];  // +0x30..+0x5F: not accessed by this function
    std::uint8_t   lock60[8];         // +0x60: address formed by 0xe83b44e lea rcx,[rbx+0x60]
};

static_assert(offsetof(RingAllocator, currentBlock) == 0x00, "ring+0x00");
static_assert(offsetof(RingAllocator, activeRefs)   == 0x08, "ring+0x08");
static_assert(offsetof(RingAllocator, blockSize)    == 0x10, "ring+0x10");
static_assert(offsetof(RingAllocator, counter18)    == 0x18, "ring+0x18");
static_assert(offsetof(RingAllocator, pool)         == 0x28, "ring+0x28");
static_assert(offsetof(RingAllocator, lock60)       == 0x60, "ring+0x60");

// Output descriptor filled by sub_e83b8c0 / sub_e83b9f0 / sub_e837ca0 (0x38 bytes).
struct OutDesc {
    void*          ptr;      // +0x00: W 0xe83b9c1 mov [rdx],rcx
    void*          owner;    // +0x08: W 0xe83b9c4 mov [rdx+8],r11
    std::uint64_t  f10;      // +0x10: W 0xe83b9c8 mov [rdx+0x10],r10
    std::uint64_t  f18;      // +0x18: W 0xe83b9cc mov [rdx+0x18],r8
    std::uint64_t  f20;      // +0x20: W 0xe83b9d0 mov [rdx+0x20],rax
    std::uint64_t  f28;      // +0x28: W 0xe83b9d4 mov [rdx+0x28],r9
    std::uint8_t   status;   // +0x30: W 0xe83b9da mov [rdx+0x30],al; R 0xe83b40d cmp byte ptr [rbp+0x18],1
    std::uint8_t   pad[7];
};

static_assert(offsetof(OutDesc, ptr)    == 0x00, "desc+0x00");
static_assert(offsetof(OutDesc, owner)  == 0x08, "desc+0x08");
static_assert(offsetof(OutDesc, f10)    == 0x10, "desc+0x10");
static_assert(offsetof(OutDesc, f18)    == 0x18, "desc+0x18");
static_assert(offsetof(OutDesc, f20)    == 0x20, "desc+0x20");
static_assert(offsetof(OutDesc, f28)    == 0x28, "desc+0x28");
static_assert(offsetof(OutDesc, status) == 0x30, "desc+0x30");
static_assert(sizeof(OutDesc) == 0x38, "desc size");

// Reference-counted block pointed to by OutDesc::owner.
struct RefCountedBlock {
    void*         vtable;  // +0x00: R 0xe83b5ea mov rax,[rdi]; R 0xe83b5ff mov rax,[rdi]
    std::int32_t  refs;    // +0x08: W 0xe83b5e4 lock dec dword ptr [rdi+8]
    std::int32_t  refs2;   // +0x0C: W 0xe83b5f9 lock dec dword ptr [rdi+0xC]
};

static_assert(offsetof(RefCountedBlock, vtable) == 0x00, "block+0x00");
static_assert(offsetof(RefCountedBlock, refs)   == 0x08, "block+0x08");
static_assert(offsetof(RefCountedBlock, refs2)  == 0x0C, "block+0x0C");

// Forward declarations for lifted callees.
namespace helpers {
void* sub_e837ca0(void* self, void* localOut, void* a2);
void* sub_e83b8c0(void* self, void* localOut, void* a2);
void* sub_e83b9f0(void* self, void* localOut, void* a2);
void sub_e943170(void* lock);
void sub_e943178(void* lock);
void sub_e943194(void* srwlock);
void sub_e94319c(void* srwlock);
} // namespace helpers

// Boundary: CRT function sub_1a2800 (noreturn).
inline native::Boundary<void> g_boundary_1a2800{"sub_1a2800"};

// Lifted function signature: x64 Microsoft ABI.
// rcx = self/ring object*, rdx = out descriptor*, r8 = size, r9 = align/flags.
// Returns out descriptor pointer (same as rdx).
extern "C" void* sub_e83b3d0(void* self, void* out, std::size_t size, std::uint8_t alignOrFlags);

} // namespace native::helpers
