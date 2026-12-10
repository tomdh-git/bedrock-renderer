// LIFT 0x6606580 size 0xb18 1.26.62.01 Cubemap description producer
#pragma once


#include "client/features/render/native/framebuilder/sub_6609f20.h"
#include "client/features/render/native/framebuilder/sub_660b720.h"
#include "client/features/render/native/framebuilder/sub_668eb10.h"
#include "client/features/render/native/helpers/sub_3b2020.h"
#include "client/features/render/native/helpers/sub_aa6580.h"

namespace native {

// Global state at imageBase+0x128C4FD0 (accessed via r12)
#pragma pack(push, 1)
struct GlobalCubemapState {
    std::uint8_t pad0x00[0x160];  // 0x00..0x15F
    std::uint64_t counter;        // 0x160: lock inc at 0x66065d7 (imageBase+0x128C5030)
    std::uint8_t pad0x168[0x8];   // 0x168..0x16F
    void* statePtr;               // 0x170: imageBase+0x128C5038, checked at 0x66065e7
    void* sharedPtrObj;           // 0x178: imageBase+0x128C5040, refcount at +8
    void* field_180;              // 0x180: imageBase+0x128C5048
};
#pragma pack(pop)

static_assert(offsetof(GlobalCubemapState, counter) == 0x160, "GlobalCubemapState::counter");
static_assert(offsetof(GlobalCubemapState, statePtr) == 0x170, "GlobalCubemapState::statePtr");
static_assert(offsetof(GlobalCubemapState, sharedPtrObj) == 0x178, "GlobalCubemapState::sharedPtrObj");
static_assert(offsetof(GlobalCubemapState, field_180) == 0x180, "GlobalCubemapState::field_180");
static_assert(sizeof(GlobalCubemapState) >= 0x188, "GlobalCubemapState size");

// State object pointed to by GlobalCubemapState::statePtr
// Checked: byte at +0 == 1 at 0x66065f3
#pragma pack(push, 1)
struct CubemapStateObj {
    std::uint8_t tag;             // 0x00: must be 1
    std::uint8_t pad0x01[0x7];
};
#pragma pack(pop)

static_assert(offsetof(CubemapStateObj, tag) == 0x00, "CubemapStateObj::tag");
static_assert(sizeof(CubemapStateObj) >= 0x08, "CubemapStateObj size");

// Shared pointer control block layout (refcount at +8, weak at +0xC)
// Observed at 0x128C5040 and r13/r12/r14/r15/rsi
#pragma pack(push, 1)
struct SharedPtrControl {
    void* vtable;                 // 0x00: virtual destructor at [vtable], [vtable+8]
    std::uint32_t strongRef;      // 0x08: lock inc/dec at 0x6606606, 0x66066ba, 0x6606b32, etc.
    std::uint32_t weakRef;        // 0x0C: lock dec at 0x6606b4a, 0x6606b92, etc.
};
#pragma pack(pop)

static_assert(offsetof(SharedPtrControl, vtable) == 0x00, "SharedPtrControl::vtable");
static_assert(offsetof(SharedPtrControl, strongRef) == 0x08, "SharedPtrControl::strongRef");
static_assert(offsetof(SharedPtrControl, weakRef) == 0x0C, "SharedPtrControl::weakRef");
static_assert(sizeof(SharedPtrControl) >= 0x10, "SharedPtrControl size");

// Object managed by shared_ptr (r15, r12, r14, rsi)
// Has vtable at +0, refcounted via control block
// Virtual calls at [vtable+8] (dtor), [vtable+0x30], [vtable+0x38]? observed
#pragma pack(push, 1)
struct ManagedObject {
    void* vtable;                 // 0x00
    std::uint8_t pad0x08[0x8];    // 0x08..0x0F
    std::uint16_t field_10;       // 0x10: lock inc at 0x66067e5, compared at 0x66068da, 0x66068e0, etc.
    std::uint8_t field_12;        // 0x12: test al,1 at 0x66067f0
    std::uint8_t pad0x13[0xD];
};
#pragma pack(pop)

static_assert(offsetof(ManagedObject, vtable) == 0x00, "ManagedObject::vtable");
static_assert(offsetof(ManagedObject, field_10) == 0x10, "ManagedObject::field_10");
static_assert(offsetof(ManagedObject, field_12) == 0x12, "ManagedObject::field_12");
static_assert(sizeof(ManagedObject) >= 0x20, "ManagedObject size");

// a2 (rbx) object: has pointers at +0, +0x20, +0x40, +0x60, +0x80, +0xA0
// Each points to a ManagedObject-like structure
#pragma pack(push, 1)
struct CubemapFaceArray {
    void* face0;                  // 0x00: rbx+0x00
    std::uint8_t pad0x08[0x18];
    void* face1;                  // 0x20: rbx+0x20
    std::uint8_t pad0x28[0x18];
    void* face2;                  // 0x40: rbx+0x40
    std::uint8_t pad0x48[0x18];
    void* face3;                  // 0x60: rbx+0x60
    std::uint8_t pad0x68[0x18];
    void* face4;                  // 0x80: rbx+0x80
    std::uint8_t pad0x88[0x18];
    void* face5;                  // 0xA0: rbx+0xA0
};
#pragma pack(pop)

static_assert(offsetof(CubemapFaceArray, face0) == 0x00, "CubemapFaceArray::face0");
static_assert(offsetof(CubemapFaceArray, face1) == 0x20, "CubemapFaceArray::face1");
static_assert(offsetof(CubemapFaceArray, face2) == 0x40, "CubemapFaceArray::face2");
static_assert(offsetof(CubemapFaceArray, face3) == 0x60, "CubemapFaceArray::face3");
static_assert(offsetof(CubemapFaceArray, face4) == 0x80, "CubemapFaceArray::face4");
static_assert(offsetof(CubemapFaceArray, face5) == 0xA0, "CubemapFaceArray::face5");
static_assert(sizeof(CubemapFaceArray) >= 0xA8, "CubemapFaceArray size");

// a1 (rsi) object: byte at +0x74 read at 0x6606d00
#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x74];
    std::uint8_t field_74;        // 0x74: movzx r9d, byte ptr [rsi+0x74]
};
#pragma pack(pop)

static_assert(offsetof(RenderContext, field_74) == 0x74, "RenderContext::field_74");
static_assert(sizeof(RenderContext) >= 0x75, "RenderContext size");

// a16 (rbp+0x190) object: byte at +8 is the type tag (0, 1, or other)
// Observed: 0x6606692 mov rcx,[rbp+0x190]; 0x6606699 movzx ecx,byte ptr [rcx+8]
#pragma pack(push, 1)
struct CubemapTypeObject {
    std::uint8_t pad0x00[0x8];
    std::uint8_t type;            // 0x08: 0, 1, or other
    std::uint8_t pad0x09[0x7];
};
#pragma pack(pop)

static_assert(offsetof(CubemapTypeObject, type) == 0x08, "CubemapTypeObject::type");
static_assert(sizeof(CubemapTypeObject) >= 0x10, "CubemapTypeObject size");

// TLS / thread state for the guard checks (0x128D8FC8, 0x128767C8)
// gs:[0x58] -> thread local storage array
// Not fully modeled; accessed via boundary calls

// Matrix constants at imageBase+0x12938BDC, +0x12938BEC, +0x12938BFC, +0x12938C0C
// And at imageBase+0xF2BD8E0  (read via native::imageBase() at use sites)
// Default objects at imageBase+0x129C1210, +0x129C1220  (read via native::imageBase() at use sites)

// Boundary functions (os class)
namespace boundary {
void sub_e938cb0(void* rcx);   // 0xE938CB0
void sub_e935740(void* rcx);   // 0xE935740
void sub_e938d70(void* rcx);   // 0xE938D70
void sub_1166e0(void* rcx);    // 0x1166E0 - error handler (rcx = CubemapTypeObject*)
void sub_e943178(void* rcx);   // 0xE943178
void sub_e94319c(void* rcx);   // 0xE94319C
} // namespace boundary

// Forward declaration for the indirect call guard target (sub_eea6040 at 0xF99FFA0)
// The actual virtual call target is loaded into RAX before the call.
// We model this as a direct virtual call through the vtable.
using ManagedObjectDtor = void(*)(ManagedObject*);
using ManagedObjectVirt1 = bool(*)(ManagedObject*, std::uint8_t);  // [vtable+0x30], dl=0x13
using ManagedObjectVirt2 = bool(*)(ManagedObject*);                // [vtable+8]

// Exact x64 Microsoft ABI signature matching the original:
// rcx = a1 (RenderContext*)
// rdx = a2 (CubemapFaceArray*)
// r8  = a3
// r9  = a4
// [entry rsp+0x28] = a5 (void*)   -- rdx_val
// [entry rsp+0x30] = a6 (float)    -- xmm6_val
// [entry rsp+0x38] = a7 (CubemapTypeObject*)  -- type tag at +8
// Stack params 8+ are not read by this function
extern "C" void sub_6606580(
    RenderContext* a1,
    CubemapFaceArray* a2,
    void* a3,
    void* a4,
    void* a5,
    float a6,
    CubemapTypeObject* a7
);

} // namespace native
