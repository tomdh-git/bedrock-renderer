// LIFT header for sub_bbbfc50 chunk 0xbbc2b4b..0xbbc3a50 (part 4/8)
// Unit U-EX7.bbbfc50.c03 -- sub_bbbfc50, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c01.h"

namespace native { namespace helpers {

// --- Frame offsets (rbp-relative; rbp = rsp+0x80 after the prologue) ---------
static constexpr std::ptrdiff_t kStr12E0     = 0x12E0; // "Pass" string buffer
static constexpr std::ptrdiff_t kStr12F0     = 0x12F0; // "Pass" string length
static constexpr std::ptrdiff_t kStr12F8     = 0x12F8; // "Pass" string capacity
static constexpr std::ptrdiff_t kPair1450    = 0x1450; // {count,base} pair pointer
static constexpr std::ptrdiff_t kCount1360   = 0x1360; // element count
static constexpr std::ptrdiff_t kBase1388    = 0x1388; // element array base
static constexpr std::ptrdiff_t kList13B0    = 0x13B0; // list sentinel
static constexpr std::ptrdiff_t kAlloc13A0   = 0x13A0; // allocator object / first table
static constexpr std::ptrdiff_t kC03OutVec       = 0xDF0; // shared_ptr holder begin
static constexpr std::ptrdiff_t kC03OutVecCtl    = 0xDF8; // shared_ptr control block
static constexpr std::ptrdiff_t kC03OutVecOff    = 0xE00; // shared_ptr byte offset
static constexpr std::ptrdiff_t kC03OutVecCap    = 0xE08; // string capacity slot
static constexpr std::ptrdiff_t kEnd1368     = 0x1368; // vector end pointer
static constexpr std::ptrdiff_t kIt1370      = 0x1370; // current list node
static constexpr std::ptrdiff_t kBegin1380   = 0x1380; // saved begin / current entry
static constexpr std::ptrdiff_t kC03ElemEnd1390 = 0x1390; // node element limit / table ptr
static constexpr std::ptrdiff_t kSaved1398   = 0x1398; // third table pointer
static constexpr std::ptrdiff_t kSaved13A0   = 0x13A0; // third table pointer
static constexpr std::ptrdiff_t kObj13A8     = 0x13A8; // output/render object
static constexpr std::ptrdiff_t kTmp340      = 0x340;  // shared_ptr {object,control}
static constexpr std::ptrdiff_t kTmp350      = 0x350;  // 0x30-byte descriptor source
static constexpr std::ptrdiff_t kTmp670      = 0x670;  // key object {hash,string}
static constexpr std::ptrdiff_t kTmp678      = 0x678;  // key inline buffer
static constexpr std::ptrdiff_t kTmp980      = 0x980;  // call payload
static constexpr std::ptrdiff_t kTmp988      = 0x988;  // payload tail
static constexpr std::ptrdiff_t kTmpD20      = 0xD20;  // material payload
static constexpr std::ptrdiff_t kTmp11E0     = 0x11E0; // capture payload
static constexpr std::ptrdiff_t kTmp1270     = 0x1270; // shared key pair
static constexpr std::ptrdiff_t kTmp4C0      = 0x4C0;  // "UI" string
static constexpr std::ptrdiff_t kTmp4D0      = 0x4D0;  // "UI" length
static constexpr std::ptrdiff_t kTmp4D8      = 0x4D8;  // "UI" capacity
static constexpr std::ptrdiff_t kBigDF0      = 0xDF0;  // 0x17C-byte descriptor base
static constexpr std::ptrdiff_t kArg640      = 0x640;  // saved entry RDX
static constexpr std::ptrdiff_t kObj1268     = 0x1268; // saved entry R9 (graph)

// --- Game data used by this chunk (RVAs, image-base relative) ----------------
static constexpr std::uint32_t kGuardGlobal   = 0x12ADF418; // thread-safe init guard
static constexpr std::uint32_t kHashGlobal    = 0x12ADF410; // material hash seed
static constexpr std::uint32_t kTlsIndex      = 0x128767C8; // TLS epoch index
static constexpr std::uint32_t kAllocator     = 0x1233E1A8; // allocator singleton
static constexpr std::uint32_t kDoubleConst   = 0xEFD3400;  // double constant
static constexpr std::uint32_t kCaptureString = 0xF672E29;  // "[ClearColorDepth][UIMeshCapture]"
static constexpr std::uint32_t kCaptureTail   = 0xF672E39;  // "][UIMeshCapture]"
static constexpr std::uint32_t kTransparent   = 0xF53432F;  // "Transparent"
static constexpr std::uint32_t kTransparent4  = 0xF534336;  // "rent"

// The 24-byte entries written into the temporary vector at rbp+DF0.
#pragma pack(push, 1)
struct C03VecEntry {
    std::uint64_t data0;   // +0x00
    std::uintptr_t element;// +0x08
    std::uintptr_t owner;  // +0x10
};
static_assert(offsetof(C03VecEntry, data0)   == 0x00, "c03 entry data0");
static_assert(offsetof(C03VecEntry, element) == 0x08, "c03 entry element");
static_assert(offsetof(C03VecEntry, owner)   == 0x10, "c03 entry owner");
static_assert(sizeof(C03VecEntry) == 0x18, "c03 entry size");

// Key object at rbp+0x670: 64-bit hash, inline 16-byte text, size, capacity, spare.
struct C03Key {
    std::uint64_t hash;     // +0x00
    char text[0x10];        // +0x08
    std::uint64_t size;     // +0x18
    std::uint64_t capacity; // +0x20
    std::uint64_t spare;    // +0x28
};
static_assert(offsetof(C03Key, hash)     == 0x00, "c03 key hash");
static_assert(offsetof(C03Key, text)     == 0x08, "c03 key text");
static_assert(offsetof(C03Key, size)     == 0x18, "c03 key size");
static_assert(offsetof(C03Key, capacity) == 0x20, "c03 key capacity");
static_assert(offsetof(C03Key, spare)    == 0x28, "c03 key spare");
static_assert(sizeof(C03Key) == 0x30, "c03 key size 0x30");

static_assert(sizeof(C03VecEntry) == 0x18, "c03 vector stride");
static_assert(0x170 > 0x18, "c03 mesh stride exceeds entry stride");

// --- Live state handed to the chunk step function ---------------------------
// Documented in docs/functions/bbbfc50.md section 'Chunk state (unit c03)'.
// The single entry is 0xbbc2b4b; every branch target in the chunk is internal,
// so startRva is carried for layout parity but not used for dispatch.
struct SubBbbfc50ChunkC03State {
    std::uintptr_t rbp;       // +0x00: frame base
    std::uintptr_t rbx;       // +0x08
    std::uintptr_t rsi;       // +0x10
    std::uintptr_t rdi;       // +0x18
    std::uintptr_t r12;       // +0x20
    std::uintptr_t r13;       // +0x28
    std::uintptr_t r14;       // +0x30
    std::uintptr_t r15;       // +0x38
    Xmm128 xmm6;              // +0x40
    Xmm128 xmm7;              // +0x50
    std::uintptr_t nextRva;   // +0x60
    std::uintptr_t startRva;  // +0x68
};
static_assert(offsetof(SubBbbfc50ChunkC03State, rbp)      == 0x00, "c03 state rbp");
static_assert(offsetof(SubBbbfc50ChunkC03State, rbx)      == 0x08, "c03 state rbx");
static_assert(offsetof(SubBbbfc50ChunkC03State, rsi)      == 0x10, "c03 state rsi");
static_assert(offsetof(SubBbbfc50ChunkC03State, rdi)      == 0x18, "c03 state rdi");
static_assert(offsetof(SubBbbfc50ChunkC03State, r12)      == 0x20, "c03 state r12");
static_assert(offsetof(SubBbbfc50ChunkC03State, r13)      == 0x28, "c03 state r13");
static_assert(offsetof(SubBbbfc50ChunkC03State, r14)      == 0x30, "c03 state r14");
static_assert(offsetof(SubBbbfc50ChunkC03State, r15)      == 0x38, "c03 state r15");
static_assert(offsetof(SubBbbfc50ChunkC03State, xmm6)     == 0x40, "c03 state xmm6");
static_assert(offsetof(SubBbbfc50ChunkC03State, xmm7)     == 0x50, "c03 state xmm7");
static_assert(offsetof(SubBbbfc50ChunkC03State, nextRva)  == 0x60, "c03 state nextRva");
static_assert(offsetof(SubBbbfc50ChunkC03State, startRva) == 0x68, "c03 state startRva");
static_assert(sizeof(SubBbbfc50ChunkC03State) == 0x70, "c03 state size");

void sub_bbbfc50_chunk_c03_step(SubBbbfc50ChunkC03State* s);

} } // namespace native::helpers
