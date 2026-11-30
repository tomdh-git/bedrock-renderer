#pragma once


namespace native {

// Layout reconstructed from the disassembly of 0xbc732e0 (size 0x280,
// 0xbc732e0..0xbc73560, sub_bc732e0, 1.26.62.01).
struct StreamFrame732e0 {
    char pad_0x0000[0xE05820];
    std::uint32_t writePos;                 // +0xE05820
    char pad_0xE05824[4];                   // +0xE05824
    std::uint8_t data[0xE4B8B0 - 0xE05828]; // +0xE05828 .. +0xE4B8AF
    std::uint16_t freeList[0x800];          // +0xE4B8B0
    std::uint16_t freeListCount;            // +0xE4C8B0
};

struct Slot732e0 {
    std::uint16_t word0;                    // +0x00
    std::uint16_t word1;                    // +0x02
    std::uint16_t word2;                    // +0x04
};

// Ctx732e0 exposes only `stream` as a struct member (offset verified below).
// All other fields are accessed via pointer arithmetic with kCtx*Offset constants,
// because MSVC's offsetof cannot handle the packed layout after a pointer member
// followed by large padding in this very large (~30MB) context struct.
struct Ctx732e0 {
    char pad_0x0000[0x1CFD0C8];
    StreamFrame732e0* stream;               // +0x1CFD0C8
};

// Layout check structs (each has one padding array then the field, so offsetof works):
struct Ctx732e0_hashCount_check {
    char pad[0x1E4CAB4];
    std::uint32_t hashCount;                // +0x1E4CAB4
};
struct Ctx732e0_aux_check {
    char pad[0x1E4CAB8];
    std::uint32_t aux[1];                   // +0x1E4CAB8
};
struct Ctx732e0_entries_check {
    char pad[0x1E50AB8];
    std::uint16_t entries[1];               // +0x1E50AB8
};
struct Ctx732e0_slots_check {
    char pad[0x1E52AB8];
    Slot732e0 slots[1];                     // +0x1E52AB8
};
struct Ctx732e0_lock_check {
    char pad_0x0000[0x1C0];
    void* lock;                             // +0x1C0
};

static constexpr std::size_t kCtxLockOffset = 0x1C0;
static constexpr std::size_t kCtxStreamOffset = 0x1CFD0C8;
static constexpr std::size_t kCtxHashCountOffset = 0x1E4CAB4;
static constexpr std::size_t kCtxAuxOffset = 0x1E4CAB8;
static constexpr std::size_t kCtxEntriesOffset = 0x1E50AB8;
static constexpr std::size_t kCtxSlotsOffset = 0x1E52AB8;
static constexpr std::size_t kSlotStride = 6;
static constexpr std::size_t kStreamWritePosOffset = 0xE05820;
static constexpr std::size_t kStreamDataOffset = 0xE05828;
static constexpr std::size_t kStreamFreeListOffset = 0xE4B8B0;
static constexpr std::size_t kStreamFreeListCountOffset = 0xE4C8B0;

static_assert(offsetof(Ctx732e0_lock_check, lock) == kCtxLockOffset, "Ctx+0x1C0 lock");
static_assert(offsetof(Ctx732e0, stream) == kCtxStreamOffset, "Ctx+0x1CFD0C8 stream");
static_assert(offsetof(Ctx732e0_hashCount_check, hashCount) == kCtxHashCountOffset, "Ctx+0x1E4CAB4 hashCount");
static_assert(offsetof(Ctx732e0_aux_check, aux) == kCtxAuxOffset, "Ctx+0x1E4CAB8 aux");
static_assert(offsetof(Ctx732e0_entries_check, entries) == kCtxEntriesOffset, "Ctx+0x1E50AB8 entries");
static_assert(offsetof(Ctx732e0_slots_check, slots) == kCtxSlotsOffset, "Ctx+0x1E52AB8 slots");
static_assert(sizeof(Slot732e0) == kSlotStride, "Slot stride 6");
static_assert(offsetof(StreamFrame732e0, writePos) == kStreamWritePosOffset, "StreamFrame+0xE05820 writePos");
static_assert(offsetof(StreamFrame732e0, data) == kStreamDataOffset, "StreamFrame+0xE05828 data");
static_assert(offsetof(StreamFrame732e0, freeList) == kStreamFreeListOffset, "StreamFrame+0xE4B8B0 freeList");
static_assert(offsetof(StreamFrame732e0, freeListCount) == kStreamFreeListCountOffset, "StreamFrame+0xE4C8B0 freeListCount");

static constexpr std::uint16_t kHashEmpty = 0xFFFF;
static constexpr std::uint32_t kHashCapacity = 0x1000;
static constexpr std::uint32_t kHashMask = 0xFFF;
static constexpr std::uint32_t kHashMul1 = 0x5EBCA77u;
static constexpr std::uint32_t kHashShift = 0x13;
static constexpr std::uint32_t kHashMul2 = 0x9B1u;
static constexpr std::uint8_t kStreamTag = 0x21;

// Inline accessors for fields not in the struct layout:
inline void*& lock_ref(Ctx732e0* ctx) {
    return *reinterpret_cast<void**>(reinterpret_cast<char*>(ctx) + kCtxLockOffset);
}
inline std::uint32_t& hashCount_ref(Ctx732e0* ctx) {
    return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(ctx) + kCtxHashCountOffset);
}
inline std::uint32_t* aux_ref(Ctx732e0* ctx) {
    return reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(ctx) + kCtxAuxOffset);
}
inline std::uint16_t* entries_ref(Ctx732e0* ctx) {
    return reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(ctx) + kCtxEntriesOffset);
}

extern "C" void sub_ebdbf10(void* lock);
extern "C" void sub_ebdbf20(void* lock);
extern "C" void sub_ebce390(void* dst, const void* src, std::uint32_t n);
// sub_bc79790 is declared in sub_bc79790.h

extern "C" void sub_bc732e0(Ctx732e0* ctx, std::uint16_t idx);

} // namespace native