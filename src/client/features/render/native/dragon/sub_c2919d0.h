#pragma once


namespace native {

struct Material;

// ---------------------------------------------------------------------------
// sub_c2919d0 (0xc2919d0, size 0xe44, 1.26.62.01) - MaterialRepository::get
// All offsets below come straight from the instruction operands of the
// disassembly of [0xc2919d0, 0xc2939d0). Field NAMES/MEANINGS are lift decisions.
// ---------------------------------------------------------------------------

// MaterialRepository (this = RCX) layout accessed by get:
//   +0x10 size, +0x18 buckets, +0x20 end, +0x30 mask, +0x38 count,
//   +0x40 std::recursive_mutex, +0x8C bucketCount, +0x90 mExtension(std::string),
//   +0xB0 mPathBase(std::string), +0x138 platformTable, +0x178 mSource(std::function),
//   +0x1B0 mSource._Impl pointer (null = no primary source)
static constexpr std::ptrdiff_t kOff_thisSize        = 0x10;  // c291a26 cmp [r14+0x8C]
static constexpr std::ptrdiff_t kOff_thisBuckets     = 0x18;  // bucket array ptr
static constexpr std::ptrdiff_t kOff_thisEnd         = 0x20;
static constexpr std::ptrdiff_t kOff_thisMask        = 0x30;  // c291aa0 [rbx+0x30] mask
static constexpr std::ptrdiff_t kOff_thisCount       = 0x38;
static constexpr std::ptrdiff_t kOff_thisMutex       = 0x40;  // lea rdi,[rcx+0x40]
static constexpr std::ptrdiff_t kOff_thisBucketCount = 0x8C;  // cmp dword [r14+0x8C]
static constexpr std::ptrdiff_t kOff_thisExt         = 0x90;
static constexpr std::ptrdiff_t kOff_thisPathBase    = 0xB0;
static constexpr std::ptrdiff_t kOff_thisPlatformTab = 0x138;
static constexpr std::ptrdiff_t kOff_thisMSource     = 0x178; // primary std::function object
static constexpr std::ptrdiff_t kOff_thisMSourceImpl = 0x1B0; // mSource._Impl

// Entry node layout (0x48 bytes, allocated via allocator vtable[8]):
//   +0x00 prev, +0x08 next, +0x10 keyData, +0x20 keySize, +0x28 keyCap,
//   +0x30 shared_ptr (ptr+0x0, cntrl+0x8), +0x40 u8 used
static constexpr std::ptrdiff_t kOff_nodePrev   = 0x00;
static constexpr std::ptrdiff_t kOff_nodeNext   = 0x08;
static constexpr std::ptrdiff_t kOff_nodeKey    = 0x10;  // key string object here
static constexpr std::ptrdiff_t kOff_nodeKeySize = 0x20;
static constexpr std::ptrdiff_t kOff_nodeKeyCap  = 0x28;
static constexpr std::ptrdiff_t kOff_nodeMatPtr  = 0x30; // shared_ptr ptr
static constexpr std::ptrdiff_t kOff_nodeMatCntrl = 0x38; // shared_ptr cntrl
static constexpr std::ptrdiff_t kOff_nodeUsed    = 0x40;  // u8 used
static constexpr std::size_t  kNodeSize          = 0x48;

// Stack frame locals (rbp = rsp + 0x80, frame 0x118 bytes):
static constexpr std::ptrdiff_t kStk_cookie      = 0x90;  // [rbp+0x90] = -2
static constexpr std::ptrdiff_t kStk_key         = 0x60;  // [rbp+0x60] = r9 key object
static constexpr std::ptrdiff_t kStk_out         = 0x40;  // [rbp+0x40] = rdx out (shared_ptr<Material>*)
static constexpr std::ptrdiff_t kStk_mutexAddr   = 0x48;  // [rbp+0x48] = &this+0x40 mutex
static constexpr std::ptrdiff_t kStk_name        = 0x80;  // [rbp+0x80] = r8 name object
static constexpr std::ptrdiff_t kStk_reload      = 0x100; // [rbp+0x100] = reload byte
static constexpr std::ptrdiff_t kStk_oldTag      = 0x68;  // [rbp+0x68] = saved setTag result
static constexpr std::ptrdiff_t kStk_node        = 0x88;  // [rbp+0x88] = allocated node ptr
static constexpr std::ptrdiff_t kStk_keyCopySSO  =-0x10;  // key-copy string object (rbp-0x10..rbp+8)

// Exe globals (loaded as native::imageBase()+rva, never folded to a constant).
static constexpr std::uintptr_t kRva_allocator     = 0x1233E1A8; // global allocator object
static constexpr std::uintptr_t kRva_gAllocator    = 0x1233E1B0; // gAllocator (setTag)
static constexpr std::uintptr_t kRva_kBuiltInSource= 0xF479BA0;  // built-in std::function object (.data)
static constexpr std::uintptr_t kRva_failHandler   = 0xF9A8C78;  // fail handler slot

static constexpr std::uint64_t kFnvBasis  = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t kFnvPrime  = 0x100000001B3ULL;

// ---------------------------------------------------------------------------
// External callees (signatures match the call sites in the disassembly).
// Lift-set callees are called through their native symbol; boundary/alloc
// callees are plain extern "C" declarations per native_boundary.tsv.
// ---------------------------------------------------------------------------
extern "C" void     sub_75720();                                       // 0x75720 stl  (noreturn error)
extern "C" void     sub_9bc830(std::uint64_t);                         // 0x9bc830 alloc/free boundary
extern "C" void     sub_eec5850(std::uint64_t);                        // 0xeec5850 len error
extern "C" void     sub_eec5a00(std::uint64_t);                        // 0xeec5a00 throw (noreturn)
extern "C" void     sub_eec59f0(std::uint64_t);                        // 0xeec59f0 mutex lock
extern "C" void     sub_eec5a10(std::uint64_t);                        // 0xeec5a10 mutex unlock
extern "C" std::uint64_t sub_eec73f0(std::uint64_t);                   // 0xeec73f0 ceil-ish
extern "C" std::uint64_t sub_eec6eb0(std::uint64_t, std::uint64_t, std::uint64_t); // 0xeec6eb0 memcmp lift
extern "C" std::uint64_t sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t); // 0xeec6ec0 memcpy lift
extern "C" std::uint64_t sub_e935700(std::uint64_t, std::uint64_t);    // 0xe935700 large-block free lift
extern "C" std::uint64_t sub_c292a20(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t); // 0xc292a20 loadFile lift
extern "C" void     sub_c293af0(std::uint64_t);                        // 0xc293af0 release lift

// Signature (x64 Microsoft ABI):
//   RCX = this (MaterialRepository*)
//   RDX = out (std::shared_ptr<Material>*)
//   R8  = name (std::string, by value)
//   R9  = key  (std::string, by value)
//   stack[5] = reload (bool)
// Returns: writes *out = shared_ptr<Material>; RAX = out pointer at return.
std::shared_ptr<Material>* sub_c2919d0(void* this_ptr, void* out, void* name, void* key, bool reload);

static_assert(sizeof(void*) == 8, "sub_c2919d0: x64 ABI, pointer-sized address space");
static_assert(kOff_thisMutex == 0x40, "sub_c2919d0: this mutex offset");
static_assert(kOff_thisBucketCount == 0x8C, "sub_c2919d0: bucket count offset");
static_assert(kOff_thisMask == 0x30, "sub_c2919d0: bucket mask offset");
static_assert(kOff_thisMSource == 0x178, "sub_c2919d0: primary source offset");
static_assert(kOff_nodeNext == 0x08, "sub_c2919d0: node next offset");
static_assert(kOff_nodeKey == 0x10, "sub_c2919d0: node key offset");
static_assert(kOff_nodeMatPtr == 0x30, "sub_c2919d0: node material pointer offset");
static_assert(kOff_nodeMatCntrl == 0x38, "sub_c2919d0: node material control offset");
static_assert(kOff_nodeUsed == 0x40, "sub_c2919d0: node used offset");
static_assert(kNodeSize == 0x48, "sub_c2919d0: node size");

} // namespace native
