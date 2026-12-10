#pragma once

// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// Assembled lift unit joining chunks c00..c21 (range 0x66ea3d0..0x66f9800).


namespace native {
namespace framebuilder {

// Signature (x64 Microsoft ABI): rcx=builder, rdx=ctx, r8=desc; no stack args.
void sub_66ea3d0(void* builder, void* ctx, void* desc);

} // namespace framebuilder
} // namespace native

// Forward declarations: lift-set callees (native::sub_<hex>).
namespace native {
void* sub_7d7890(void* a, void* b = nullptr);
void* sub_a784c0(void* reg);
void  sub_5668ac0(void* a, void* b, void* c);
void  sub_5679db0(void* a, void* b, void* c);
void  sub_567db00(void* a, void* b, void* c);
void  sub_5aba5c0(void* a, void* b, void* c);
void  sub_5aba6d0(void* a, void* b, void* c);
void  sub_66a02d0(void* a, void* b, void* c);
void  sub_66a08b0(void* a, void* b, void* c);
void  sub_66ad950(void* a, void* b, void* c);
void  sub_66d93c0(void* a, void* b, void* c);
void  sub_670b260(void* a, void* b, void* c);
void  sub_670b6e0(void* a, void* b, void* c);
void  sub_6722cb0(void* a, void* b, void* c);
void  sub_673cc80(void* a, void* b, void* c);
void  sub_675e440(void* a, void* b, void* c);
void  sub_675f3b0(void* a, void* b, void* c);
void  sub_675fb30(void* a, void* b, void* c);
void  sub_6760710(void* a, void* b, void* c);
void  sub_6760a80(void* a, void* b, void* c);
void  sub_6760e60(void* a, void* b, void* c);
void  sub_67762e0(void* a, void* b, void* c);
void  sub_678c4c0(void* a, void* b, void* c);
void  sub_678cf10(void* a, void* b, void* c);
void  sub_678d170(void* a, void* b, void* c);
void  sub_678d3f0(void* a, void* b, void* c);
void  sub_678d690(void* a, void* b, void* c);
void  sub_678dce0(void* a, void* b, void* c);
void  sub_678e020(void* a, void* b, void* c);
void  sub_678e1d0(void* a, void* b, void* c);
void  sub_678e420(void* a, void* b, void* c);
void  sub_678e670(void* a, void* b, void* c);
void  sub_678ef40(void* a, void* b, void* c);
void  sub_678f260(void* a, void* b, void* c);
void  sub_678f640(void* a, void* b, void* c);
void  sub_6792d90(void* a, void* b, void* c);
void  sub_67a75d0(void* a, void* b, void* c);
void  sub_67a7830(void* a, void* b, void* c);
void  sub_67a8030(void* a, void* b, void* c);
void  sub_67a8720(void* a, void* b, void* c);
void  sub_67aa700(void* a, void* b, void* c);
void  sub_67b1a70(void* a, void* b, void* c);
void  sub_67b2260(void* a, void* b, void* c);
void  sub_67b2a60(void* a, void* b, void* c);
void  sub_67b3180(void* a, void* b, void* c);
void  sub_67b3870(void* a, void* b, void* c);
void  sub_67cfd80(void* a, void* b, void* c);
void  sub_67e1660(void* a, void* b, void* c);
void  sub_67e1840(void* a, void* b, void* c);
void  sub_67e1990(void* a, void* b, void* c);
void  sub_67e23f0(void* a, void* b, void* c);
void  sub_9b020(void* a, void* b, void* c);
void  sub_9b250(void* a, void* b, void* c);
void  sub_aa6580(void* a, void* b, void* c);
void  sub_aa710(void* a, void* b, void* c);
void  sub_bc090b0(void* a, void* b, void* c);
void  sub_bcab8f0(void* a, void* b, void* c);
void  sub_bcaba00(void* a, void* b, void* c);
void  sub_bcac390(void* a, void* b, void* c);
void  sub_bb3ccc0(void* a, void* b, void* c);
void  sub_e869ff0(void* a, void* b, void* c);
void  sub_e86b370(void* a, void* b, void* c);
void  sub_9b250(void* a, void* b, void* c);
} // namespace native

// Boundary wrappers (outside lift set).
namespace native {
namespace boundary {
void sub_e9e7970(uint32_t size);
void sub_eec58f0();
void sub_eec59f0();
void sub_eec5a00();
void sub_eec5a10();
void sub_eec6ec0();
void sub_e935700(void* a, void* b, void* c);
void sub_e935740(void* a, void* b, void* c);
void sub_e938cb0(void* a, void* b, void* c);
void sub_e938d70(void* p);
void sub_e9432f8(void* a, void* b, void* c);
void sub_f2ea00(void* a, const void* b, const void* c);
void sub_73150(void* p);
void sub_75b60(void* a, void* b, void* c);
void sub_79580(void* a, void* b, void* c);
void sub_b432e0(void* a, void* b, void* c);
void sub_1770a70(void* a, void* b, void* c);
void sub_1ef6f90(void* a, void* b, void* c);
void sub_5aba6d0(void* a, void* b, void* c);
void sub_e869ff0(void* a, void* b, void* c);
} // namespace boundary
} // namespace native

static_assert(sizeof(void*) == 8, "x64 target required");

// Frame layout constants from disassembly [V offsets from prologue at 0x66ea3d0..0x66ea438]:
constexpr std::ptrdiff_t kFrame_66ea3d0_builderSave = 0x16A0; // [rbp+0x16A0] = builder (r13)
constexpr std::ptrdiff_t kFrame_66ea3d0_ctxSave     = 0x16A8; // [rbp+0x16A8] = ctx (rdx)
constexpr std::ptrdiff_t kFrame_66ea3d0_descSave    = 0x16C0; // [rbp+0x16C0] = desc (r12)
constexpr std::ptrdiff_t kFrame_66ea3d0_passRecord  = 0xEF0;  // [rbp+0xEF0] = pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_xmm6        = 0x16E0; // [rbp+0x16E0] = xmm6 spill
constexpr std::ptrdiff_t kFrame_66ea3d0_xmm15       = 0x1770; // [rbp+0x1770] = xmm15 spill
constexpr std::ptrdiff_t kFrame_66ea3d0_guardValue  = 0x16D8; // [rbp+0x16D8] = stack cookie
constexpr std::ptrdiff_t kFrame_66ea3d0_probeSize   = 0x1808; // mov eax,0x1808; call stack probe

static_assert(kFrame_66ea3d0_builderSave == 0x16A0, "Builder save at RBP+0x16A0 [V]");
static_assert(kFrame_66ea3d0_ctxSave == 0x16A8, "Ctx save at RBP+0x16A8 [V]");
static_assert(kFrame_66ea3d0_descSave == 0x16C0, "Desc save at RBP+0x16C0 [V]");
static_assert(kFrame_66ea3d0_passRecord == 0xEF0, "Pass record at RBP+0xEF0 [V]");
static_assert(kFrame_66ea3d0_xmm6 == 0x16E0, "XMM6 spill at RBP+0x16E0 [V]");
static_assert(kFrame_66ea3d0_xmm15 == 0x1770, "XMM15 spill at RBP+0x1770 [V]");
static_assert(kFrame_66ea3d0_guardValue == 0x16D8, "Guard value at RBP+0x16D8 [V]");
static_assert(kFrame_66ea3d0_probeSize == 0x1808, "Stack probe size 0x1808 [V]");