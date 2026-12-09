#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// ---------------------------------------------------------------------------
// sub_c292a20 (0xc292a20, size 0xb63, 1.26.62.01) - MaterialRepository::loadFile
// All offsets below come straight from the instruction operands of the
// disassembly of [0xc292a20, 0xc293583). Field NAMES/MEANINGS are lift decisions.
// ---------------------------------------------------------------------------

// MaterialRepository members accessed by loadFile.
static constexpr std::ptrdiff_t kOff_mExtData     = 0x90;  // mExtension std::string data
static constexpr std::ptrdiff_t kOff_mExtSize     = 0xA0;  // mExtension size
static constexpr std::ptrdiff_t kOff_mExtCap      = 0xA8;  // mExtension capacity
static constexpr std::ptrdiff_t kOff_mPathBaseData = 0xB0; // mPathBase std::string data
static constexpr std::ptrdiff_t kOff_mPathBaseSize = 0xC0; // mPathBase size
static constexpr std::ptrdiff_t kOff_mPathBaseCap  = 0xD0; // mPathBase capacity
// hash/platform table at +0x138:
static constexpr std::ptrdiff_t kOff_tableSentinel = 0x140;
static constexpr std::ptrdiff_t kOff_tableBuckets  = 0x150;
static constexpr std::ptrdiff_t kOff_tableMask     = 0x168;

// Stack frame locals (rbp = rsp + 0x80):
static constexpr std::ptrdiff_t kStk_bytes      = 0xE0;  // std::string bytes  (ptr+0xE0,size+0xF0,cap+0xF8)
static constexpr std::ptrdiff_t kStk_scratch1   = 0x110; // scratch1 string    (ptr+0x110,size+0x120,cap+0x128)
static constexpr std::ptrdiff_t kStk_path       = 0x160; // path descriptor    (ptr+0x160,size+0x170,cap+0x178)
static constexpr std::ptrdiff_t kStk_descId     = -0x58; // rbp-0x58  desc id string
static constexpr std::ptrdiff_t kStk_name       = 0x100;
static constexpr std::ptrdiff_t kStk_out        = 0x158;
static constexpr std::ptrdiff_t kStk_key        = 0x188;
static constexpr std::ptrdiff_t kStk_this       = 0x190;
static constexpr std::ptrdiff_t kStk_source     = 0x220; // 5th stack parameter (source std::function*)
static constexpr std::ptrdiff_t kStk_cookie     = 0x198;

// Exe globals (loaded as native::imageBase()+rva, never folded to a constant).
static constexpr std::uintptr_t kRva_gShaderPlatforms = 0x12AEBFA8;  // gShaderPlatforms tree header
static constexpr std::uintptr_t kRva_allocator      = 0x1233E1A8;   // global allocator object
static constexpr std::uintptr_t kRva_gPlatformCheckers = 0x128CBC00;// gPlatformCheckers map header
static constexpr std::uintptr_t kRva_cfgGuard       = 0xF99FFA0;    // CFG guard slot (jmp rax)
static constexpr std::uintptr_t kRva_hashSlot       = 0xF9A73F0;    // hash function data slot
static constexpr std::uintptr_t kRva_strDtor1       = 0xF9A7108;    // string dtor slot
static constexpr std::uintptr_t kRva_strDtor2       = 0xF9A7130;    // string dtor slot
static constexpr std::uintptr_t kRva_failHandler    = 0xF9A8C78;    // fail handler slot
static constexpr std::uintptr_t kRva_MaterialVtable = 0xF44C0D0;    // Material vtable

static constexpr std::uint64_t kFnvBasis   = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t kFnvPrime   = 0x100000001B3ULL;
static constexpr std::uint8_t  kMaxPlatform = 0x0D;

// ---------------------------------------------------------------------------
// External callees (signatures match the call sites in the disassembly).
// Lift-set callees are called through their native symbol; boundary callees
// (stl/crt/alloc) are plain extern "C" declarations per native_boundary.tsv.
// ---------------------------------------------------------------------------
extern "C" void     sub_75720();                                       // 0x75720 stl  (noreturn error)
extern "C" void     sub_78ed0(std::uint64_t);                          // 0x78ed0 crt  (invalid parameter)
extern "C" void     sub_1cfdf0(std::uint64_t, std::uint64_t);          // 0x1cfdf0 stl
extern "C" void     sub_9bc830(std::uint64_t);                         // 0x9bc830 alloc/free
extern "C" void     sub_eec6ed0(std::uint64_t, std::uint64_t, std::uint64_t); // 0xeec6ed0 crt (memset)
extern "C" std::uint64_t sub_e935700(std::uint64_t, std::uint64_t);    // 0xe935700 lift (large-block free)
extern "C" std::uint64_t sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t); // 0xeec6ec0 lift (memcpy)
extern "C" void     sub_eec59e0();                                     // 0xeec59e0 lift (bad_function_call, noreturn)
extern "C" std::uint64_t sub_341070(std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t); // 0x341070 lift (MemoryStream ctor)
extern "C" std::uint64_t sub_393660(std::uint64_t, std::uint64_t, std::uint32_t);     // 0x393660 lift (makePlatformDesc)
extern "C" std::uintptr_t sub_bcd2790(std::uint64_t);                  // 0xbcd2790 lift (Material ctor)
extern "C" std::uintptr_t sub_bcd4c30(std::uint64_t, std::uint64_t, std::uint64_t); // 0xbcd4c30 lift
extern "C" std::uint64_t sub_c290410(std::uint64_t, std::uint64_t, std::uint32_t);          // 0xc290410 lift (registerPlatform)
extern "C" std::uint64_t sub_c293ed0(std::uint64_t, std::uint64_t, std::uint64_t);            // 0xc293ed0 lift (dir lookup)
extern "C" std::uint64_t sub_e906cd0(std::uint64_t, std::uint64_t, std::uint64_t);            // 0xe906cd0 lift (prefix(name))
extern "C" bool     sub_e870350(std::uint64_t, std::uint64_t, std::uint64_t, bool, std::uint8_t); // 0xe870350 lift (deserialize)

// Signature (x64 Microsoft ABI):
//   RCX = this (MaterialRepository*)
//   RDX = name (const std::string&)
//   R8  = out (std::shared_ptr<Material>*)
//   R9  = key (const std::string&)
//   stack[5] = source (const std::function<bool(const std::string&, std::string&)>*)
// Returns: bool (AL).
bool sub_c292a20(void* this_ptr, void* name, void* out, void* key, void* source);

static_assert(sizeof(void*) == 8, "sub_c292a20: x64 ABI, pointer-sized address space");

} // namespace native
