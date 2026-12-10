// Layout for 0xe83d440 RendererContextD3D12 RTX submit override (slot 50).
// LIFT 0xe83d440 size 0x381 1.26.62.01 sub_e83d440
#pragma once


namespace native {

// RendererContextD3D12 field offsets used by this function.
inline constexpr std::size_t kSelfFrameIdx        = 0x50;       // dword, frame index
inline constexpr std::size_t kSelfResTable        = 0x19F58;    // qword, RTX resource table
inline constexpr std::size_t kSelfCmdListCc       = 0xCC9268;   // wait manager
inline constexpr std::size_t kSelfTransfer16      = 0x3C5642C;  // 16-byte copy destination
inline constexpr std::size_t kSelfTransferDword   = 0x3C56454;  // dword copy destination
inline constexpr std::size_t kSelfF415E684        = 0x415E684;  // dword
inline constexpr std::size_t kSelfF415E690        = 0x415E690;  // dword
inline constexpr std::size_t kSelfF415E6BC        = 0x415E6BC;  // dword
inline constexpr std::size_t kSelfF415E6C8        = 0x415E6C8;  // dword

// The two identical 0x40-byte hash-container blocks cleared on the cleanup path.
// Fields observed: +0x08 head node, +0x10 element count, +0x18 bucket begin,
// +0x20 bucket end, +0x38 bucket-array byte size (>>3 = element threshold).
#pragma pack(push, 1)
struct E83d440Container {
    void*     f00;          // +0x00 (not touched here)
    void*     head;         // +0x08
    std::uint64_t count;    // +0x10
    void*     tableBegin;   // +0x18
    void*     tableEnd;     // +0x20
    std::uint64_t f28;      // +0x28 (not touched here)
    std::uint64_t f30;      // +0x30 (not touched here)
    std::uint64_t bucketBytes; // +0x38
};
#pragma pack(pop)

inline constexpr std::size_t kCont1Base           = 0x41564D8;
inline constexpr std::size_t kCont2Base           = 0x4156518;
inline constexpr std::size_t kContHead            = 0x08;
inline constexpr std::size_t kContCount           = 0x10;
inline constexpr std::size_t kContTableBegin      = 0x18;
inline constexpr std::size_t kContTableEnd        = 0x20;
inline constexpr std::size_t kContMask            = 0x30;
inline constexpr std::size_t kContThresh          = 0x38;

inline constexpr std::size_t kSelfFork            = 0x4165E70;  // qword
inline constexpr std::size_t kSelfRtxFlag         = 0x4165E78;  // byte
inline constexpr std::size_t kSelfRtxStamp        = 0x4165E7C;  // dword

// Frame offsets (relative to rdx / frame pointer).
inline constexpr std::size_t kFrameTransfer16     = 0xE746E0;   // 16-byte copy source
inline constexpr std::size_t kFrameTransferDword  = 0xE74844;   // dword copy source
inline constexpr std::size_t kFrameConfig         = 0xE748C8;   // sub_e84ba30_rdx*

// Global addressed by `lea rdx,[0xF4ED580]` and passed to the execute vcall.
inline constexpr std::size_t kRtxGlobalRva        = 0xF4ED580;
inline constexpr std::size_t kCfgGuardSlotRva     = 0xF99FFA0;

static_assert(sizeof(E83d440Container) == 0x40, "e83d440: container block is 0x40 bytes");
static_assert(offsetof(E83d440Container, head) == 0x08, "e83d440: container head at +0x08");
static_assert(offsetof(E83d440Container, count) == 0x10, "e83d440: container count at +0x10");
static_assert(offsetof(E83d440Container, tableBegin) == 0x18, "e83d440: bucket begin at +0x18");
static_assert(offsetof(E83d440Container, tableEnd) == 0x20, "e83d440: bucket end at +0x20");
static_assert(offsetof(E83d440Container, bucketBytes) == 0x38, "e83d440: bucket byte size at +0x38");
static_assert(kCont2Base - kCont1Base == 0x40, "e83d440: containers are adjacent 0x40-byte blocks");
static_assert(kContThresh + 8 == 0x40, "e83d440: thresh at end of container block");
static_assert(kContTableEnd == kContTableBegin + 8, "e83d440: tableEnd follows tableBegin");
static_assert(kSelfRtxStamp == kSelfRtxFlag + 4, "e83d440: stamp immediately follows flag");
static_assert(kFrameConfig - kFrameTransferDword == 0x84, "e83d440: config offset after transfer dword");

// Sub_e84d1b0 clears a container (declared here because its own header lacks it).
extern "C" void* sub_e84d1b0(void* ctx, void* node, void* end);

extern "C" void sub_e83d440(void* self, void* frame, uint64_t r8, uint64_t r9);

} // namespace native
