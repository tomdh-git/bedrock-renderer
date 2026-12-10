#pragma once


namespace native::bgfx {

// LIFT 0xbcc0ee0 size 0x703 1.26.62.01 ResourceLoader::loadSync

// ResourceLoader (this at rcx)
struct ResourceLoader {
    std::uint8_t pad[0x270];
    std::uint8_t flag_270;
};
static_assert(offsetof(ResourceLoader, flag_270) == 0x270, "ResourceLoader flag_270 offset");

// StringObject (SSO at +0x00..0x0F, heap pointer in f0[0] when cap >= 0x10)
struct StringObject {
    void* f0[2];           // +0x00: SSO buffer or heap data pointer
    std::uint64_t size;    // +0x10
    std::uint64_t cap;     // +0x18
};
static_assert(offsetof(StringObject, f0) == 0x00, "StringObject f0 offset");
static_assert(offsetof(StringObject, size) == 0x10, "StringObject size offset");
static_assert(offsetof(StringObject, cap) == 0x18, "StringObject cap offset");
static_assert(sizeof(StringObject) == 0x20, "StringObject size");

// RefCountedControlBlock (for shared_ptr-like objects)
struct RefCountedControlBlock {
    void* vptr;                    // +0x00
    std::int32_t strong;           // +0x08
    std::int32_t weak;             // +0x0C
};
static_assert(offsetof(RefCountedControlBlock, vptr) == 0x00, "RCB vptr offset");
static_assert(offsetof(RefCountedControlBlock, strong) == 0x08, "RCB strong offset");
static_assert(offsetof(RefCountedControlBlock, weak) == 0x0C, "RCB weak offset");
static_assert(sizeof(RefCountedControlBlock) == 0x10, "RCB size");

// Global data RVAs
static constexpr uint32_t kAllocGlobalRVA      = 0x1233E1A8;  // allocator instance pointer
static constexpr uint32_t kTionRVA             = 0xF58B3C5;   // "tion" (4 bytes)
static constexpr uint32_t kUnnamedTxnRVA       = 0xF58B3B6;   // "Unnamed Transaction" (16 bytes)
static constexpr uint32_t kCtx1RVA             = 0x127D2268;  // context pointer 1
static constexpr uint32_t kCtx2RVA             = 0x1287EBE0;  // context pointer 2
static constexpr uint32_t kTxnVtableRVA        = 0xF44BEB0;   // Transaction vtable
static constexpr uint32_t kRefObjVtableRVA     = 0xF44BED0;   // RefCountedObject vtable
static constexpr uint32_t kArrowStrRVA         = 0xF8407B6;   // "> " string literal
static constexpr uint32_t kGuardThunkRVA       = 0xF99FFA0;   // Guard thunk (sub_eea6040)
static constexpr uint32_t kGuardThunk2RVA      = 0xF9A8C78;   // Guard thunk 2

// Signature: void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3)
// RCX=this_ptr, RDX=out, R8=job, R9=a3 (unused), returns RAX=out
void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3);

} // namespace native::bgfx