#pragma once
// Layout header for sub_68b9bf0 [0x68b9bf0..0x68bb6fb), size 0x1b0b.
// Minecraft Windows 1.26.62.01. All constants defined once to avoid redefinition
// across the two former chunk headers (c00/c01) which each repeated kChunkStart,
// kChunkEnd and kData_1233E1A8.
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

// Layout constants (RVAs of the 1.26.62.01 image base).
static constexpr std::uintptr_t kFnvOffsetBasis  = 0xBF29CE484222325ULL;
static constexpr std::uintptr_t kFnvPrime        = 0x100000001B3ULL;
static constexpr std::uintptr_t kStackCookie     = 0xFFFFFFFFFFFFFFFEULL;
static constexpr std::uintptr_t kData_1233E1A8   = 0x1233E1A8;   // allocator object data slot
static constexpr std::uintptr_t kData_F99FFA0    = 0xF99FFA0;    // allocator CFG thunk slot
static constexpr std::uintptr_t kData_F9A8C78    = 0xF9A8C78;    // data slot (error handler)

// Allocator function-pointer type: the real target is vtable[1] loaded into rax
// at each call site; `call qword ptr [0xF99FFA0]` is a CFG guard, not a callee.
using AllocFn = void*(void* this_ptr, void* arg);
// Data-slot function-pointer type: target read from slot 0xF9A8C78 at call time.
using SlotF9A8C78Fn = void(void*, void*, void*, void*, void*);

// Lift-set callees used by this function (forward declarations; called directly
// through their native symbols, never boundary wrappers).
extern "C" void sub_e935700(void* a1, std::uint64_t a2);          // destroy node buffer
extern "C" void sub_a89240(void* a1);                             // destroy node payload
extern "C" void sub_68c7720(void* a1, std::int32_t a2, void* a3); // node init
extern "C" void sub_68c7860(void* a1, void* a2);                  // node init with payload
extern "C" void sub_68cad30(void* a1, void* a2, void* a3);        // tree node copy
extern "C" void sub_68ca110(void* a1);                            // container cleanup
extern "C" void sub_2844d0(void* a1, std::int32_t a2);            // tree rebalance
extern "C" void* sub_9bc830(void* size);                          // fallback allocation

// Boundary callees (not in the lift set; classified stl in native_boundary.tsv).
extern "C" void sub_75740(void);                                  // stl (0x75740)
extern "C" void sub_75b60(void);                                  // stl (0x75b60)
extern "C" void sub_eec59e0(void* a1);                            // UNRESOLVED CALL (0xEEC59E0)

// Full function (x64 Microsoft ABI): returns pointer to inserted/found node.
// Arguments: rcx=this_ptr, rdx=arg2, r8=arg3. Return: rax.
extern "C" void* sub_68b9bf0(void* this_ptr, void* arg2, void* arg3);

// Layout assertions for constants used by sub_68b9bf0.
static_assert(kFnvOffsetBasis == 0xBF29CE484222325ULL, "FNV-1a offset basis");
static_assert(kFnvPrime == 0x100000001B3ULL, "FNV-1a prime");
static_assert(kStackCookie == 0xFFFFFFFFFFFFFFFEULL, "stack cookie");
static_assert(kData_1233E1A8 == 0x1233E1A8, "allocator data slot RVA");
static_assert(kData_F99FFA0 == 0xF99FFA0, "allocator CFG guard slot RVA");
static_assert(kData_F9A8C78 == 0xF9A8C78, "error handler data slot RVA");

} // namespace native::helpers
