#pragma once


#include "client/features/render/native/Lift.h"

namespace native {

struct LoadRequest;      // 0x78 bytes: +0x00 name(std::string), +0x20 defines(std::unordered_map), +0x78 engaged byte
struct Material;         // material object, +0x88 field88
struct Resource;         // mce::material::Resource; +0x18 MaterialSlot*
struct MaterialInstance; // 0x470 bytes, ctor sub_bcd1be0, dtor sub_e86c820
struct LoaderContext;    // +0x40 std::function resolve
struct Dep;              // dependency node in the instance deps list

} // namespace native

namespace native::d3d12 {

// ---------------------------------------------------------------------------
// sub_e86b730 (0xe86b730, size 0xe04, 1.26.62.01) - MaterialLoader::load
// All offsets below come straight from the instruction operands of the
// disassembly of [0xe86b730, 0xe86c534). Field NAMES/MEANINGS are lift decisions.
// ---------------------------------------------------------------------------

// LoadRequest (0x78 bytes) - rcx argument.
static constexpr std::ptrdiff_t kOff_LoadRequest_name   = 0x00;
static constexpr std::ptrdiff_t kOff_LoadRequest_defines = 0x20;

// std::optional<LoadRequest> - rdx argument (out). Engaged/reloaded byte at +0x78.
static constexpr std::ptrdiff_t kOff_optional_engaged = 0x78;

// mce::material::Resource - the shared_ptr<Resource> pointed to by r8. +0x18 MaterialSlot*.
static constexpr std::ptrdiff_t kOff_Resource_slot = 0x18;

// mce::material::MaterialSlot (0x18 bytes): +0x00 MaterialInstanceOpaque* mInstance,
// +0x08 std::shared_ptr<Material> mMaterial (px at +0x08, pn/control at +0x10).
static constexpr std::ptrdiff_t kOff_MaterialSlot_instance = 0x00;
static constexpr std::ptrdiff_t kOff_MaterialSlot_material = 0x08;

// LoaderContext - r9 argument (ctx). +0x40 std::function resolve (vtable slot 2 = operator()).
static constexpr std::ptrdiff_t kOff_LoaderContext_resolve = 0x40;

// MaterialInstance (0x470 bytes): +0x00 std::vector<ResolvedEntry> resolved,
// +0x3F0 deps list sentinel (circular list of Dep nodes).
static constexpr std::ptrdiff_t kOff_MaterialInstance_resolved = 0x00;
static constexpr std::ptrdiff_t kOff_MaterialInstance_deps   = 0x3F0;

// Dep node (in the deps list): +0x00 next, +0x10 std::string name, +0x90 desc, +0xB0 u8 kind.
static constexpr std::ptrdiff_t kOff_Dep_next   = 0x00;
static constexpr std::ptrdiff_t kOff_Dep_name   = 0x10;
static constexpr std::ptrdiff_t kOff_Dep_desc   = 0x90;
static constexpr std::ptrdiff_t kOff_Dep_kind   = 0xB0;

// Material (from slot->material shared_ptr): +0x88 field88 (u64 copied into follow-up request).
static constexpr std::ptrdiff_t kOff_Material_field88 = 0x88;

// FNV-1a 64-bit constants (seen as immediates in the hash loop).
static constexpr std::uint64_t kFnvBasis  = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t kFnvPrime  = 0x100000001B3ULL;

// Exe globals (loaded via native::imageBase()+rva, never folded to a constant).
static constexpr std::uintptr_t kRva_gAllocator = 0x1233E1B0;  // setTag allocator
static constexpr std::uintptr_t kRva_alloc2     = 0x1233E1A8;  // allocate allocator

// Rdata constants used to build the 64-char material key.
static constexpr std::uintptr_t kRvaKey0 = 0xF7CFFF5;
static constexpr std::uintptr_t kRvaKey1 = 0xF7D0005;
static constexpr std::uintptr_t kRvaKey2 = 0xF7D0015;
static constexpr std::uintptr_t kRvaKey3 = 0xF7D0025;

// Path suffix constants (.material.bin = 0xF593224 "material" + 0xF593229 "bin" + NUL).
static constexpr std::uintptr_t kRvaPathPart1 = 0xF593224;
static constexpr std::uintptr_t kRvaPathPart2 = 0xF593229;

// Allocation sizes observed in the disassembly.
static constexpr std::uint64_t kKeyBufSize           = 0x50;
static constexpr std::uint64_t kMaterialInstanceSize = 0x470;

// ---------------------------------------------------------------------------
// Layout assertions.
static_assert(kOff_MaterialSlot_instance == 0x00, "sub_e86b730: slot instance offset");
static_assert(kOff_MaterialSlot_material == 0x08, "sub_e86b730: slot material offset");
static_assert(kOff_MaterialInstance_deps == 0x3F0, "sub_e86b730: instance deps offset");
static_assert(kOff_Dep_kind == 0xB0, "sub_e86b730: dep kind offset");
static_assert(kOff_optional_engaged == 0x78, "sub_e86b730: optional engaged byte offset");
static_assert(sizeof(void*) == 8, "sub_e86b730: x64 ABI, pointer-sized address space");

// ---------------------------------------------------------------------------
// Signature (x64 Microsoft ABI):
//   RCX = const LoadRequest* req      (opaque const void* here; std::optional<LoadRequest>*
//   RDX = std::optional<LoadRequest>* out  (engaged byte at +0x78)   would make &sub_e86b730
//   R8  = const std::shared_ptr<Resource>* res  unusable as a LIFT_FN template constant
//   R9  = LoaderContext* ctx          because LoadRequest/Resource are incomplete;
//   stack[5] (rsp+0x20 at entry) = bool flag (false from Job::run)
//   All pointer args are passed as void* and re-interpreted inside the body.
// Returns: RAX = out.
// ---------------------------------------------------------------------------
void* sub_e86b730(const void* req, void* out, const void* res, void* ctx, bool flag);

} // namespace native::d3d12

// ---------------------------------------------------------------------------
// Forward declarations for lift-set callees in their own namespaces.
// sub_c2919d0 lives in namespace native (per sub_c2919d0.h); the helpers live
// in namespace native::helpers.
// ---------------------------------------------------------------------------
namespace native {
std::shared_ptr<Material>* sub_c2919d0(void* this_ptr, void* out, void* name,
                                       void* key, bool reload);
} // namespace native

namespace native::helpers {
void* sub_bcd1be0(void* self, void* material, void* defines, void* state);
std::uintptr_t sub_e86c820(void* self);
void* sub_aa710(void* a0_dest, void* a1_src);
std::uintptr_t sub_567e2b0(void* a0, void* a1);
void* sub_67d0420(void* self, const void* descriptor, std::uint64_t arg3, void* visitor);
std::uintptr_t sub_77d80(void* self, std::uint64_t requested_bucket_count);
} // namespace native::helpers

// ---------------------------------------------------------------------------
// Boundary callees (native_boundary.tsv classes: stl/crt/alloc).
// ---------------------------------------------------------------------------
extern "C" void* sub_9bc830(std::uint64_t size);   // 0x9bc830 alloc fallback
extern "C" void  sub_75740();                       // 0x75740 stl throw (noreturn)
extern "C" void  sub_75720();                       // 0x75720 stl length_error (noreturn)
extern "C" void  sub_eec59e0();                     // 0xeec59e0 bad_function_call (noreturn)
