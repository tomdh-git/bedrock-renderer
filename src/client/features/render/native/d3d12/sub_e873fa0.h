#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <immintrin.h>

namespace native {
// Lift callees (already lifted)
bool sub_e8706b0(void* self, void* str);
void* sub_e870870(void* this_ptr, void* stream, uint8_t maxPlatform);
void* sub_a14e0(void* a0);
uintptr_t sub_2014b0(void* self, uintptr_t n, uint8_t* source);
void sub_e935700(uint64_t rcx, uint64_t rdx);
void* sub_eec6eb0(void* rcx, void* rdx, uint64_t r8); // lift (forward-declared, not yet lifted)
// Boundary callees
extern "C" void sub_3e9ec0(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);
extern "C" void sub_9bc830(uint64_t size);
extern "C" void sub_ad6e90();
extern "C" void sub_ae07e0(void* str, uint32_t edx, void* r8, uint64_t r9);
extern "C" void sub_ae3210(void* str, uint32_t edx, uint32_t r8d);
extern "C" void sub_b432e0();
extern "C" void sub_eec6ed0(void* dest, uint8_t c, const void* src);
// Data slot constants
static constexpr uintptr_t kRvaAllocatorInstance = 0x1233E1A8;
static constexpr uintptr_t kRvaDataF0A51A0 = 0xF0A51A0;
static constexpr uintptr_t kRvaDataF0A5270 = 0xF0A5270;
static constexpr uintptr_t kRvaDataF4F0260 = 0xF4F0260;
static constexpr uintptr_t kRvaDataEFCA4E8 = 0xEFCA4E8;
static constexpr uintptr_t kRvaDataEFCA500 = 0xEFCA500;
static constexpr uintptr_t kRvaDataF9A7108 = 0xF9A7108;
static constexpr uintptr_t kRvaDataF9A7130 = 0xF9A7130;
static constexpr uintptr_t kRvaDataF9A8C78 = 0xF9A8C78;
// SSO string layout
#pragma pack(push,1)
struct SsoString { void* ptr; uint8_t pad[8]; uint64_t size; uint64_t cap; };
#pragma pack(pop)
static_assert(offsetof(SsoString,ptr)==0, "SsoString+0");
static_assert(offsetof(SsoString,size)==0x10, "SsoString+0x10");
static_assert(offsetof(SsoString,cap)==0x18, "SsoString+0x18");
static_assert(sizeof(SsoString)==0x20, "SsoString sizeof");
// Visitor input
#pragma pack(push,1)
struct VisitorInput { void* data_ptr; uint8_t pad0[8]; uint64_t length; uint64_t capacity; uint8_t pad1[0x20]; uint8_t version; };
#pragma pack(pop)
static_assert(offsetof(VisitorInput,data_ptr)==0, "VisitorInput+0");
static_assert(offsetof(VisitorInput,length)==0x10, "VisitorInput+0x10");
static_assert(offsetof(VisitorInput,capacity)==0x18, "VisitorInput+0x18");
static_assert(offsetof(VisitorInput,version)==0x40, "VisitorInput+0x40");
// Visitor context
#pragma pack(push,1)
struct VisitorContext {
    void* f00; void* f08; uint32_t magic_smpl; uint8_t pad0[0x14]; void* f28;
    void* f30; void* f38; uint32_t magic_kypr; uint8_t pad1[0x14]; void* f58;
    void* f60; void* f68;
};
#pragma pack(pop)
static_assert(offsetof(VisitorContext,f00)==0, "VC+0");
static_assert(offsetof(VisitorContext,magic_smpl)==0x10, "VC+0x10");
static_assert(offsetof(VisitorContext,f28)==0x28, "VC+0x28");
static_assert(offsetof(VisitorContext,magic_kypr)==0x40, "VC+0x40");
static_assert(offsetof(VisitorContext,f58)==0x58, "VC+0x58");
// Signature
uint32_t sub_e873fa0(VisitorContext* ctx, VisitorInput* input);
#define LIFT_FN_E873FA0 LIFT_FN(sub_e873fa0, "sub_e873fa0", 0xE873FA0, native::sub_e873fa0, nullptr)
} // namespace native
