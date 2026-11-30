#pragma once

namespace native::helpers {

// Refcounted object layout (for base registers rax/rbx when pointing to refcounted objects)
#pragma pack(push, 1)
struct sub_67d1120_rax {
    void** vtable;                      // +0x00
    std::uint32_t refcount_primary;     // +0x08
    std::uint32_t refcount_secondary;   // +0x0C
};
#pragma pack(pop)

static_assert(offsetof(sub_67d1120_rax, vtable) == 0x0);
static_assert(offsetof(sub_67d1120_rax, refcount_primary) == 0x8);
static_assert(offsetof(sub_67d1120_rax, refcount_secondary) == 0xC);
static_assert(sizeof(sub_67d1120_rax) >= 0x10);

#pragma pack(push, 1)
struct sub_67d1120_rbx {
    void** vtable;                      // +0x00
    std::uint32_t refcount_primary;     // +0x08
    std::uint32_t refcount_secondary;   // +0x0C
};
#pragma pack(pop)

static_assert(offsetof(sub_67d1120_rbx, vtable) == 0x0);
static_assert(offsetof(sub_67d1120_rbx, refcount_primary) == 0x8);
static_assert(offsetof(sub_67d1120_rbx, refcount_secondary) == 0xC);
static_assert(sizeof(sub_67d1120_rbx) >= 0x10);

// Main state struct for rcx (destination) - ItemInHand extractor state
#pragma pack(push, 1)
struct sub_67d1120_rcx {
    void** vtable;                      // +0x00
    void* refcounted_ptr1;              // +0x08
    std::uint64_t data128[2];           // +0x10
    std::uint16_t flags16;              // +0x20
    std::uint8_t pad0x22[6];            // +0x22-0x27
    void* ptr1;                         // +0x28
    void* refcounted_ptr2;              // +0x30
    void* ptr2;                         // +0x38
    void* refcounted_ptr3;              // +0x40
    void* ptr3;                         // +0x48
    void* refcounted_ptr4;              // +0x50
    std::uint64_t data64;               // +0x58
};
#pragma pack(pop)

static_assert(offsetof(sub_67d1120_rcx, vtable) == 0x0);
static_assert(offsetof(sub_67d1120_rcx, refcounted_ptr1) == 0x8);
static_assert(offsetof(sub_67d1120_rcx, data128) == 0x10);
static_assert(offsetof(sub_67d1120_rcx, flags16) == 0x20);
static_assert(offsetof(sub_67d1120_rcx, ptr1) == 0x28);
static_assert(offsetof(sub_67d1120_rcx, refcounted_ptr2) == 0x30);
static_assert(offsetof(sub_67d1120_rcx, ptr2) == 0x38);
static_assert(offsetof(sub_67d1120_rcx, refcounted_ptr3) == 0x40);
static_assert(offsetof(sub_67d1120_rcx, ptr3) == 0x48);
static_assert(offsetof(sub_67d1120_rcx, refcounted_ptr4) == 0x50);
static_assert(offsetof(sub_67d1120_rcx, data64) == 0x58);
static_assert(sizeof(sub_67d1120_rcx) >= 0x60);

// Main state struct for rdx (source) - identical layout
#pragma pack(push, 1)
struct sub_67d1120_rdx {
    void** vtable;                      // +0x00
    void* refcounted_ptr1;              // +0x08
    std::uint64_t data128[2];           // +0x10
    std::uint16_t flags16;              // +0x20
    std::uint8_t pad0x22[6];            // +0x22-0x27
    void* ptr1;                         // +0x28
    void* refcounted_ptr2;              // +0x30
    void* ptr2;                         // +0x38
    void* refcounted_ptr3;              // +0x40
    void* ptr3;                         // +0x48
    void* refcounted_ptr4;              // +0x50
    std::uint64_t data64;               // +0x58
};
#pragma pack(pop)

static_assert(offsetof(sub_67d1120_rdx, vtable) == 0x0);
static_assert(offsetof(sub_67d1120_rdx, refcounted_ptr1) == 0x8);
static_assert(offsetof(sub_67d1120_rdx, data128) == 0x10);
static_assert(offsetof(sub_67d1120_rdx, flags16) == 0x20);
static_assert(offsetof(sub_67d1120_rdx, ptr1) == 0x28);
static_assert(offsetof(sub_67d1120_rdx, refcounted_ptr2) == 0x30);
static_assert(offsetof(sub_67d1120_rdx, ptr2) == 0x38);
static_assert(offsetof(sub_67d1120_rdx, refcounted_ptr3) == 0x40);
static_assert(offsetof(sub_67d1120_rdx, ptr3) == 0x48);
static_assert(offsetof(sub_67d1120_rdx, refcounted_ptr4) == 0x50);
static_assert(offsetof(sub_67d1120_rdx, data64) == 0x58);
static_assert(sizeof(sub_67d1120_rdx) >= 0x60);

// Function signature: copies src to dest with refcount management, returns dest
void* sub_67d1120(void* dest, void* src);

} // namespace native::helpers