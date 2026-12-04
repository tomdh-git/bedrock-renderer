// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0 chunk c02 (0xbcda2a5..0xbcdab64)
#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native { namespace helpers {

// --- Lift-set callees (forward declarations, native_boundary.tsv class `lift`) -
// 0x5668AC0  sub_5668ac0  (called at 0xbcda5d7 and 0xbcda646, 3 args)
// 0x56D5810  sub_56d5810  (called at 0xbcda40e, 1 arg)
// 0x9BD3C0   sub_9bd3c0   (called at 0xbcda41b, 1 arg, declared in namespace native)
std::uintptr_t sub_5668ac0(void*, void*, void*);
std::uintptr_t sub_56d5810(void*);

}} // namespace native::helpers

namespace native {

// 0x9BD3C0  sub_9bd3c0  (one argument, returns a pointer; declared in
// src/client/features/render/native/helpers/sub_9bd3c0.h as well)
std::uintptr_t sub_9bd3c0(void*);

} // namespace native

namespace native { namespace helpers {

// --- Boundary callees (classes per docs/data/native_boundary.tsv) -------------
// 0x73150    sub_73150    (stl boundary: std::string destructor, rcx = this)
// 0x75720    sub_75720    (stl boundary: throw "string too long", no arguments)
// 0x75740    sub_75740    (stl boundary: throw "bad array new length", no arguments)
// 0x78ED0    sub_78ed0    (crt boundary: fail-fast, no arguments)
// 0x79580    sub_79580    (stl boundary: std::string ctor, rcx = this, rdx = chars)
// 0x9BC830   sub_9bc830   (alloc boundary: arena alloc, rcx = size, returns ptr)
// 0xE938CB0  sub_e938cb0  (os boundary: static guard lock, rcx = &guard)
// 0xE938D70  sub_e938d70  (os boundary: static guard unlock, rcx = &guard)
::native::Boundary<void, void*> sub_73150("sub_73150");
::native::Boundary<void> sub_75720("sub_75720");
::native::Boundary<void> sub_75740("sub_75740");
::native::Boundary<void> sub_78ed0("sub_78ed0");
::native::Boundary<void, void*, const char*> sub_79580("sub_79580");
::native::Boundary<void*, std::size_t> sub_9bc830("sub_9bc830");
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");

// --- Data slots (game image RVAs) --------------------------------------------
static constexpr std::uintptr_t kData12AE2960 = 0x12AE2960; // qword guarded string object (CubemapTransfer)
static constexpr std::uintptr_t kData12AE2970 = 0x12AE2970; // dword guard for 0x12AE2960
static constexpr std::uintptr_t kData12AE2978 = 0x12AE2978; // qword guarded string object (Core/Screen/Blit)
static constexpr std::uintptr_t kData12AE2988 = 0x12AE2988; // dword guard for 0x12AE2978
static constexpr std::uintptr_t kData12AE2990 = 0x12AE2990; // qword hash "CurrentMip"
static constexpr std::uintptr_t kData12AE2998 = 0x12AE2998; // dword guard for "CurrentMip"
static constexpr std::uintptr_t kData12AE29A0 = 0x12AE29A0; // qword hash "CurrentFace"
static constexpr std::uintptr_t kData12AE29A8 = 0x12AE29A8; // dword guard for "CurrentFace"
static constexpr std::uintptr_t kData12AE29B0 = 0x12AE29B0; // qword hash "SrcTextureCube"
static constexpr std::uintptr_t kData12AE29B8 = 0x12AE29B8; // dword guard for "SrcTextureCube"
static constexpr std::uintptr_t kData12AE29C0 = 0x12AE29C0; // qword hash "DummyUniform"
static constexpr std::uintptr_t kData12AE29C8 = 0x12AE29C8; // dword guard for "DummyUniform"
static constexpr std::uintptr_t kData12AE29D0 = 0x12AE29D0; // qword hash "Color0"
static constexpr std::uintptr_t kData12AE29D8 = 0x12AE29D8; // dword guard for "Color0"
static constexpr std::uintptr_t kData12AE29E0 = 0x12AE29E0; // qword stored from rdx at 0xbcda2a5
static constexpr std::uintptr_t kData12AE29E8 = 0x12AE29E8; // dword guard released at 0xbcda2bb

// --- Read-only string literals (game image RVAs) -----------------------------
static constexpr std::uintptr_t kStrColor0         = 0xF7E41CA; // "Color0"
static constexpr std::uintptr_t kStrCubemapTransfer = 0xF56E968; // "CubemapTransfer"
static constexpr std::uintptr_t kStrCoreScreenBlit  = 0xF539A84; // "Core/Screen/Blit"
static constexpr std::uintptr_t kStrCurrentMip      = 0xF57D68B; // "CurrentMip"
static constexpr std::uintptr_t kStrCurrentFace     = 0xF5EA814; // "CurrentFace"
static constexpr std::uintptr_t kStrSrcTextureCube  = 0xF5EA99A; // "SrcTextureCube"
static constexpr std::uintptr_t kStrDummyUniform    = 0xF5998C8; // "DummyUniform"

// --- Function-pointer slots --------------------------------------------------
static constexpr std::uintptr_t kFailHandlerSlot = 0xF9A8C78; // indirect fail handler, 5 args

// --- Frame layout constants (rbp is the frame base) --------------------------
static constexpr std::uintptr_t kFrameSize        = 0xF88;  // sub rsp,0xF88
static constexpr std::uintptr_t kRspDelta         = 0x80;   // rbp = rsp + 0x80
static constexpr std::intptr_t  kRsp20Slot        = -0x60;  // [rsp+0x20] == [rbp-0x60]
static constexpr std::uintptr_t kSlot5D0          = 0x5D0;  // descriptor value storage
static constexpr std::uintptr_t kSlot5E0          = 0x5E0;  // descriptor value storage
static constexpr std::uintptr_t kSlot5F0          = 0x5F0;  // a1
static constexpr std::uintptr_t kSlot5F8          = 0x5F8;  // object destroyed by sub_56d5810
static constexpr std::uintptr_t kSlot630          = 0x630;  // list node pointer
static constexpr std::uintptr_t kSlot638          = 0x638;  // list head link
static constexpr std::uintptr_t kSlot640          = 0x640;  // list tail link
static constexpr std::uintptr_t kSlot698          = 0x698;  // object destroyed by sub_9bd3c0
static constexpr std::uintptr_t kSlot820          = 0x820;  // local std::string object
static constexpr std::uintptr_t kSlot830          = 0x830;  // std::string size   (+0x10)
static constexpr std::uintptr_t kSlot838          = 0x838;  // std::string capacity (+0x18)
static constexpr std::uintptr_t kSlot848          = 0x848;  // loop base installed into r13
static constexpr std::uintptr_t kSlotC00          = 0xC00;  // descriptor text pointer
static constexpr std::uintptr_t kSlotC08          = 0xC08;  // descriptor text length
static constexpr std::uintptr_t kSlotC10          = 0xC10;  // descriptor text pointer
static constexpr std::uintptr_t kSlotC18          = 0xC18;  // descriptor text length
static constexpr std::uintptr_t kSlotCC0          = 0xCC0;  // refcounted pointer
static constexpr std::uintptr_t kSlotCD0          = 0xCD0;  // refcounted pointer
static constexpr std::uintptr_t kSlotD58          = 0xD58;  // written from r9 at 0xbcda56b
static constexpr std::uintptr_t kSlotE98          = 0xE98;  // written from rdx at 0xbcda565
static constexpr std::uintptr_t kSlotEB8          = 0xEB8;  // written from rdi at 0xbcda558/0xbcda571
static constexpr std::uintptr_t kSlotEC0          = 0xEC0;  // saved a0 (r12)
static constexpr std::uintptr_t kSlotED0          = 0xED0;  // saved xmm6
static constexpr std::uintptr_t kSlotEE0          = 0xEE0;  // saved xmm7
static constexpr std::uintptr_t kSlotEF0          = 0xEF0;  // saved xmm8

// --- Hash constants (both algorithms appear in this chunk) -------------------
static constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
static constexpr std::uint64_t kFnvPrime  = 0x100000001B3ull;

// --- Entry points inside this chunk (13 externally entered cold fragments) ---
enum class ChunkEntryPoint : std::uintptr_t {
    Bcda2a5 = 0xbcda2a5, // store rdx to 0x12AE29E0; destroy r14 string; unlock guard
    Bcda2c5 = 0xbcda2c5, // alloc 0x20 via 0x9bc830; jump 0xBCD7C07
    Bcda2d5 = 0xbcda2d5, // "Color0" static guard / FNV-1 hash
    Bcda404 = 0xbcda404, // destructor chain + function epilogue
    Bcda539 = 0xbcda539, // call 0x78ED0 then fail-fast slot
    Bcda53e = 0xbcda53e, // fail-fast slot only (callers skip 0x78ED0)
    Bcda558 = 0xbcda558, // throw path 0x75720 / 0x75740
    Bcda586 = 0xbcda586, // "CubemapTransfer" static guard
    Bcda5f5 = 0xbcda5f5, // "Core/Screen/Blit" static guard
    Bcda664 = 0xbcda664, // "CurrentMip" static guard / FNV-1a hash
    Bcda6d6 = 0xbcda6d6, // "CurrentFace" static guard / FNV-1a hash
    Bcda748 = 0xbcda748, // "SrcTextureCube" static guard / FNV-1a hash
    Bcda7ba = 0xbcda7ba, // "DummyUniform" static guard / FNV-1a hash
};

using FailHandlerFn = void (*)(void*, void*, void*, void*, void*);

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bcd77b0.md section 'Chunk state'.
// The real frame [rbp-0x80 .. rbp+0xF87] stays live; the step reads and writes it
// through rbp exactly where the disassembly does. rsp == rbp - 0x80 throughout
// the chunk (no instruction of this chunk adjusts rsp except the epilogue).
struct SubBcd77b0ChunkC02State {
    std::uintptr_t rbp;         // +0x00: frame base
    std::uintptr_t rax;         // +0x08: scratch (also function result on return)
    std::uintptr_t rcx;         // +0x10: arg 0 / scratch
    std::uintptr_t rdx;         // +0x18: arg 1 / scratch
    std::uintptr_t rsi;         // +0x20: scratch / object 0x5F8
    std::uintptr_t rdi;         // +0x28: arg 1 (a1) / scratch
    std::uintptr_t r8;          // +0x30: arg 2 (a2) / scratch
    std::uintptr_t r9;          // +0x38: arg 3 (a3) / scratch
    std::uintptr_t r12;         // +0x40: arg 0 (a0)
    std::uintptr_t r13;         // +0x48: loop base
    std::uintptr_t r14;         // +0x50: arg 2 (a2) / string object
    std::uintptr_t r15;         // +0x58: FNV prime 0x100000001B3

    ChunkEntryPoint entry_point; // +0x60: which cold fragment to execute
    bool jump_taken;             // +0x68: a jmp left this chunk
    bool returned;               // +0x69: the epilogue at 0xbcda50f executed ret
    std::uintptr_t jump_target;  // +0x70: target RVA of the outgoing jmp
};

static_assert(offsetof(SubBcd77b0ChunkC02State, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(SubBcd77b0ChunkC02State, rax) == 0x08, "rax at +0x08");
static_assert(offsetof(SubBcd77b0ChunkC02State, rcx) == 0x10, "rcx at +0x10");
static_assert(offsetof(SubBcd77b0ChunkC02State, rdx) == 0x18, "rdx at +0x18");
static_assert(offsetof(SubBcd77b0ChunkC02State, rsi) == 0x20, "rsi at +0x20");
static_assert(offsetof(SubBcd77b0ChunkC02State, rdi) == 0x28, "rdi at +0x28");
static_assert(offsetof(SubBcd77b0ChunkC02State, r8) == 0x30, "r8 at +0x30");
static_assert(offsetof(SubBcd77b0ChunkC02State, r9) == 0x38, "r9 at +0x38");
static_assert(offsetof(SubBcd77b0ChunkC02State, r12) == 0x40, "r12 at +0x40");
static_assert(offsetof(SubBcd77b0ChunkC02State, r13) == 0x48, "r13 at +0x48");
static_assert(offsetof(SubBcd77b0ChunkC02State, r14) == 0x50, "r14 at +0x50");
static_assert(offsetof(SubBcd77b0ChunkC02State, r15) == 0x58, "r15 at +0x58");
static_assert(offsetof(SubBcd77b0ChunkC02State, entry_point) == 0x60, "entry_point at +0x60");
static_assert(offsetof(SubBcd77b0ChunkC02State, jump_taken) == 0x68, "jump_taken at +0x68");
static_assert(offsetof(SubBcd77b0ChunkC02State, returned) == 0x69, "returned at +0x69");
static_assert(offsetof(SubBcd77b0ChunkC02State, jump_target) == 0x70, "jump_target at +0x70");
static_assert(sizeof(SubBcd77b0ChunkC02State) == 0x78, "chunk state layout");

// --- Frame access -------------------------------------------------------------
template <typename T>
static inline T frame_load(const SubBcd77b0ChunkC02State& s, std::intptr_t off) {
    return *reinterpret_cast<const T*>(s.rbp + off);
}

template <typename T>
static inline void frame_store(SubBcd77b0ChunkC02State& s, std::intptr_t off, T value) {
    *reinterpret_cast<T*>(s.rbp + off) = value;
}

template <typename T>
static inline T& frame_ref(SubBcd77b0ChunkC02State& s, std::intptr_t off) {
    return *reinterpret_cast<T*>(s.rbp + off);
}

// std::string body used by the hashing blocks: data at [obj] when the capacity
// word (+0x18) is >= 0x10, otherwise the object address itself is the buffer.
static inline const std::uint8_t* string_data(std::uintptr_t obj) {
    const std::uintptr_t capacity = *reinterpret_cast<const std::uintptr_t*>(obj + 0x18);
    return (capacity < 0x10)
        ? reinterpret_cast<const std::uint8_t*>(obj)
        : *reinterpret_cast<const std::uint8_t* const*>(obj);
}

static inline std::uint64_t string_size(std::uintptr_t obj) {
    return *reinterpret_cast<const std::uint64_t*>(obj + 0x10);
}

// FNV-1 (multiply first, then xor): used only for "Color0" at 0xbcda2fe..0xbcda3cf.
static inline std::uint64_t fnv1_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    const std::uint8_t* cursor = data;
    for (std::uint64_t n = 0; n < size; ++n) {
        h *= kFnvPrime;
        h ^= *cursor;
        ++cursor;
    }
    return h;
}

// FNV-1a (xor first, then multiply): used for CurrentMip/CurrentFace/
// SrcTextureCube/DummyUniform in the blocks below 0xbcda6ac..0xbcdab28.
static inline std::uint64_t fnv1a_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    const std::uint8_t* cursor = data;
    for (std::uint64_t n = 0; n < size; ++n) {
        h ^= *cursor;
        h *= kFnvPrime;
        ++cursor;
    }
    return h;
}

}} // namespace native::helpers
