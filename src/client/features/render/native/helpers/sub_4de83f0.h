#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4de83f0, reverse-engineered from the disassembly
// of [0x4de83f0, 0x4de879b). Offsets and widths match the instruction operands.
// Field names describe the observed usage. One struct per base register that is
// dereferenced. Packed layout: offsetof() matches the observed offset.

// Struct for base register rcx (dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_4de83f0_rcx {
    std::uint64_t header[2];      // +0x00: object header, zeroed on entry (16 bytes)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint32_t field_20;       // +0x20: 4-byte value, 8-byte write also occurs here on type==1 path
    std::uint32_t field_24;       // +0x24: 4-byte value written on type==2 path
    std::uint32_t field_28;       // +0x28: 4-byte value written on type==2 path
    std::uint8_t pad0x2c[0x4];    // +0x2c..+0x2f padding (no observed access)
    std::uint8_t type;            // +0x30: type discriminator byte
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37 padding (no observed access)
    std::uint8_t field_38;        // +0x38
    std::uint8_t field_39;        // +0x39
    std::uint8_t pad0x3a[0x6];    // +0x3a..+0x3f padding (no observed access)
    std::uint64_t ref_ptr[2];     // +0x40: pointer pair (refcounted data pointer + weak pointer)
    std::uint8_t byte_50;         // +0x50
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
// Source object being copied from.
#pragma pack(push, 1)
struct sub_4de83f0_rdx {
    void* vtable;                 // +0x00: object vtable pointer
    void* ref_obj;                // +0x08: pointer to refcounted buffer control block
    std::uint32_t field_10;       // +0x10
    std::uint32_t field_14;       // +0x14
    std::uint32_t field_18;       // +0x18
    std::uint8_t pad0x1c[0x4];    // +0x1c..+0x1f padding (no observed access)
    void* data_ptr;               // +0x20: data buffer pointer
    // +0x24: subsumed by data_ptr (8-byte field at +0x20 covers +0x24..+0x27)
    std::uint32_t field_28;       // +0x28
    std::uint8_t pad0x2c[0x4];    // +0x2c..+0x2f padding (no observed access)
    std::uint8_t type;            // +0x30: type discriminator byte
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37 padding (no observed access)
    std::uint8_t field_38;        // +0x38
    std::uint8_t field_39;        // +0x39
    std::uint8_t pad0x3a[0x6];    // +0x3a..+0x3f padding (no observed access)
    void* ref_data;               // +0x40: pointer to refcounted data
    void* ref_weak;               // +0x48: pointer (weak refcount at +0xC of target)
    std::uint8_t byte_50;         // +0x50
    std::uint8_t pad0x51[0x15f];  // +0x51..+0x1af padding (no observed access)
    void* str_a[2];               // +0x1b0: string/buffer pointer pair
    // +0x1b8: subsumed by str_a[1]
    void* str_b[2];               // +0x1c0: second buffer pointer pair
    // +0x1c8: subsumed by str_b[1]
    void* field_1d0;              // +0x1d0
    std::uint64_t blob_1d8[2];    // +0x1d8
    std::uint64_t blob_1e8[2];    // +0x1e8
    std::uint64_t blob_1f8[2];    // +0x1f8
    std::uint64_t blob_208[2];    // +0x208
    std::uint64_t blob_218[2];    // +0x218
    std::uint64_t blob_228[2];    // +0x228
    // +0x236: subsumed by blob_228[1]
    std::uint8_t pad0x238[0x10];  // +0x238..+0x247 padding (no observed access)
    void* buf_start;              // +0x248: buffer start pointer
    void* buf_end;                // +0x250: buffer end pointer
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function)
// Destination object being written to. Same layout class as rdx but typed for
// the write accesses observed through r14.
#pragma pack(push, 1)
struct sub_4de83f0_r14 {
    void* vtable;                 // +0x00: object vtable pointer (8-byte write)
    void* ref_obj;                // +0x08: pointer to refcounted buffer control block
    std::uint32_t field_10;       // +0x10
    std::uint32_t field_14;       // +0x14
    std::uint32_t field_18;       // +0x18
    std::uint8_t pad0x1c[0x194];  // +0x1c..+0x1af padding (no observed access)
    std::uint64_t str_a[2];       // +0x1b0: string/buffer pointer pair
    // +0x1b8: subsumed by str_a[1]
    std::uint64_t str_b[2];       // +0x1c0: second buffer pointer pair
    // +0x1c8: subsumed by str_b[1]
    std::uint8_t field_1d0;       // +0x1d0
    std::uint8_t pad0x1d1[0x7];   // +0x1d1..+0x1d7 padding (no observed access)
    std::uint64_t blob_1d8[2];    // +0x1d8
    std::uint64_t blob_1e8[2];    // +0x1e8
    std::uint64_t blob_1f8[2];    // +0x1f8
    std::uint64_t blob_208[2];    // +0x208
    std::uint64_t blob_218[2];    // +0x218
    std::uint64_t blob_228[2];    // +0x228
    // +0x236: subsumed by blob_228[1]
    std::uint8_t pad0x238[0x10];  // +0x238..+0x247 padding (no observed access)
    std::uint64_t buf_range[2];   // +0x248: buffer start (0) and end (1) pointers
    // +0x250: subsumed by buf_range[1]
    std::uint64_t buf_end_computed; // +0x258: computed buffer end
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
// Refcounted object: vtable at +0, strong refcount at +8, weak refcount at +0xC.
#pragma pack(push, 1)
struct sub_4de83f0_rax {
    void* vtable;                 // +0x00: vtable pointer ([0]=dtor, [8]=dealloc)
    std::uint32_t strong_refs;    // +0x08: strong reference count
    std::uint32_t weak_refs;      // +0x0c: weak reference count
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function)
// Refcounted object being released.
#pragma pack(push, 1)
struct sub_4de83f0_rdi {
    void* vtable;                 // +0x00: vtable pointer
    std::uint32_t strong_refs;    // +0x08: strong reference count
    std::uint32_t weak_refs;      // +0x0c: weak reference count
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t field_27;        // +0x27
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function)
// Stack frame: base only used for stack/scratch accesses.
#pragma pack(push, 1)
struct sub_4de83f0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t slot_50;         // +0x50
};
#pragma pack(pop)

static_assert(offsetof(sub_4de83f0_rcx, header) == 0x0, "sub_0x4de83f0 rcx+0x0 field");
static_assert(offsetof(sub_4de83f0_rcx, field_20) == 0x20, "sub_0x4de83f0 rcx+0x20 field");
static_assert(offsetof(sub_4de83f0_rcx, field_24) == 0x24, "sub_0x4de83f0 rcx+0x24 field");
static_assert(offsetof(sub_4de83f0_rcx, field_28) == 0x28, "sub_0x4de83f0 rcx+0x28 field");
static_assert(offsetof(sub_4de83f0_rcx, type) == 0x30, "sub_0x4de83f0 rcx+0x30 field");
static_assert(offsetof(sub_4de83f0_rcx, field_38) == 0x38, "sub_0x4de83f0 rcx+0x38 field");
static_assert(offsetof(sub_4de83f0_rcx, field_39) == 0x39, "sub_0x4de83f0 rcx+0x39 field");
static_assert(offsetof(sub_4de83f0_rcx, ref_ptr) == 0x40, "sub_0x4de83f0 rcx+0x40 field");
static_assert(offsetof(sub_4de83f0_rcx, byte_50) == 0x50, "sub_0x4de83f0 rcx+0x50 field");
static_assert(sizeof(sub_4de83f0_rcx) >= 0x51, "sub_0x4de83f0 rcx sizeof lower bound");

static_assert(offsetof(sub_4de83f0_rdx, vtable) == 0x0, "sub_0x4de83f0 rdx+0x0 field");
static_assert(offsetof(sub_4de83f0_rdx, ref_obj) == 0x8, "sub_0x4de83f0 rdx+0x8 field");
static_assert(offsetof(sub_4de83f0_rdx, field_10) == 0x10, "sub_0x4de83f0 rdx+0x10 field");
static_assert(offsetof(sub_4de83f0_rdx, field_14) == 0x14, "sub_0x4de83f0 rdx+0x14 field");
static_assert(offsetof(sub_4de83f0_rdx, field_18) == 0x18, "sub_0x4de83f0 rdx+0x18 field");
static_assert(offsetof(sub_4de83f0_rdx, data_ptr) == 0x20, "sub_0x4de83f0 rdx+0x20 field");
static_assert(offsetof(sub_4de83f0_rdx, field_28) == 0x28, "sub_0x4de83f0 rdx+0x28 field");
static_assert(offsetof(sub_4de83f0_rdx, type) == 0x30, "sub_0x4de83f0 rdx+0x30 field");
static_assert(offsetof(sub_4de83f0_rdx, field_38) == 0x38, "sub_0x4de83f0 rdx+0x38 field");
static_assert(offsetof(sub_4de83f0_rdx, field_39) == 0x39, "sub_0x4de83f0 rdx+0x39 field");
static_assert(offsetof(sub_4de83f0_rdx, ref_data) == 0x40, "sub_0x4de83f0 rdx+0x40 field");
static_assert(offsetof(sub_4de83f0_rdx, ref_weak) == 0x48, "sub_0x4de83f0 rdx+0x48 field");
static_assert(offsetof(sub_4de83f0_rdx, byte_50) == 0x50, "sub_0x4de83f0 rdx+0x50 field");
static_assert(offsetof(sub_4de83f0_rdx, str_a) == 0x1b0, "sub_0x4de83f0 rdx+0x1b0 field");
static_assert(offsetof(sub_4de83f0_rdx, str_b) == 0x1c0, "sub_0x4de83f0 rdx+0x1c0 field");
static_assert(offsetof(sub_4de83f0_rdx, field_1d0) == 0x1d0, "sub_0x4de83f0 rdx+0x1d0 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_1d8) == 0x1d8, "sub_0x4de83f0 rdx+0x1d8 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_1e8) == 0x1e8, "sub_0x4de83f0 rdx+0x1e8 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_1f8) == 0x1f8, "sub_0x4de83f0 rdx+0x1f8 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_208) == 0x208, "sub_0x4de83f0 rdx+0x208 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_218) == 0x218, "sub_0x4de83f0 rdx+0x218 field");
static_assert(offsetof(sub_4de83f0_rdx, blob_228) == 0x228, "sub_0x4de83f0 rdx+0x228 field");
static_assert(offsetof(sub_4de83f0_rdx, buf_start) == 0x248, "sub_0x4de83f0 rdx+0x248 field");
static_assert(offsetof(sub_4de83f0_rdx, buf_end) == 0x250, "sub_0x4de83f0 rdx+0x250 field");
static_assert(sizeof(sub_4de83f0_rdx) >= 0x258, "sub_0x4de83f0 rdx sizeof lower bound");

static_assert(offsetof(sub_4de83f0_r14, vtable) == 0x0, "sub_0x4de83f0 r14+0x0 field");
static_assert(offsetof(sub_4de83f0_r14, ref_obj) == 0x8, "sub_0x4de83f0 r14+0x8 field");
static_assert(offsetof(sub_4de83f0_r14, field_10) == 0x10, "sub_0x4de83f0 r14+0x10 field");
static_assert(offsetof(sub_4de83f0_r14, field_14) == 0x14, "sub_0x4de83f0 r14+0x14 field");
static_assert(offsetof(sub_4de83f0_r14, field_18) == 0x18, "sub_0x4de83f0 r14+0x18 field");
static_assert(offsetof(sub_4de83f0_r14, str_a) == 0x1b0, "sub_0x4de83f0 r14+0x1b0 field");
static_assert(offsetof(sub_4de83f0_r14, str_b) == 0x1c0, "sub_0x4de83f0 r14+0x1c0 field");
static_assert(offsetof(sub_4de83f0_r14, field_1d0) == 0x1d0, "sub_0x4de83f0 r14+0x1d0 field");
static_assert(offsetof(sub_4de83f0_r14, blob_1d8) == 0x1d8, "sub_0x4de83f0 r14+0x1d8 field");
static_assert(offsetof(sub_4de83f0_r14, blob_1e8) == 0x1e8, "sub_0x4de83f0 r14+0x1e8 field");
static_assert(offsetof(sub_4de83f0_r14, blob_1f8) == 0x1f8, "sub_0x4de83f0 r14+0x1f8 field");
static_assert(offsetof(sub_4de83f0_r14, blob_208) == 0x208, "sub_0x4de83f0 r14+0x208 field");
static_assert(offsetof(sub_4de83f0_r14, blob_218) == 0x218, "sub_0x4de83f0 r14+0x218 field");
static_assert(offsetof(sub_4de83f0_r14, blob_228) == 0x228, "sub_0x4de83f0 r14+0x228 field");
static_assert(offsetof(sub_4de83f0_r14, buf_range) == 0x248, "sub_0x4de83f0 r14+0x248 field");
static_assert(offsetof(sub_4de83f0_r14, buf_end_computed) == 0x258, "sub_0x4de83f0 r14+0x258 field");
static_assert(sizeof(sub_4de83f0_r14) >= 0x260, "sub_0x4de83f0 r14 sizeof lower bound");

static_assert(offsetof(sub_4de83f0_rax, vtable) == 0x0, "sub_0x4de83f0 rax+0x0 field");
static_assert(offsetof(sub_4de83f0_rax, strong_refs) == 0x8, "sub_0x4de83f0 rax+0x8 field");
static_assert(offsetof(sub_4de83f0_rax, weak_refs) == 0xc, "sub_0x4de83f0 rax+0xc field");
static_assert(sizeof(sub_4de83f0_rax) >= 0x10, "sub_0x4de83f0 rax sizeof lower bound");

static_assert(offsetof(sub_4de83f0_rdi, vtable) == 0x0, "sub_0x4de83f0 rdi+0x0 field");
static_assert(offsetof(sub_4de83f0_rdi, strong_refs) == 0x8, "sub_0x4de83f0 rdi+0x8 field");
static_assert(offsetof(sub_4de83f0_rdi, weak_refs) == 0xc, "sub_0x4de83f0 rdi+0xc field");
static_assert(offsetof(sub_4de83f0_rdi, field_27) == 0x27, "sub_0x4de83f0 rdi+0x27 field");
static_assert(sizeof(sub_4de83f0_rdi) >= 0x28, "sub_0x4de83f0 rdi sizeof lower bound");

static_assert(offsetof(sub_4de83f0_rsp, slot_50) == 0x50, "sub_0x4de83f0 rsp+0x50 field");
static_assert(sizeof(sub_4de83f0_rsp) >= 0x51, "sub_0x4de83f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). dest in RCX, src in RDX, return dest in RAX.
void* sub_4de83f0(void* dest, void* src);

} // namespace native::helpers
