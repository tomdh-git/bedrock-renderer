#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Full function prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx / sub rsp,0x958 / lea rbp,[rsp+0x80]
// 0x998-byte frame below entry rsp, rbp = post-prologue rsp + 0x80.
// Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0]; guard qword at [rbp+0x828].
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame constants
constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (8 pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = post-prologue rsp + 0x80
constexpr uint32_t kFrame_6722cb0_rbp_from_entry = 0x918; // rbp = entry rsp - 0x918

// Push slots relative to entry rsp (0x6722cb0..0x6722cbb).
constexpr uint64_t kPush_6722cb0_rbp = 0x08;              // 0x6722cb0  push rbp
constexpr uint64_t kPush_6722cb0_r15 = 0x10;              // 0x6722cb1  push r15
constexpr uint64_t kPush_6722cb0_r14 = 0x18;              // 0x6722cb3  push r14
constexpr uint64_t kPush_6722cb0_r13 = 0x20;              // 0x6722cb5  push r13
constexpr uint64_t kPush_6722cb0_r12 = 0x28;              // 0x6722cb7  push r12
constexpr uint64_t kPush_6722cb0_rsi = 0x30;              // 0x6722cb9  push rsi
constexpr uint64_t kPush_6722cb0_rdi = 0x38;              // 0x6722cba  push rdi
constexpr uint64_t kPush_6722cb0_rbx = 0x40;              // 0x6722cbb  push rbx

// Saved xmm slots relative to rbp (0x6722ccb..0x6722d12).
constexpr uint64_t kStack_6722cb0_slot_xmm15 = 0x8C0;     // 0x6722ccb  movaps [rbp+0x8C0],xmm15
constexpr uint64_t kStack_6722cb0_slot_xmm14 = 0x8B0;     // 0x6722cd3  movaps [rbp+0x8B0],xmm14
constexpr uint64_t kStack_6722cb0_slot_xmm13 = 0x8A0;     // 0x6722cdb  movaps [rbp+0x8A0],xmm13
constexpr uint64_t kStack_6722cb0_slot_xmm12 = 0x890;     // 0x6722ce3  movaps [rbp+0x890],xmm12
constexpr uint64_t kStack_6722cb0_slot_xmm11 = 0x880;     // 0x6722ceb  movaps [rbp+0x880],xmm11
constexpr uint64_t kStack_6722cb0_slot_xmm10 = 0x870;     // 0x6722cf3  movaps [rbp+0x870],xmm10
constexpr uint64_t kStack_6722cb0_slot_xmm9  = 0x860;     // 0x6722cfb  movaps [rbp+0x860],xmm9
constexpr uint64_t kStack_6722cb0_slot_xmm8  = 0x850;     // 0x6722d03  movaps [rbp+0x850],xmm8
constexpr uint64_t kStack_6722cb0_slot_xmm7  = 0x840;     // 0x6722d0b  movaps [rbp+0x840],xmm7
constexpr uint64_t kStack_6722cb0_slot_xmm6  = 0x830;     // 0x6722d12  movaps [rbp+0x830],xmm6

// Frame guard and key slots
constexpr uint64_t kStack_6722cb0_slot_828 = 0x828;       // 0x6722d19  mov qword ptr [rbp+0x828],0xFFFFFFFFFFFFFFFE
constexpr uint64_t kStack_6722cb0_slot_818 = 0x818;       // vendor call result byte
constexpr uint64_t kStack_6722cb0_slot_817 = 0x817;       // first vendor call result
constexpr uint64_t kStack_6722cb0_slot_808 = 0x808;       // 0x6722d2a  mov [rbp+0x808],rdx
constexpr uint64_t kStack_6722cb0_slot_748 = 0x748;       // 0x6722d31  mov [rbp+0x748],rcx
constexpr uint64_t kStack_6722cb0_slot_560 = 0x560;       // buffer pointer (string/hash)
constexpr uint64_t kStack_6722cb0_slot_568 = 0x568;       // 192-byte clear region start
constexpr uint64_t kStack_6722cb0_slot_570 = 0x570;       // length for FNV hash
constexpr uint64_t kStack_6722cb0_slot_578 = 0x578;       // capacity for FNV hash

// Global data addresses
constexpr uint64_t kObj_6722cb0 = 0x1233E1B0;             // global object pointer
constexpr uint64_t kVtableSlot_6722cb0 = 0x10;            // vtable slot +0x10
constexpr uint64_t kCallSlot_6722cb0 = 0xF99FFA0;         // CFG dispatch slot (holds sub_eea6040)
constexpr uint64_t kGlobal_6722cb0_129FB3A8 = 0x129FB3A8; // lock/global state
constexpr uint64_t kGlobal_6722cb0_129FB3A0 = 0x129FB3A0; // FNV hash output
constexpr uint64_t kTlsIndex_6722cb0_128767C8 = 0x128767C8; // TLS index
constexpr uint64_t kGsTlsArray_6722cb0 = 0x58;            // GS:[0x58] = TLS array
constexpr uint64_t kTlsEntryOff_6722cb0 = 0x4;            // TLS entry offset
constexpr uint64_t kStr_6722cb0_RenderChunkFogAlpha = 0xF60E1A3; // "RenderChunkFogAlpha"
constexpr uint64_t kSlot_6722cb0_F9A8C78 = 0xF9A8C78;     // indirect call slot (exit path)

// Constants
constexpr uint64_t kConst_6722cb0_FE = 0xFFFFFFFFFFFFFFFEull;
constexpr uint8_t  kByte_6722cb0_3E = 0x3E;
constexpr uint8_t  kByte_6722cb0_4A = 0x4A;
constexpr uint64_t kConst_6722cb0_FFFFFFFF = 0xFFFFFFFFull;
constexpr uint64_t kConst_6722cb0_10 = 0x10;
constexpr uint64_t kConst_6722cb0_4 = 0x4;
constexpr uint64_t kConst_6722cb0_3 = 0x3;
constexpr uint64_t kConst_6722cb0_FFFFFFFC = 0xFFFFFFFFFFFFFFFCull;
constexpr uint64_t kConst_6722cb0_FNV_prime = 0x100000001B3ull;
constexpr uint64_t kConst_6722cb0_FNV_offset = 0xCBF29CE484222325ull;
constexpr uint64_t kConst_6722cb0_C8 = 0xC8;
constexpr uint64_t kConst_6722cb0_1000 = 0x1000;
constexpr uint64_t kConst_6722cb0_20 = 0x20;
constexpr uint64_t kConst_6722cb0_FFF8 = 0xFFFFFFFFFFFFFFF8ull;
constexpr uint64_t kConst_6722cb0_27 = 0x27;
constexpr uint64_t kConst_6722cb0_4000000202207009 = 0x4000000202207009ull;
constexpr uint64_t kConst_6722cb0_4000000002007009 = 0x4000000002007009ull;
constexpr uint64_t kConst_6722cb0_4000000002307009 = 0x4000000002307009ull;
constexpr uint64_t kConst_6722cb0_2005009 = 0x2005009;
constexpr uint32_t kConst_6722cb0_41800000 = 0x41800000;
constexpr uint64_t kMul_6722cb0_AAAAAAAAAAAAAAAB = 0xAAAAAAAAAAAAAAABull;
constexpr uint32_t kMul_6722cb0_FFFFAAAB = 0xFFFFAAAB;
constexpr uint32_t kMul_6722cb0_FFFF8BA3 = 0xFFFF8BA3;
constexpr uint32_t kMul_6722cb0_FFFF8E39 = 0xFFFF8E39;
constexpr uint32_t kMul_6722cb0_FFFFF0F1 = 0xFFFFF0F1;

// Callee RVAs (lift-set)
constexpr uintptr_t kCallee_6722cb0_aa6580    = 0xAA6580;
constexpr uintptr_t kCallee_6722cb0_5679db0   = 0x5679DB0;
constexpr uintptr_t kCallee_6722cb0_5ab9970   = 0x5AB9970;
constexpr uintptr_t kCallee_6722cb0_5aba5c0   = 0x5ABA5C0;
constexpr uintptr_t kCallee_6722cb0_675f3b0   = 0x675F3B0;
constexpr uintptr_t kCallee_6722cb0_675fb30   = 0x675FB30;
constexpr uintptr_t kCallee_6722cb0_6760710   = 0x6760710;
constexpr uintptr_t kCallee_6722cb0_6760a80   = 0x6760A80;
constexpr uintptr_t kCallee_6722cb0_6760e60   = 0x6760E60;
constexpr uintptr_t kCallee_6722cb0_6764990   = 0x6764990;
constexpr uintptr_t kCallee_6722cb0_6765870   = 0x6765870;
constexpr uintptr_t kCallee_6722cb0_67693f0   = 0x67693F0;
constexpr uintptr_t kCallee_6722cb0_6769ee0   = 0x6769EE0;
constexpr uintptr_t kCallee_6722cb0_676a670   = 0x676A670;
constexpr uintptr_t kCallee_6722cb0_678c4c0   = 0x678C4C0;
constexpr uintptr_t kCallee_6722cb0_678e1d0   = 0x678E1D0;
constexpr uintptr_t kCallee_6722cb0_678e420   = 0x678E420;
constexpr uintptr_t kCallee_6722cb0_678f640   = 0x678F640;
constexpr uintptr_t kCallee_6722cb0_6791420   = 0x6791420;
constexpr uintptr_t kCallee_6722cb0_6791730   = 0x6791730;
constexpr uintptr_t kCallee_6722cb0_6791880   = 0x6791880;
constexpr uintptr_t kCallee_6722cb0_6791af0   = 0x6791AF0;
constexpr uintptr_t kCallee_6722cb0_6791dd0   = 0x6791DD0;
constexpr uintptr_t kCallee_6722cb0_6791f20   = 0x6791F20;
constexpr uintptr_t kCallee_6722cb0_6792160   = 0x6792160;
constexpr uintptr_t kCallee_6722cb0_6792400   = 0x6792400;
constexpr uintptr_t kCallee_6722cb0_6792570   = 0x6792570;
constexpr uintptr_t kCallee_6722cb0_6792810   = 0x6792810;
constexpr uintptr_t kCallee_6722cb0_6792980   = 0x6792980;
constexpr uintptr_t kCallee_6722cb0_6792c20   = 0x6792C20;
constexpr uintptr_t kCallee_6722cb0_67a75d0   = 0x67A75D0;
constexpr uintptr_t kCallee_6722cb0_67e1660   = 0x67E1660;
constexpr uintptr_t kCallee_6722cb0_67e1840   = 0x67E1840;
constexpr uintptr_t kCallee_6722cb0_67e1990   = 0x67E1990;
constexpr uintptr_t kCallee_6722cb0_67e23f0   = 0x67E23F0;
constexpr uintptr_t kCallee_6722cb0_67e40a0   = 0x67E40A0;
constexpr uintptr_t kCallee_6722cb0_67e4280   = 0x67E4280;
constexpr uintptr_t kCallee_6722cb0_e86b370   = 0xE86B370;

// Callee RVAs (boundary)
constexpr uintptr_t kCallee_6722cb0_73150     = 0x73150;
constexpr uintptr_t kCallee_6722cb0_78ed0     = 0x78ED0;
constexpr uintptr_t kCallee_6722cb0_79580     = 0x79580;
constexpr uintptr_t kCallee_6722cb0_1166e0    = 0x1166E0;
constexpr uintptr_t kCallee_6722cb0_9bc830    = 0x9BC830;
constexpr uintptr_t kCallee_6722cb0_b432e0    = 0xB432E0;
constexpr uintptr_t kCallee_6722cb0_14db710   = 0x14DB710;
constexpr uintptr_t kCallee_6722cb0_1770a70   = 0x1770A70;
constexpr uintptr_t kCallee_6722cb0_1ef6f90   = 0x1EF6F90;
constexpr uintptr_t kCallee_6722cb0_5aba6d0   = 0x5ABA6D0;
constexpr uintptr_t kCallee_6722cb0_e938cb0   = 0xE938CB0;
constexpr uintptr_t kCallee_6722cb0_e938d70   = 0xE938D70;
constexpr uintptr_t kCallee_6722cb0_e935700   = 0xE935700;
constexpr uintptr_t kCallee_6722cb0_eec6ec0   = 0xEEC6EC0;

// One 128-bit xmm value, stored exactly as the original movaps writes it.
struct alignas(16) Xmm128 {
    uint64_t lo;
    uint64_t hi;
};

// Layout static asserts
static_assert(sizeof(Xmm128) == 16, "Xmm128 size mismatch");

// Forward declarations for lift-set callees (full signatures in their respective headers)
namespace helpers {
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
void* sub_5ab9970(void* a0, void* a1, void* a2);
void* sub_5aba5c0(void* rcx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_675fb30(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_6760a80(void* rcx, void* rdx, void* r8);
void sub_6760e60(void* rcx);
void sub_6764990(void* rcx, void* rdx);
void sub_6765870(void* rcx);
void sub_67693f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_6769ee0(void* rcx, void* r9);
void sub_676a670(void* rcx, void* rdx, void* r8);
void sub_678c4c0(void* rcx);
void sub_678e1d0(void* rcx);
void sub_678e420(void* rcx);
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
void sub_6791420(void* rcx);
void sub_6791730(void* rcx);
void sub_6791880(void* rcx);
void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9);
void sub_6791dd0(void* rcx);
void sub_6791f20(void* rcx);
void sub_6792160(void* rcx, void* rdx, void* r8, void* r9);
void sub_6792400(void* rcx);
void sub_6792570(void* rcx);
void sub_6792810(void* rcx);
void sub_6792980(void* rcx);
void sub_6792c20(void* rcx);
void sub_67a75d0(void* rcx, void* rdx);
void sub_67e1660(void* rcx);
void sub_67e1840(void* rcx);
void sub_67e1990(void* rcx);
void sub_67e23f0(void* rcx);
void sub_67e40a0(void* rcx);
void sub_67e4280(void* rcx);
} // namespace helpers

void sub_e86b370(void* rcx);

// Forward declarations for boundary callees
namespace boundary {
void sub_73150(void* rcx);
void sub_78ed0(void* rcx);
void sub_79580(void* rcx, const char* rdx);
void sub_1166e0(void* rcx);
void sub_9bc830(void* rcx);
void sub_b432e0(void* rcx);
void sub_14db710(void* rcx);
void sub_1770a70(void* rcx, void* rdx, void* r8);
void sub_1ef6f90(void* rcx, void* rdx, void* r8, void* r9);
void sub_5aba6d0(void* rcx, void* r8);
uint8_t sub_e938cb0(void* rcx);
uint8_t sub_e938d70(void* rcx);
void sub_e935700(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
} // namespace boundary

// Helper to read global data at imageBase() + rva
template <typename T>
static inline T gameData(uintptr_t rva) {
    return *reinterpret_cast<T*>(native::imageBase() + rva);
}

// Vendor vtable call through CFG guard slot (0xF99FFA0 holds sub_eea6040 `jmp rax`)
// The effective callee is the vtable function pointer loaded from [obj+0x10].
// Called with (object, byte_value), returns AL.
using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint8_t value);
static inline uint8_t callVendorSlot10(uintptr_t obj, uint8_t value) {
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtable + kVtableSlot_6722cb0);
    return reinterpret_cast<VtableSlot10Fn>(fn)(obj, value);
}

// Assembled function signature (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8, a4=r9)
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace framebuilder
} // namespace native
