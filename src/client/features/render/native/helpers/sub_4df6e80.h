#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4df6e80, reverse-engineered from the disassembly
// of [0x4df6e80, 0x4df74c1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Renamed to meaningful names based on reverse engineering.

// String object (rcx) - custom string type with SSO
// Layout: vtable at +0, SSO buffer/heap ptr at +0xF0 (union), length at +0x100,
// capacity at +0x108, length_and_flags at +0x260 (uint16_t: low byte=length, high byte=is_long)
#pragma pack(push, 1)
struct StringObject {
    void* vtable;                    // +0x000: vtable pointer
    std::uint8_t pad0x008[0xE8];     // +0x008..+0x0EF padding
    // +0x0F0: union { char sso_buffer[16]; void* heap_ptr; }
    char sso_buffer[16];             // +0x0F0: SSO buffer when short (capacity < 0x10)
                                     //         heap pointer when long (capacity >= 0x10)
    std::uint64_t length;            // +0x100: string length (uint64_t, used for short strings)
    std::uint64_t capacity;          // +0x108: capacity (>= 0x10 => heap allocated)
    std::uint8_t pad0x110[0x150];    // +0x110..+0x25F padding
    std::uint16_t length_and_flags;  // +0x260: low byte=length, high byte=is_long flag
};
#pragma pack(pop)

// Output parameter (rdx) - receives the resulting length/flags
#pragma pack(push, 1)
struct OutputLength {
    std::uint16_t length;            // +0x000: output length/flags value
};
#pragma pack(pop)

// Hash table entry (r12) - entry in the string interning table
#pragma pack(push, 1)
struct HashEntry {
    std::uint8_t pad0x00;            // +0x000
    std::uint8_t entry_type;         // +0x001: type/flags
    std::uint8_t pad0x02[0x26];      // +0x002..+0x027 padding
    std::uint8_t extra_flags;        // +0x028: additional flags
};
#pragma pack(pop)

// Source buffer pointer (r14) - points to SSO buffer or heap data (16 bytes copied)
#pragma pack(push, 1)
struct SourceBuffer {
    std::uint64_t data[2];           // +0x000: 16 bytes of string data
};
#pragma pack(pop)

// Hash table node (rax from global allocator) - linked list node in hash bucket
#pragma pack(push, 1)
struct HashNode {
    void* vtable_or_func;            // +0x000: vtable or function pointer
    HashNode* next;                  // +0x008: next node in bucket
    void* string_data;               // +0x010: pointer to string data
    std::uint8_t pad0x018[0x8];      // +0x018..+0x01F padding
    std::uint64_t hash;              // +0x020: FNV-1a hash of string
    std::uint64_t str_length;        // +0x028: string length
    std::uint8_t flags;              // +0x030: flags (0x10 = heap data flag)
};
#pragma pack(pop)

// Stack frame (rbp) - local variables
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x8];       // +0x000..+0x007
    std::uint8_t tmp_length;         // +0x008: temporary length
    std::uint8_t pad0x09[0x2];       // +0x009..+0x00A
    std::uint8_t tmp_flags1;         // +0x00B
    std::uint8_t pad0x0C[0x3];       // +0x00C..+0x00E
    std::uint8_t tmp_flags2;         // +0x00F
    std::uint64_t var_10;            // +0x010
    std::uint64_t var_18;            // +0x018
    std::uint64_t var_20;            // +0x020
    std::uint8_t var_28;             // +0x028
    std::uint8_t pad0x29[0x7];       // +0x029..+0x02F
    std::uint8_t var_30;             // +0x030
    std::uint8_t pad0x31[0x27];      // +0x031..+0x057
    void* var_58;                    // +0x058
    void* var_60;                    // +0x060
    void* var_68;                    // +0x068
    void* var_70;                    // +0x070
    std::uint8_t pad0x78[0x6];       // +0x078..+0x07D padding
    std::uint8_t var_7E;             // +0x07E
    std::uint8_t var_7F;             // +0x07F
    std::uint64_t var_80;            // +0x080: saved stack cookie
};
#pragma pack(pop)

// Stack scratch (rsp)
#pragma pack(push, 1)
struct StackScratch {
    std::uint8_t pad0x00[0x20];      // +0x000..+0x01F
    std::uint64_t var_20;            // +0x020
    std::uint8_t pad0x28[0x58];      // +0x028..+0x07F
    std::uint8_t var_80;             // +0x080
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(StringObject, vtable) == 0x0, "StringObject vtable offset");
static_assert(offsetof(StringObject, sso_buffer) == 0xF0, "StringObject sso_buffer offset");
static_assert(offsetof(StringObject, length) == 0x100, "StringObject length offset");
static_assert(offsetof(StringObject, capacity) == 0x108, "StringObject capacity offset");
static_assert(offsetof(StringObject, length_and_flags) == 0x260, "StringObject length_and_flags offset");
static_assert(sizeof(StringObject) >= 0x262, "StringObject sizeof lower bound");

static_assert(offsetof(OutputLength, length) == 0x0, "OutputLength length offset");
static_assert(sizeof(OutputLength) >= 0x2, "OutputLength sizeof lower bound");

static_assert(offsetof(HashEntry, entry_type) == 0x1, "HashEntry entry_type offset");
static_assert(offsetof(HashEntry, extra_flags) == 0x28, "HashEntry extra_flags offset");
static_assert(sizeof(HashEntry) >= 0x29, "HashEntry sizeof lower bound");

static_assert(offsetof(SourceBuffer, data) == 0x0, "SourceBuffer data offset");
static_assert(sizeof(SourceBuffer) >= 0x10, "SourceBuffer sizeof lower bound");

static_assert(offsetof(HashNode, vtable_or_func) == 0x0, "HashNode vtable_or_func offset");
static_assert(offsetof(HashNode, next) == 0x8, "HashNode next offset");
static_assert(offsetof(HashNode, string_data) == 0x10, "HashNode string_data offset");
static_assert(offsetof(HashNode, hash) == 0x20, "HashNode hash offset");
static_assert(offsetof(HashNode, str_length) == 0x28, "HashNode str_length offset");
static_assert(offsetof(HashNode, flags) == 0x30, "HashNode flags offset");
static_assert(sizeof(HashNode) >= 0x31, "HashNode sizeof lower bound");

static_assert(offsetof(StackFrame, tmp_length) == 0x8, "StackFrame tmp_length offset");
static_assert(offsetof(StackFrame, tmp_flags1) == 0xB, "StackFrame tmp_flags1 offset");
static_assert(offsetof(StackFrame, tmp_flags2) == 0xF, "StackFrame tmp_flags2 offset");
static_assert(offsetof(StackFrame, var_10) == 0x10, "StackFrame var_10 offset");
static_assert(offsetof(StackFrame, var_18) == 0x18, "StackFrame var_18 offset");
static_assert(offsetof(StackFrame, var_20) == 0x20, "StackFrame var_20 offset");
static_assert(offsetof(StackFrame, var_28) == 0x28, "StackFrame var_28 offset");
static_assert(offsetof(StackFrame, var_30) == 0x30, "StackFrame var_30 offset");
static_assert(offsetof(StackFrame, var_58) == 0x58, "StackFrame var_58 offset");
static_assert(offsetof(StackFrame, var_60) == 0x60, "StackFrame var_60 offset");
static_assert(offsetof(StackFrame, var_68) == 0x68, "StackFrame var_68 offset");
static_assert(offsetof(StackFrame, var_70) == 0x70, "StackFrame var_70 offset");
static_assert(offsetof(StackFrame, var_7E) == 0x7E, "StackFrame var_7E offset");
static_assert(offsetof(StackFrame, var_7F) == 0x7F, "StackFrame var_7F offset");
static_assert(offsetof(StackFrame, var_80) == 0x80, "StackFrame var_80 offset");
static_assert(sizeof(StackFrame) >= 0x88, "StackFrame sizeof lower bound");

static_assert(offsetof(StackScratch, var_20) == 0x20, "StackScratch var_20 offset");
static_assert(offsetof(StackScratch, var_80) == 0x80, "StackScratch var_80 offset");
static_assert(sizeof(StackScratch) >= 0x81, "StackScratch sizeof lower bound");

// Helper to extract length and is_long from length_and_flags at +0x260
// Low byte = length (0-255), high byte = is_long flag (0 or 1)
inline std::uint16_t get_length_raw(const StringObject* obj) { return obj->length_and_flags; }
inline std::uint8_t get_length(const StringObject* obj) { return static_cast<std::uint8_t>(obj->length_and_flags & 0xFF); }
inline std::uint8_t get_is_long(const StringObject* obj) { return static_cast<std::uint8_t>((obj->length_and_flags >> 8) & 0xFF); }
inline void set_length_and_flags(StringObject* obj, std::uint16_t val) { obj->length_and_flags = val; }

// Forward declarations for callees (some are boundary functions, some without lift source)
// [0xF99FFA0]=sub_eea6040 -> std::malloc, [0xF9A8C78] -> std::abort (spec §5 replacement)
extern "C" void sub_73150(void* rcx);                    // STL boundary
extern "C" void sub_75720();                             // STL boundary (noreturn)
extern "C" void sub_a9820();                             // No lift source available
extern "C" void sub_9bc830(void* rcx);                   // Allocator free
extern "C" void sub_1682f30(void* rcx, void* rdx, void* r8); // No lift source available
extern "C" void sub_4df75e0(void* rcx);                  // No lift source available (local)
extern "C" void sub_e935700(void* rcx, void* rdx);       // Free/deallocate (lifted)
extern "C" void sub_e935740(void* rcx);                  // OS boundary
extern "C" void sub_e938cb0(void* rcx);                  // OS boundary
extern "C" void sub_e938d70(void* rcx);                  // OS boundary
extern "C" void* sub_e93b370(void* rcx, void* rdx, std::uint8_t r8b); // memchr for '.'
extern "C" void* sub_e93b790(void* rcx, void* rdx, std::uint8_t r8b); // memchr for '/'
extern "C" int sub_eec6eb0(const void* rcx, const void* rdx, std::size_t r8); // memcmp
extern "C" void* sub_eec6ec0(void* rcx, const void* rdx, std::size_t r8); // memcpy

// Signature: rcx = StringObject* (this), rdx = OutputLength* (out)
// Returns pointer to output (rdx)
OutputLength* sub_4df6e80(StringObject* self, OutputLength* out);

} // namespace native::helpers