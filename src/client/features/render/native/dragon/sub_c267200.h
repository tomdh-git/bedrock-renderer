#pragma once

namespace native::dragon {

// Forward declarations for lifted callees (in lift set)
namespace helpers {
void sub_c266ba0(void* rcx, void* rdx);
void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9, uint8_t r8b);
bool sub_39a7d40(void* self, void* out, void* src);
void sub_77a2500(void* rdx, void* r8, void* r9);
uintptr_t sub_abd50(void* rcx);
uintptr_t sub_ac130(void* rcx, void* rdx);
} // namespace helpers
void sub_c25fc50(void* rcx);

// Forward declarations for boundary / not-yet-lifted callees (extern "C", exact ABI)
extern "C" uint64_t sub_eec5920();
extern "C" uint64_t sub_eec5930();
extern "C" uint32_t sub_eec58f0();
// sub_eea6040 is NOT called directly; the indirect call guard at [0xF99FFA0] calls the pointer in RAX
extern "C" void sub_eec5860(void* rcx);
extern "C" void sub_eec5870(void* rcx, uint32_t edx);
extern "C" void* sub_76ee90(void* ctrl);
extern "C" void* sub_9bc830(uint32_t size);
extern "C" void sub_eec5b90(void* rcx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938d70(void* rcx);
extern "C" void sub_eec59e0();

// Function pointer type for virtual calls through the indirect call guard
using VirtualCallFn = void*(*)(void*, uint32_t);

// Struct layouts with static_asserts
#pragma pack(push, 1)
struct Closure {
    std::uint8_t pad0x00[0x8];
    void* taskPtr;           // +0x08
    std::uint8_t pad0x10[0x38];
    void* currentTask;       // +0x48
    std::uint8_t pad0x50[0x40];
    std::uint32_t counter;   // +0x90
    std::uint8_t pad0x94[0x4];
    void* abd50Arg;          // +0x98
    std::uint8_t pad0xA0[0x2B0];
    void* enqueueTarget;     // +0x350
};
#pragma pack(pop)
static_assert(offsetof(Closure, taskPtr) == 0x8);
static_assert(offsetof(Closure, currentTask) == 0x48);
static_assert(offsetof(Closure, counter) == 0x90);
static_assert(offsetof(Closure, abd50Arg) == 0x98);
static_assert(offsetof(Closure, enqueueTarget) == 0x350);
static_assert(sizeof(Closure) >= 0x358);

#pragma pack(push, 1)
struct Task {
    std::uint32_t expected;      // +0x00
    std::uint8_t pad0x04[0x4];
    std::uint32_t state;         // +0x08 (0/2/3)
    std::uint8_t pad0x0C[0x8C];
    void* handoff1;              // +0x98
    void* handoff2;              // +0xA0
    std::uint8_t pad0xA8[0x90];
    void* owner;                 // +0x138
    std::uint8_t pad0x140[0x10];
    uint64_t timeoutSlot;        // +0x150
};
#pragma pack(pop)
static_assert(offsetof(Task, expected) == 0x0);
static_assert(offsetof(Task, state) == 0x8);
static_assert(offsetof(Task, handoff1) == 0x98);
static_assert(offsetof(Task, handoff2) == 0xA0);
static_assert(offsetof(Task, owner) == 0x138);
static_assert(offsetof(Task, timeoutSlot) == 0x150);
static_assert(sizeof(Task) >= 0x158);

#pragma pack(push, 1)
struct AllocatedObject {
    void* vtable;                // +0x00
    uint64_t refcount;           // +0x08 (0x100000001)
    std::uint8_t zero1[0x48];    // +0x10..+0x57
    std::uint64_t zero2;         // +0x58
    void* ctorTarget1;           // +0x60
    std::uint8_t zero3[0x40];    // +0x68..+0xA7
    std::uint64_t zero4;         // +0xA8
    std::uint8_t pad0xB0[0x38];  // +0xB0..+0xE7
    void* resultPtr;             // +0xE8
    std::uint8_t flag;           // +0xF0
};
#pragma pack(pop)
static_assert(offsetof(AllocatedObject, vtable) == 0x0);
static_assert(offsetof(AllocatedObject, refcount) == 0x8);
static_assert(offsetof(AllocatedObject, ctorTarget1) == 0x60);
static_assert(offsetof(AllocatedObject, resultPtr) == 0xE8);
static_assert(offsetof(AllocatedObject, flag) == 0xF0);
static_assert(sizeof(AllocatedObject) <= 0xF8);

void sub_c267200(Closure* closure, void* arg2, void* arg3, void* arg4);

} // namespace native::dragon