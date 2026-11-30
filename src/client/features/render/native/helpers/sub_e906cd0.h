#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e906cd0, reverse-engineered from the disassembly
// of [0xe906cd0, 0xe906f30), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Hash table structure (rcx) [proven base]
#pragma pack(push, 1)
struct StringMap {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* bucketHead;            // +0x08: void* R  (R/W cited: 0xe906dab:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* buckets;               // +0x18: void* R  (R/W cited: 0xe906daf:R)
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f padding (no observed access)
    std::uint8_t bucketMask;     // +0x30: std::uint8_t R  (R/W cited: 0xe906da7:R)
};
#pragma pack(pop)

// SSO string / output structure (rdx/rsi) [proven base]
#pragma pack(push, 1)
struct StringViewOut {
    std::uint64_t inlineData[2]; // +0x00: std::uint64_t[2] W  (R/W cited: 0xe906e3c:W, 0xe906e89:W, 0xe906ef2:W)
    std::uint64_t length;        // +0x10: std::uint64_t W  (R/W cited: 0xe906e38:W, 0xe906e79:W, 0xe906ef5:W)
    std::uint64_t capacity;      // +0x18: std::uint64_t W  (R/W cited: 0xe906e7d:W, 0xe906ef9:W)
    std::uint8_t success;        // +0x20: std::uint8_t W  (R/W cited: 0xe906e52:W)
};
#pragma pack(pop)

// SSO string input structure (r8/rdi) [proven base]
#pragma pack(push, 1)
struct StringViewIn {
    std::uint64_t dataOrPtr;     // +0x00: std::uint64_t R  (R/W cited: 0xe906cee:R, 0xe906eaa:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t length;        // +0x10: std::uint64_t R  (R/W cited: 0xe906ce3:R)
    std::uint64_t capacity;      // +0x18: std::uint64_t R  (R/W cited: 0xe906ce7:R)
};
#pragma pack(pop)

// Hash map entry structure (r14) [proven base] - matches exact scaffold layout
#pragma pack(push, 1)
struct MapEntry {
    std::uint64_t keyData[2];    // +0x00: std::uint64_t[2] R  (R/W cited: 0xe906e85:R) - inline key or next ptr at +0x08
    void* keyPtr;                // +0x10: void* R  (R/W cited: 0xe906ddd:R, 0xe906df0:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t keyLen;        // +0x20: std::uint64_t R  (R/W cited: 0xe906dd0:R, 0xe906e0c:R, 0xe906e29:R)
    std::uint64_t keyCap;        // +0x28: std::uint64_t R  (R/W cited: 0xe906dd6:R)
    void* valuePtr;              // +0x30: void* R  (R/W cited: 0xe906e4a:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint64_t valueData;     // +0x40: std::uint64_t R  (R/W cited: 0xe906e3f:R) - inline value ptr or length
    std::uint64_t valueCap;      // +0x48: std::uint64_t R  (R/W cited: 0xe906e43:R)
};
#pragma pack(pop)

// Global allocator object (r15 in allocation path) [proven base]
#pragma pack(push, 1)
struct AllocatorObject {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t alignment;      // +0x01: std::uint8_t R  (R/W cited: 0xe906edd:R)
    std::uint8_t pad0x02[0x26];  // +0x02..+0x27 padding (no observed access)
    std::uint8_t minAlign;       // +0x28: std::uint8_t R  (R/W cited: 0xe906eba:R)
};
#pragma pack(pop)

// Temporary register rax usage (single byte) [proven base]
#pragma pack(push, 1)
struct TempByte {
    std::uint8_t value;          // +0x00: std::uint8_t RW  (R/W cited: 0xe906d3d:RW)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(StringMap, bucketHead) == 0x8, "StringMap bucketHead offset");
static_assert(offsetof(StringMap, buckets) == 0x18, "StringMap buckets offset");
static_assert(offsetof(StringMap, bucketMask) == 0x30, "StringMap bucketMask offset");
static_assert(sizeof(StringMap) >= 0x31, "StringMap sizeof lower bound");

static_assert(offsetof(StringViewOut, inlineData) == 0x0, "StringViewOut inlineData offset");
static_assert(offsetof(StringViewOut, length) == 0x10, "StringViewOut length offset");
static_assert(offsetof(StringViewOut, capacity) == 0x18, "StringViewOut capacity offset");
static_assert(offsetof(StringViewOut, success) == 0x20, "StringViewOut success offset");
static_assert(sizeof(StringViewOut) >= 0x21, "StringViewOut sizeof lower bound");

static_assert(offsetof(StringViewIn, dataOrPtr) == 0x0, "StringViewIn dataOrPtr offset");
static_assert(offsetof(StringViewIn, length) == 0x10, "StringViewIn length offset");
static_assert(offsetof(StringViewIn, capacity) == 0x18, "StringViewIn capacity offset");
static_assert(sizeof(StringViewIn) >= 0x20, "StringViewIn sizeof lower bound");

static_assert(offsetof(MapEntry, keyData) == 0x0, "MapEntry keyData offset");
static_assert(offsetof(MapEntry, keyPtr) == 0x10, "MapEntry keyPtr offset");
static_assert(offsetof(MapEntry, keyLen) == 0x20, "MapEntry keyLen offset");
static_assert(offsetof(MapEntry, keyCap) == 0x28, "MapEntry keyCap offset");
static_assert(offsetof(MapEntry, valuePtr) == 0x30, "MapEntry valuePtr offset");
static_assert(offsetof(MapEntry, valueData) == 0x40, "MapEntry valueData offset");
static_assert(offsetof(MapEntry, valueCap) == 0x48, "MapEntry valueCap offset");
static_assert(sizeof(MapEntry) >= 0x50, "MapEntry sizeof lower bound");

static_assert(offsetof(AllocatorObject, alignment) == 0x1, "AllocatorObject alignment offset");
static_assert(offsetof(AllocatorObject, minAlign) == 0x28, "AllocatorObject minAlign offset");
static_assert(sizeof(AllocatorObject) >= 0x29, "AllocatorObject sizeof lower bound");

static_assert(offsetof(TempByte, value) == 0x0, "TempByte value offset");
static_assert(sizeof(TempByte) >= 0x1, "TempByte sizeof lower bound");

// Forward declarations for callees (signatures derived from call sites)
extern "C" int sub_eec6eb0(const void* a1, const void* a2, std::size_t len);  // string compare, returns 0 if equal
extern "C" void sub_eec6ec0(void* dest, const void* src, std::size_t len);     // memcpy
extern "C" void sub_75720();                                                   // error handler (noreturn)
extern "C" void sub_9bc830(void* ptr);                                         // free

// Signature (x64 Microsoft ABI) - derived from prologue and usage
// rcx = StringMap* (this), rdx = StringViewOut* (output), r8 = StringViewIn* (input key)
// Returns StringViewOut* (rdx) on success, sets success flag at +0x20
StringViewOut* sub_e906cd0(StringMap* map, StringViewOut* out, const StringViewIn* key);

} // namespace native::helpers