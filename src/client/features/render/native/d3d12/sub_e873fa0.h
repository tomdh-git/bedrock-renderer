#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// ========================================================================
// Forward declarations for callees in the lift set (called through native symbols)
// ========================================================================

// 0xE8706B0: read length-prefixed string from stream into SSO string object
// Returns bool in AL. rcx=self/stream, rdx=string object (ptr@+0,size@+0x10,cap@+0x18)
bool sub_e8706b0(void* self, void* str);

// 0xE870870: Material::parseBody - decrypt-and-parse visitor for material body
// Returns value in EAX/RAX. rcx=this, rdx=stream, r8b=maxPlatform
void* sub_e870870(void* this_ptr, void* stream, uint8_t maxPlatform);

// 0xA14E0: helper that nulls pointer fields in an object
void* sub_a14e0(void* a0);

// 0x2014B0: growable buffer append/grow
// Returns RAX = self. rcx=self, rdx=n, r8=source
uintptr_t sub_2014b0(void* self, std::uintptr_t n, std::uint8_t* source);

// 0xE935700: free string buffer (lift set, tail jump to sub_392960)
// Takes (rcx, rdx), only rcx is forwarded. Returns void.
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

// ========================================================================
// Boundary callees (from native_boundary.tsv classifications)
// ========================================================================

extern "C" void sub_3e9ec0(void* rcx, void* rdx, std::uint32_t r8d, std::uint32_t r9d);          // 0x3E9EC0
extern "C" void sub_9bc830(std::uint64_t size);                                                  // 0x9BC830 (alloc free)
extern "C" void sub_ad6e90();                                                                    // 0xAD6E90
extern "C" void sub_ae07e0(void* str, std::uint32_t edx, void* data_ptr);                        // 0xAE07E0
extern "C" void sub_ae3210(void* str, std::uint32_t edx, std::uint32_t r8d);                     // 0xAE3210
extern "C" void sub_b432e0();                                                                    // 0xB432E0
extern "C" std::uint32_t sub_eec6eb0(void* rcx, void* rdx, std::uint64_t r8);                    // 0xEEC6EB0
extern "C" void* sub_eec6ed0(void* dest, std::uint8_t c, const void* src);                      // 0xEEC6ED0 (crt memset)

// ========================================================================
// Data slot constants (brief rule 68/69: call [rip+slot] reads pointer at call time)
// ========================================================================

static constexpr std::uintptr_t kRvaAllocatorInstance = 0x1233E1A8; // [data_1233e1a8] allocator vtable
static constexpr std::uintptr_t kRvaIndirectCallGuard = 0xF99FFA0;  // [data_f99ffa0] = sub_eea6040
static constexpr std::uintptr_t kRvaDataF0A51A0   = 0xF0A51A0;      // [data_f0a51a0] KYPR vtable 1
static constexpr std::uintptr_t kRvaDataF0A5270   = 0xF0A5270;      // [data_f0a5270] KYPR vtable 2
static constexpr std::uintptr_t kRvaDataF4F0260   = 0xF4F0260;      // [data_f4f0260] xmm constant
static constexpr std::uintptr_t kRvaDataEFCA4E8   = 0xEFCA4E8;      // [data_efca4e8]
static constexpr std::uintptr_t kRvaDataEFCA500   = 0xEFCA500;      // [data_efca500]
static constexpr std::uintptr_t kRvaDataF9A7108   = 0xF9A7108;      // [data_f9a7108]
static constexpr std::uintptr_t kRvaDataF9A7130   = 0xF9A7130;      // [data_f9a7130]
static constexpr std::uintptr_t kRvaDataF9A8C78   = 0xF9A8C78;      // [data_f9a8c78] fail slot

// ========================================================================
// SSO string object layout (observed in sub_e873fa0)
// Matches sub_e8706b0_rdx layout: ptr@+0x00, pad@+0x08, size@+0x10, cap@+0x18
// ========================================================================
#pragma pack(push, 1)
struct SsoString {
    void*           ptr;       // +0x00
    std::uint8_t    pad0x08[0x8]; // +0x08..0x0f padding
    std::uint64_t   size;      // +0x10
    std::uint64_t   cap;       // +0x18
};
#pragma pack(pop)

static_assert(offsetof(SsoString, ptr)  == 0x00, "SsoString+0x0");
static_assert(offsetof(SsoString, size) == 0x10, "SsoString+0x10");
static_assert(offsetof(SsoString, cap)  == 0x18, "SsoString+0x18");
static_assert(sizeof(SsoString) == 0x20, "SsoString sizeof 0x20");

// ========================================================================
// Visitor input object (RDX at entry)
// +0x40: version byte (1=SMPL, 2=KYPR)
// +0x10: length, +0x18: capacity, +0x00: data ptr
// ========================================================================
#pragma pack(push, 1)
struct VisitorInput {
    void*           data_ptr;     // +0x00
    std::uint8_t    pad0x08[0x8]; // +0x08..0x0f
    std::uint64_t   length;       // +0x10
    std::uint64_t   capacity;     // +0x18
    std::uint8_t    pad0x20[0x20];// +0x20..0x3f
    std::uint8_t    version;      // +0x40
};
#pragma pack(pop)

static_assert(offsetof(VisitorInput, data_ptr) == 0x00, "VisitorInput+0x0");
static_assert(offsetof(VisitorInput, length)   == 0x10, "VisitorInput+0x10");
static_assert(offsetof(VisitorInput, capacity) == 0x18, "VisitorInput+0x18");
static_assert(offsetof(VisitorInput, version)  == 0x40, "VisitorInput+0x40");
static_assert(sizeof(VisitorInput) >= 0x41, "VisitorInput sizeof");

// ========================================================================
// Visitor context object (RCX at entry)
// SMPL path: +0x10='SMPL', +0x28=ptr to byte, +0x00=ptr, +0x08=ptr
// KYPR path: +0x40='KYPR', +0x58=ptr to byte, +0x30=ptr, +0x38=ptr
// ========================================================================
#pragma pack(push, 1)
struct VisitorContext {
    void*           f00;                // +0x00
    void*           f08;                // +0x08
    std::uint32_t   magic_smpl;         // +0x10: 'SMPL'
    std::uint8_t    pad0x14[0x14];      // +0x14..0x27
    void*           f28;                // +0x28
    void*           f30;                // +0x30
    void*           f38;                // +0x38
    std::uint32_t   magic_kypr;         // +0x40: 'KYPR'
    std::uint8_t    pad0x44[0x14];      // +0x44..0x57
    void*           f58;                // +0x58
    void*           f60;                // +0x60
    void*           f68;                // +0x68
};
#pragma pack(pop)

static_assert(offsetof(VisitorContext, f00)        == 0x00, "VisitorContext+0x0");
static_assert(offsetof(VisitorContext, f08)        == 0x08, "VisitorContext+0x8");
static_assert(offsetof(VisitorContext, magic_smpl) == 0x10, "VisitorContext+0x10 SMPL");
static_assert(offsetof(VisitorContext, f28)        == 0x28, "VisitorContext+0x28");
static_assert(offsetof(VisitorContext, magic_kypr) == 0x40, "VisitorContext+0x40 KYPR");
static_assert(offsetof(VisitorContext, f58)        == 0x58, "VisitorContext+0x58");
static_assert(offsetof(VisitorContext, f60)        == 0x60, "VisitorContext+0x60");
static_assert(offsetof(VisitorContext, f68)        == 0x68, "VisitorContext+0x68");
static_assert(sizeof(VisitorContext) >= 0x70, "VisitorContext sizeof");

// ========================================================================
// Function signature (exact x64 Microsoft ABI)
// RCX = VisitorContext* (a0)
// RDX = VisitorInput* (a1)
// Return: uint32_t in EAX
// ========================================================================
std::uint32_t sub_e873fa0(VisitorContext* ctx, VisitorInput* input);

// Registry entry (LIFT_FN from Lift.h)
#define LIFT_FN_E873FA0 \
    LIFT_FN(sub_e873fa0, "sub_e873fa0", 0xE873FA0, native::sub_e873fa0, nullptr)

} // namespace native