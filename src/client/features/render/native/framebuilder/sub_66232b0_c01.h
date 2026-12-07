#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 2/10:
//   0x6624ab0..0x66262b0 (0x1800 bytes). The plan boundary 0x66262b0 falls inside
//   the 8-byte instruction at 0x66262ad (lea rcx,[r12+0x10c0]); that instruction is
//   the last one of the chunk and the next instruction is 0x66262b5.
// Live-in at 0x6624ab0 (from chunk 1): rbp = frame base, rdi = source object,
//   rsi = shared_ptr control block, rax = pointer tested by test eax,eax,
//   r8 = byte flag fallback for the skipped movzx; rbx/r12..r15 preserved.
// Every offset is [V] from the chunk listing docs/progress/_dump_c01.txt.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x6624ab0..0x66262b0.
constexpr uintptr_t kFrame_66232b0_c01_this      = 0x19D0;  // BgfxFrameBuilder*
constexpr uintptr_t kFrame_66232b0_c01_arg2      = 0x1998;  // second argument object
constexpr uintptr_t kFrame_66232b0_c01_slot170   = 0x0170;  // shared_ptr / element source
constexpr uintptr_t kFrame_66232b0_c01_slot178   = 0x0178;  // shared_ptr flag byte
constexpr uintptr_t kFrame_66232b0_c01_slot180   = 0x0180;  // shared_ptr control
constexpr uintptr_t kFrame_66232b0_c01_slot188   = 0x0188;  // shared_ptr control
constexpr uintptr_t kFrame_66232b0_c01_slot190   = 0x0190;  // shared_ptr control
constexpr uintptr_t kFrame_66232b0_c01_slot11D0  = 0x11D0;  // scratch / shared_ptr pair
constexpr uintptr_t kFrame_66232b0_c01_slot11D8  = 0x11D8;  // scratch control
constexpr uintptr_t kFrame_66232b0_c01_slot11B8  = 0x11B8;  // builder output
constexpr uintptr_t kFrame_66232b0_c01_slot1180  = 0x1180;  // builder frame
constexpr uintptr_t kFrame_66232b0_c01_slot130   = 0x0130;  // vtable object
constexpr uintptr_t kFrame_66232b0_c01_slot138   = 0x0138;  // vtable object data
constexpr uintptr_t kFrame_66232b0_c01_slot168   = 0x0168;  // vtable object pointer
constexpr uintptr_t kFrame_66232b0_c01_slot1420  = 0x1420;  // float[4]
constexpr uintptr_t kFrame_66232b0_c01_slot1530  = 0x1530;  // shared_ptr pair
constexpr uintptr_t kFrame_66232b0_c01_slot1538  = 0x1538;  // shared_ptr control
constexpr uintptr_t kFrame_66232b0_c01_slot1948  = 0x1948;  // saved object
constexpr uintptr_t kFrame_66232b0_c01_slot1970  = 0x1970;  // module object pointer slot
constexpr uintptr_t kFrame_66232b0_c01_slot1990  = 0x1990;  // byte source
constexpr uintptr_t kFrame_66232b0_c01_slot1950  = 0x1950;  // vector begin
constexpr uintptr_t kFrame_66232b0_c01_slot1958  = 0x1958;  // vector end
constexpr uintptr_t kFrame_66232b0_c01_slot1960  = 0x1960;  // vector cap
constexpr uintptr_t kFrame_66232b0_c01_slot1980  = 0x1980;  // byte source
constexpr uintptr_t kFrame_66232b0_c01_slot19A0  = 0x19A0;  // loop end / saved value
constexpr uintptr_t kFrame_66232b0_c01_slot19A8  = 0x19A8;  // saved value / loop end
constexpr uintptr_t kFrame_66232b0_c01_slot19B8  = 0x19B8;  // map object
constexpr uintptr_t kFrame_66232b0_c01_slot19C0  = 0x19C0;  // allocation base
constexpr uintptr_t kFrame_66232b0_c01_slot19C8  = 0x19C8;  // loop offset / saved object
constexpr uintptr_t kFrame_66232b0_c01_slot1910  = 0x1910;  // vector begin
constexpr uintptr_t kFrame_66232b0_c01_slot1918  = 0x1918;  // vector end
constexpr uintptr_t kFrame_66232b0_c01_slot1920  = 0x1920;  // vector cap
constexpr uintptr_t kFrame_66232b0_c01_slot1928  = 0x1928;  // saved vector begin
constexpr uintptr_t kFrame_66232b0_c01_slot1978  = 0x1978;  // allocation size
constexpr uintptr_t kFrame_66232b0_c01_slot1740  = 0x1740;  // dword copy
constexpr uintptr_t kFrame_66232b0_c01_slot1744  = 0x1744;  // dword copy
constexpr uintptr_t kFrame_66232b0_c01_slot15B0  = 0x15B0;  // 16-byte vector copy
constexpr uintptr_t kFrame_66232b0_c01_slot17A0  = 0x17A0;  // dword key
constexpr uintptr_t kFrame_66232b0_c01_slot1780  = 0x1780;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot1788  = 0x1788;
constexpr uintptr_t kFrame_66232b0_c01_slot1790  = 0x1790;
constexpr uintptr_t kFrame_66232b0_c01_slot1930  = 0x1930;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot1938  = 0x1938;
constexpr uintptr_t kFrame_66232b0_c01_slot1940  = 0x1940;
constexpr uintptr_t kFrame_66232b0_c01_slot1760  = 0x1760;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot1768  = 0x1768;
constexpr uintptr_t kFrame_66232b0_c01_slot1770  = 0x1770;
constexpr uintptr_t kFrame_66232b0_c01_slot1680  = 0x1680;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot1688  = 0x1688;
constexpr uintptr_t kFrame_66232b0_c01_slot1690  = 0x1690;
constexpr uintptr_t kFrame_66232b0_c01_slot16A0  = 0x16A0;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot16A8  = 0x16A8;
constexpr uintptr_t kFrame_66232b0_c01_slot16B0  = 0x16B0;
constexpr uintptr_t kFrame_66232b0_c01_slot16C0  = 0x16C0;  // saved vector triple
constexpr uintptr_t kFrame_66232b0_c01_slot16C8  = 0x16C8;
constexpr uintptr_t kFrame_66232b0_c01_slot16D0  = 0x16D0;
constexpr uintptr_t kFrame_66232b0_c01_slot1838  = 0x1838;  // duplicated saves
constexpr uintptr_t kFrame_66232b0_c01_slot1840  = 0x1840;
constexpr uintptr_t kFrame_66232b0_c01_slot1848  = 0x1848;
constexpr uintptr_t kFrame_66232b0_c01_slot1748  = 0x1748;
constexpr uintptr_t kFrame_66232b0_c01_slot1750  = 0x1750;

// Next-address constant: the plan boundary 0x66262b0 lies inside the lea at
// 0x66262ad; the first instruction not covered by this chunk is 0x66262b5.
constexpr uintptr_t kNext_66232b0_c01_end = 0x66262B5;

// Live state of chunk 2, passed in and out of the step function.
struct alignas(8) ChunkState_66232b0_c01 {
    uintptr_t rbp;    // +0x00  frame base
    uintptr_t rbx;    // +0x08
    uintptr_t rsi;    // +0x10  shared_ptr control block
    uintptr_t rdi;    // +0x18  source object
    uintptr_t r12;    // +0x20
    uintptr_t r13;    // +0x28
    uintptr_t r14;    // +0x30
    uintptr_t r15;    // +0x38
    uintptr_t rax;    // +0x40  pointer tested at entry
    uintptr_t r8;     // +0x48  fallback byte flag
};

static_assert(sizeof(ChunkState_66232b0_c01) == 0x50, "ChunkState_66232b0_c01 size mismatch");
static_assert(offsetof(ChunkState_66232b0_c01, rax) == 0x40, "ChunkState_66232b0_c01 rax offset");
static_assert(offsetof(ChunkState_66232b0_c01, r8) == 0x48, "ChunkState_66232b0_c01 r8 offset");

// Step function for chunk 2 (0x6624ab0..0x66262b0).
static inline uintptr_t sub_66232b0_c01_step(ChunkState_66232b0_c01& s);

// Data slots read in the chunk.
constexpr uintptr_t kData_0xEEC8060 = 0xEEC8060;    // float 1.0f
constexpr uintptr_t kData_0x1233E1A8 = 0x1233E1A8;  // allocator global
constexpr uintptr_t kData_0xF2BEA10 = 0xF2BEA10;    // vtable
constexpr uintptr_t kData_0xF99FFA0 = 0xF99FFA0;    // CFG indirect-call guard
constexpr uintptr_t kData_0xF9A8F60 = 0xF9A8F60;    // sqrt function pointer
constexpr uintptr_t kData_0x12AEBE60 = 0x12AEBE60;  // TLS guard cookie
constexpr uintptr_t kData_0x12AEBE30 = 0x12AEBE30;  // TLS guard object
constexpr uintptr_t kData_0x12AEBE38 = 0x12AEBE38;
constexpr uintptr_t kData_0x12AEBE40 = 0x12AEBE40;
constexpr uintptr_t kData_0x12AEBE48 = 0x12AEBE48;
constexpr uintptr_t kData_0x12AEBE50 = 0x12AEBE50;
constexpr uintptr_t kData_0x12AEBE58 = 0x12AEBE58;
constexpr uintptr_t kData_0x128767C8 = 0x128767C8;  // TLS index
constexpr uintptr_t kData_0x12ADF818 = 0x12ADF818;  // build/branch selector
constexpr uintptr_t kData_0xF25C7E0 = 0xF25C7E0;    // vtable/pointer constant
constexpr uintptr_t kData_0xF25C7D0 = 0xF25C7D0;    // vtable/pointer constant

// Indirect calls through [0xF99FFA0] (CFG guard): real target is the function
// pointer in RAX; the lifted code calls that pointer directly.
using cfg_guard_fn = std::uintptr_t (*)(void* rcx, void* rdx, void* r8, void* r9);
using cfg_guard_fp_fn = float (*)(void* rcx, void* rdx, void* r8, void* r9);
using sqrt_fn = float (*)(float value);

// Callees (native symbols; lift set or boundary per docs/data/native_boundary.tsv).
void** sub_660e670(void* self, void** out, std::uint32_t flags);                 // 0x660E670 lift
void* sub_e935700(void* ptr, std::uint64_t size);                               // 0xE935700 lift
void sub_3b2020(void* self);                                                    // 0x3B2020  lift
void sub_20497b0(void* self);                                                   // 0x20497B0 stl
int  sub_eec59f0(void* mtx);                                                    // 0xEEC59F0 lift
void sub_eec5a10(void* mtx);                                                    // 0xEEC5A10 lift
void* sub_c28e330(void* ctx, void* out, float indexMultiplier);                 // 0xC28E330 lift
std::uintptr_t sub_c28d710(void* self, std::uint8_t flagByte, void* srcData,
                           void* cmpData, float floatParam, void* vtableObj1,
                           void* vtableObj2);                                   // 0xC28D710 lift
void sub_c28d9a0(void* self, std::uint8_t flagByte, std::uint32_t dword8,
                 void* ptr9, float float20, void* stack28, void* stack30);      // 0xC28D9A0 lift
void sub_6632fd0(void* self, void* builder, void* frame);                       // 0x6632FD0 lift
void sub_56b7280(void* dst, void* src);                                         // 0x56B7280 lift
std::uintptr_t sub_56b7a80(void* self);                                         // 0x56B7A80 lift
void sub_a4c70(void* self, void* pair, void* node);                             // 0xA4C70   stl
void* sub_67c7020(void* map, void* resultPair, const std::uint8_t* key);        // 0x67C7020 lift
void sub_9bc830(void* rcx);                                                     // 0x9BC830  alloc
std::uintptr_t sub_67591e0(void* self, void* a2);                               // 0x67591E0 lift
void sub_c267b90(void* self, std::uint32_t flag);                               // 0xC267B90 lift
void sub_e938cb0(void* key);                                                    // 0xE938CB0 os
void sub_e938d70(void* key);                                                    // 0xE938D70 os
// 0x6634DB0: rcx, rdx, r8, r9 + sixteen 8-byte stack slots at [rsp+0x20..0x98].
void sub_6634db0(void* a1, std::uintptr_t a2, void* a3, void* a4,
                 std::uintptr_t s20, std::uintptr_t s28, std::uintptr_t s30,
                 std::uintptr_t s38, std::uintptr_t s40, std::uintptr_t s48,
                 std::uintptr_t s50, std::uintptr_t s58, std::uintptr_t s60,
                 std::uintptr_t s68, std::uintptr_t s70, std::uintptr_t s78,
                 std::uintptr_t s80, std::uintptr_t s88, std::uintptr_t s90,
                 std::uintptr_t s98);                                           // 0x6634DB0 lift

} // namespace framebuilder
} // namespace native
