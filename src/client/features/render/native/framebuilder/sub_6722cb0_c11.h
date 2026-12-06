// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67230c2..0x6724872

#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;                    // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                     // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                     // [rbp+0x8c0] last saved xmm slot (xmm15)

// Data slot and vtable slot used by the CFG-guarded dispatches in this chunk:
//   call qword ptr [0xF99FFA0]  (object from [0x1233E1B0], vtable slot +0x10, DL=0x4A)
// The data slot 0xF99FFA0 holds the vendor boundary thunk sub_eea6040 (docs/data/native_boundary.tsv),
// whose body is `jmp rax`; the effective callee is the vtable entry in rax.
constexpr uint64_t kObj_6722cb0_c11 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c11 = 0x10;
constexpr uint64_t kCallSlot_6722cb0_c11 = 0xF99FFA0;

// Stack slots (rbp-relative) touched by this chunk [0x67230c2, 0x6724872).
constexpr uint64_t kStack_6722cb0_c11_slot_48   = 0x48;    // lea target for [rbp+0x48] in call to 0x678C4C0
constexpr uint64_t kStack_6722cb0_c11_slot_100  = 0x100;   // cmp r12,[rbp+0x100] at entry
constexpr uint64_t kStack_6722cb0_c11_slot_108  = 0x108;   // used for storing rax
constexpr uint64_t kStack_6722cb0_c11_slot_198  = 0x198;   // used in call to 0x678E1D0/0x678F640 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_1F0  = 0x1F0;   // used in call to 0x678E1D0/0x6791AF0 (rdx)
constexpr uint64_t kStack_6722cb0_c11_slot_254  = 0x254;   // byte flag copied
constexpr uint64_t kStack_6722cb0_c11_slot_258  = 0x258;   // xmm source copied
constexpr uint64_t kStack_6722cb0_c11_slot_298  = 0x298;   // word copied
constexpr uint64_t kStack_6722cb0_c11_slot_2A0  = 0x2A0;   // qword constant / interval
constexpr uint64_t kStack_6722cb0_c11_slot_2A4  = 0x2A4;   // base for xmm6 stores
constexpr uint64_t kStack_6722cb0_c11_slot_2A8  = 0x2A8;   // float/ss store
constexpr uint64_t kStack_6722cb0_c11_slot_2D8  = 0x2D8;   // interval store
constexpr uint64_t kStack_6722cb0_c11_slot_2E0  = 0x2E0;   // interval store
constexpr uint64_t kStack_6722cb0_c11_slot_370  = 0x370;   // base for call to 0x678E1D0/0x678F640 (rcx)
constexpr uint64_t kStack_6722cb0_c11_slot_378  = 0x378;   // used in call to 0x678E420/0x6792980 (r9)
constexpr uint64_t kStack_6722cb0_c11_slot_380  = 0x380;   // used in call to 0x678E420/0x6792980 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_3F8  = 0x3F8;   // used in call to 0x6791AF0/0x6792980 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_400  = 0x400;   // used in call to 0x678E420/0x6792980 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_408  = 0x408;   // used in call to 0x678E420 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_450  = 0x450;   // used in call to 0x678F640/0x6791AF0 (rdx)
constexpr uint64_t kStack_6722cb0_c11_slot_458  = 0x458;   // used in call to 0x678E420/0x6792980 (rdx)
constexpr uint64_t kStack_6722cb0_c11_slot_460  = 0x460;   // used in call to 0x678E420/0x6791880 (rdx)
constexpr uint64_t kStack_6722cb0_c11_slot_4A8  = 0x4A8;   // xmm/qword source for record writes
constexpr uint64_t kStack_6722cb0_c11_slot_4B4  = 0x4B4;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_4B8  = 0x4B8;   // xmm source
constexpr uint64_t kStack_6722cb0_c11_slot_4BC  = 0x4BC;   // byte flag from [rbp+0x254]
constexpr uint64_t kStack_6722cb0_c11_slot_4C0  = 0x4C0;   // xmm from [rbp+0x258]
constexpr uint64_t kStack_6722cb0_c11_slot_4C4  = 0x4C4;   // byte flag from [rbp+0x254]
constexpr uint64_t kStack_6722cb0_c11_slot_4C8  = 0x4C8;   // xmm from [rbp+0x258]
constexpr uint64_t kStack_6722cb0_c11_slot_4F8  = 0x4F8;   // word for record write
constexpr uint64_t kStack_6722cb0_c11_slot_500  = 0x500;   // word from [rbp+0x298]
constexpr uint64_t kStack_6722cb0_c11_slot_508  = 0x508;   // word from [rbp+0x298]
constexpr uint64_t kStack_6722cb0_c11_slot_510  = 0x510;   // buffer for call to 0x67A75D0 (rcx)
constexpr uint64_t kStack_6722cb0_c11_slot_530  = 0x530;   // buffer for call to 0x6769EE0 (r9)
constexpr uint64_t kStack_6722cb0_c11_slot_540  = 0x540;   // refcounted ptr
constexpr uint64_t kStack_6722cb0_c11_slot_548  = 0x548;   // refcounted ptr
constexpr uint64_t kStack_6722cb0_c11_slot_558  = 0x558;   // qword from [rbp+0x7E8]
constexpr uint64_t kStack_6722cb0_c11_slot_560  = 0x560;   // buffer for calls (rdx/rcx)
constexpr uint64_t kStack_6722cb0_c11_slot_564  = 0x564;   // base for xmm stores to record
constexpr uint64_t kStack_6722cb0_c11_slot_570  = 0x570;   // ss store
constexpr uint64_t kStack_6722cb0_c11_slot_574  = 0x574;   // ss store
constexpr uint64_t kStack_6722cb0_c11_slot_578  = 0x578;   // ss store
constexpr uint64_t kStack_6722cb0_c11_slot_588  = 0x588;   // xmm store from computation
constexpr uint64_t kStack_6722cb0_c11_slot_598  = 0x598;   // xmm store from computation
constexpr uint64_t kStack_6722cb0_c11_slot_698  = 0x698;   // record base
constexpr uint64_t kStack_6722cb0_c11_slot_6A0  = 0x6A0;   // record base
constexpr uint64_t kStack_6722cb0_c11_slot_6AC  = 0x6AC;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_6B0  = 0x6B0;   // record base
constexpr uint64_t kStack_6722cb0_c11_slot_6B4  = 0x6B4;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_6B8  = 0x6B8;   // xmm store
constexpr uint64_t kStack_6722cb0_c11_slot_6C4  = 0x6C4;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_6C8  = 0x6C8;   // record base
constexpr uint64_t kStack_6722cb0_c11_slot_6D0  = 0x6D0;   // record base
constexpr uint64_t kStack_6722cb0_c11_slot_6DC  = 0x6DC;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_6E0  = 0x6E0;   // xmm store
constexpr uint64_t kStack_6722cb0_c11_slot_6EC  = 0x6EC;   // byte flag
constexpr uint64_t kStack_6722cb0_c11_slot_6F0  = 0x6F0;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_6F4  = 0x6F4;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_6F8  = 0x6F8;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_6FC  = 0x6FC;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_700  = 0x700;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_704  = 0x704;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_708  = 0x708;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_70C  = 0x70C;   // ss for record write
constexpr uint64_t kStack_6722cb0_c11_slot_720  = 0x720;   // word for record write
constexpr uint64_t kStack_6722cb0_c11_slot_728  = 0x728;   // word from [rbp+0x500] written to record
constexpr uint64_t kStack_6722cb0_c11_slot_730  = 0x730;   // used in call to 0x1EF6F90 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_740  = 0x740;   // word for record write
constexpr uint64_t kStack_6722cb0_c11_slot_754  = 0x754;   // ecx source
constexpr uint64_t kStack_6722cb0_c11_slot_758  = 0x758;   // object ptr
constexpr uint64_t kStack_6722cb0_c11_slot_760  = 0x760;   // buffer base for call to 0x6764990
constexpr uint64_t kStack_6722cb0_c11_slot_768  = 0x768;   // qword 0x100000000
constexpr uint64_t kStack_6722cb0_c11_slot_770  = 0x770;   // buffer cursor for call to 0x6764990
constexpr uint64_t kStack_6722cb0_c11_slot_774  = 0x774;   // ecx source
constexpr uint64_t kStack_6722cb0_c11_slot_778  = 0x778;   // ecx source
constexpr uint64_t kStack_6722cb0_c11_slot_77C  = 0x77C;   // qword 0x100000000
constexpr uint64_t kStack_6722cb0_c11_slot_784  = 0x784;   // dword 1
constexpr uint64_t kStack_6722cb0_c11_slot_79C  = 0x79C;   // ecx source for interval
constexpr uint64_t kStack_6722cb0_c11_slot_7A0  = 0x7A0;   // buffer cursor (r14 loop)
constexpr uint64_t kStack_6722cb0_c11_slot_7A8  = 0x7A8;   // qword 0x100000000
constexpr uint64_t kStack_6722cb0_c11_slot_7B0  = 0x7B0;   // lea target for [rbp+0x7A0]
constexpr uint64_t kStack_6722cb0_c11_slot_7E0  = 0x7E0;   // qword from [rbp+0x7E0] -> r14
constexpr uint64_t kStack_6722cb0_c11_slot_7E8  = 0x7E8;   // qword from [rbp+0x7E8] -> rdi
constexpr uint64_t kStack_6722cb0_c11_slot_7F8  = 0x7F8;   // lea target for [rbp+0x7F8] in call to 0x5679DB0
constexpr uint64_t kStack_6722cb0_c11_slot_7FA  = 0x7FA;   // byte flag for branch
constexpr uint64_t kStack_6722cb0_c11_slot_7FC  = 0x7FC;   // ecx source
constexpr uint64_t kStack_6722cb0_c11_slot_800  = 0x800;   // ecx source
constexpr uint64_t kStack_6722cb0_c11_slot_807  = 0x807;   // byte flag for branch
constexpr uint64_t kStack_6722cb0_c11_slot_808  = 0x808;   // object ptr for call to 0x5ABA5C0
constexpr uint64_t kStack_6722cb0_c11_slot_815  = 0x815;   // byte flag for branch (cmp 3)
constexpr uint64_t kStack_6722cb0_c11_slot_816  = 0x816;   // byte flag for branch (test 0)
constexpr uint64_t kStack_6722cb0_c11_slot_818  = 0x818;   // byte result from CFG dispatch
constexpr uint64_t kStack_6722cb0_c11_slot_827  = 0x827;   // byte result from CFG dispatch (AL)
constexpr uint64_t kStack_6722cb0_c11_slot_940  = 0x940;   // used in call to 0x678C4C0 (r8)
constexpr uint64_t kStack_6722cb0_c11_slot_948  = 0x948;   // used in call to 0x678C4C0 (r9)
constexpr uint64_t kStack_6722cb0_c11_slot_968  = 0x968;   // qword source for [rbp+0x510]
constexpr uint64_t kStack_6722cb0_c11_slot_970  = 0x970;   // refcounted ptr for word increment
constexpr uint64_t kStack_6722cb0_c11_slot_A0   = 0xA0;    // xmm store from [rbp+0x370]
constexpr uint64_t kStack_6722cb0_c11_slot_B0   = 0xB0;    // xmm store from [rbp+0x380]
constexpr uint64_t kStack_6722cb0_c11_slot_C0   = 0xC0;    // xmm store from [rbp+0x390]
constexpr uint64_t kStack_6722cb0_c11_slot_D0   = 0xD0;    // xmm store from [rbp+0x3A0]
constexpr uint64_t kStack_6722cb0_c11_slot_E0   = 0xE0;    // qword store for interval
constexpr uint64_t kStack_6722cb0_c11_slot_E8   = 0xE8;    // qword store for interval

// Fields of r12 object (first argument, rcx at function entry)
constexpr uint64_t kObjOff_6722cb0_c11_r12_10 = 0x10;     // [r12+0x10] qword compare
constexpr uint64_t kObjOff_6722cb0_c11_r12_18 = 0x18;     // [r12+0x18] lea target
constexpr uint64_t kObjOff_6722cb0_c11_r12_28 = 0x28;     // [r12+0x28] byte flag
constexpr uint64_t kObjOff_6722cb0_c11_r12_3C = 0x3C;     // [r12+0x3C] movsd source
constexpr uint64_t kObjOff_6722cb0_c11_r12_44 = 0x44;     // [r12+0x44] movss source
constexpr uint64_t kObjOff_6722cb0_c11_r12_48 = 0x48;     // [r12+0x48] movss source
constexpr uint64_t kObjOff_6722cb0_c11_r12_4C = 0x4C;     // [r12+0x4C] movss source
constexpr uint64_t kObjOff_6722cb0_c11_r12_50 = 0x50;     // [r12+0x50] dword for branch

// Fields of r13 object
constexpr uint64_t kObjOff_6722cb0_c11_r13_50 = 0x50;     // [r13+0x50] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_r13_60 = 0x60;     // [r13+0x60] dword source
constexpr uint64_t kObjOff_6722cb0_c11_r13_78 = 0x78;     // [r13+0x78] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_r13_88 = 0x88;     // [r13+0x88] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_r13_97 = 0x97;     // [r13+0x97] xmm source

// Fields of r14 record (return value from 0x5ABA5C0)
constexpr uint64_t kOff_6722cb0_c11_8A0 = 0x8A0;          // record cursor for word writes
constexpr uint64_t kOff_6722cb0_c11_8A8 = 0x8A8;          // record cursor for word writes (current)
constexpr uint64_t kOff_6722cb0_c11_8B0 = 0x8B0;          // record end for word writes
constexpr uint64_t kOff_6722cb0_c11_750 = 0x750;          // interval start for third calc
constexpr uint64_t kOff_6722cb0_c11_758 = 0x758;          // interval end for third calc / record cursor
constexpr uint64_t kOff_6722cb0_c11_760 = 0x760;          // record end
constexpr uint64_t kOff_6722cb0_c11_768 = 0x768;          // interval start for fourth calc
constexpr uint64_t kOff_6722cb0_c11_770 = 0x770;          // interval end for fourth calc
constexpr uint64_t kOff_6722cb0_c11_778 = 0x778;          // interval end for fourth calc
constexpr uint64_t kOff_6722cb0_c11_780 = 0x780;          // interval start for fifth calc
constexpr uint64_t kOff_6722cb0_c11_788 = 0x788;          // interval end for fifth calc
constexpr uint64_t kOff_6722cb0_c11_858 = 0x858;          // interval start (not eax)
constexpr uint64_t kOff_6722cb0_c11_860 = 0x860;          // interval end / counter
constexpr uint64_t kOff_6722cb0_c11_868 = 0x868;          // counter end
constexpr uint64_t kOff_6722cb0_c11_2D0 = 0x2D0;          // base for call to 0x6760E60
constexpr uint64_t kOff_6722cb0_c11_2D8 = 0x2D8;          // counter
constexpr uint64_t kOff_6722cb0_c11_2E0 = 0x2E0;          // counter end
constexpr uint64_t kOff_6722cb0_c11_648 = 0x648;          // for sub_675FB30
constexpr uint64_t kOff_6722cb0_c11_650 = 0x650;          // for sub_675F3B0 / interval calc
constexpr uint64_t kOff_6722cb0_c11_6A8 = 0x6A8;          // base for call to 0x6760E60
constexpr uint64_t kOff_6722cb0_c11_6C0 = 0x6C0;          // base for call to 0x6760E60
constexpr uint64_t kOff_6722cb0_c11_6C8 = 0x6C8;          // counter
constexpr uint64_t kOff_6722cb0_c11_6D0 = 0x6D0;          // counter end
constexpr uint64_t kOff_6722cb0_c11_6B0 = 0x6B0;          // counter
constexpr uint64_t kOff_6722cb0_c11_6B8 = 0x6B8;          // counter end

// Fields of rsi object (second argument, rdx at function entry)
constexpr uint64_t kObjOff_6722cb0_c11_rsi_78  = 0x78;    // [rsi+0x78] lea rdx
constexpr uint64_t kObjOff_6722cb0_c11_rsi_B8  = 0xB8;    // [rsi+0xB8] byte flag
constexpr uint64_t kObjOff_6722cb0_c11_rsi_C8  = 0xC8;    // [rsi+0xC8] ptr for refcount
constexpr uint64_t kObjOff_6722cb0_c11_rsi_D0  = 0xD0;    // [rsi+0xD0] ptr for refcount
constexpr uint64_t kObjOff_6722cb0_c11_rsi_D8  = 0xD8;    // [rsi+0xD8] byte flag
constexpr uint64_t kObjOff_6722cb0_c11_rsi_E0  = 0xE0;    // [rsi+0xE0] byte flag

// Fields of rbx object
constexpr uint64_t kObjOff_6722cb0_c11_rbx_50 = 0x50;     // [rbx+0x50] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_60 = 0x60;     // [rbx+0x60] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_70 = 0x70;     // [rbx+0x70] dword store
constexpr uint64_t kObjOff_6722cb0_c11_rbx_78 = 0x78;     // [rbx+0x78] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_80 = 0x80;     // [rbx+0x80] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_88 = 0x88;     // [rbx+0x88] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_90 = 0x90;     // [rbx+0x90] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_97 = 0x97;     // [rbx+0x97] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_98 = 0x98;     // [rbx+0x98] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_9F = 0x9F;     // [rbx+0x9F] xmm source
constexpr uint64_t kObjOff_6722cb0_c11_rbx_A7 = 0xA7;     // [rbx+0xA7] xmm source

// Constants and immediates.
constexpr uint8_t kByte_6722cb0_c11_4A = 0x4A;                    // mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c11_3F800000 = 0x3F800000;        // mov dword ptr [rbp+0x560], 0x3F800000 (1.0f)
constexpr uint32_t kImm_6722cb0_c11_3F800000_574 = 0x3F800000;    // mov dword ptr [rbp+0x574], 0x3F800000 (1.0f)
constexpr uint64_t kImm_6722cb0_c11_FFFFFFFD0 = 0xFFFFFFFFFFFFFFD0ui64; // cmp rdx, -0x30
constexpr uint64_t kImm_6722cb0_c11_AAAAAAAAAAAAAAAB = 0xAAAAAAAAAAAAAAAB; // imul rdx, 0xAAAAAAAAAAAAAAAB
constexpr uint32_t kImm_6722cb0_c11_41800000 = 0x41800000;        // mov dword ptr [rsp+0x20], 0x41800000
constexpr uint64_t kImm_6722cb0_c11_100000000 = 0x100000000;      // mov [rbp+0x768/0x7A8/0x77C], 0x100000000
constexpr uint32_t kImm_6722cb0_c11_9D0 = 0x9D0;                  // add rcx, 0x9D0 before call 0x5ABA5C0
constexpr uint64_t kImm_6722cb0_c11_FFFFFFFE0 = 0xFFFFFFFFFFFFFFE0ui64; // cmp rax, -0x20
constexpr uint32_t kImm_6722cb0_c11_FFFF8BA3 = 0xFFFF8BA3;        // imul eax, 0xFFFF8BA3
constexpr uint32_t kImm_6722cb0_c11_FFFF8E39 = 0xFFFF8E39;        // imul eax, 0xFFFF8E39
constexpr uint32_t kImm_6722cb0_c11_FFFFF0F1 = 0xFFFFF0F1;        // imul eax, 0xFFFFF0F1
constexpr uint64_t kConst_6722cb0_c11_1 = 1;                      // mov qword ptr [rbp+0x2A0], 1
constexpr uint64_t kConst_6722cb0_c11_4009 = 0x4009;              // mov qword ptr [rbp+0x2A0], 0x4009
constexpr uint64_t kConst_6722cb0_c11_2005009 = 0x2005009;        // mov qword ptr [rbp+0x560], 0x2005009
constexpr uint64_t kConst_6722cb0_c11_4000000002007009 = 0x4000000002007009ui64; // mov [rbp+0x560], 0x4000000002007009
constexpr uint64_t kConst_6722cb0_c11_4000000002307009 = 0x4000000002307009ui64; // mov [rbp+0x560], 0x4000000002307009
constexpr uint64_t kConst_6722cb0_c11_4000000202207009 = 0x4000000202207009ui64; // mov [rbp+0x2A0], 0x4000000202207009
constexpr uint64_t kConst_6722cb0_c11_FFFFAAAB = 0xFFFFAAAB;      // imul rdx, 0xFFFFAAAB
constexpr uint8_t kByte_6722cb0_c11_C8 = 0xC8;                    // mov r8d, 0xC8
constexpr uint8_t kByte_6722cb0_c11_3 = 3;                        // cmp byte, 3

// Callee addresses (lift set).
constexpr uint64_t kCallee_6722cb0_c11_aa6580 = 0xAA6580;         // sub_aa6580
constexpr uint64_t kCallee_6722cb0_c11_678c4c0 = 0x678C4C0;       // sub_678c4c0
constexpr uint64_t kCallee_6722cb0_c11_5679db0 = 0x5679DB0;       // sub_5679db0
constexpr uint64_t kCallee_6722cb0_c11_67a75d0 = 0x67A75D0;       // sub_67a75d0
constexpr uint64_t kCallee_6722cb0_c11_678e1d0 = 0x678E1D0;       // sub_678e1d0
constexpr uint64_t kCallee_6722cb0_c11_67e23f0 = 0x67E23F0;       // sub_67e23f0
constexpr uint64_t kCallee_6722cb0_c11_678e420 = 0x678E420;       // sub_678e420
constexpr uint64_t kCallee_6722cb0_c11_5aba5c0 = 0x5ABA5C0;       // sub_5aba5c0
constexpr uint64_t kCallee_6722cb0_c11_6791880 = 0x6791880;       // sub_6791880
constexpr uint64_t kCallee_6722cb0_c11_678f640 = 0x678F640;       // sub_678f640
constexpr uint64_t kCallee_6722cb0_c11_6791f20 = 0x6791F20;       // sub_6791f20
constexpr uint64_t kCallee_6722cb0_c11_67e4280 = 0x67E4280;       // sub_67e4280
constexpr uint64_t kCallee_6722cb0_c11_67e1990 = 0x67E1990;       // sub_67e1990
constexpr uint64_t kCallee_6722cb0_c11_67e1660 = 0x67E1660;       // sub_67e1660
constexpr uint64_t kCallee_6722cb0_c11_6769ee0 = 0x6769EE0;       // sub_6769ee0
constexpr uint64_t kCallee_6722cb0_c11_676a670 = 0x676A670;       // sub_676a670
constexpr uint64_t kCallee_6722cb0_c11_6764990 = 0x6764990;       // sub_6764990
constexpr uint64_t kCallee_6722cb0_c11_6792980 = 0x6792980;       // sub_6792980
constexpr uint64_t kCallee_6722cb0_c11_6791420 = 0x6791420;       // sub_6791420
constexpr uint64_t kCallee_6722cb0_c11_6791af0 = 0x6791AF0;       // sub_6791af0
constexpr uint64_t kCallee_6722cb0_c11_6760a80 = 0x6760A80;       // sub_6760a80
constexpr uint64_t kCallee_6722cb0_c11_6760e60 = 0x6760E60;       // sub_6760e60

// Callee addresses (outside lift set - boundary).
constexpr uint64_t kCallee_6722cb0_c11_1ef6f90 = 0x1EF6F90;       // sub_1ef6f90 (boundary)

// Branch targets.
constexpr uint64_t kBranchJe_6722cb0_c11_672a25a = 0x672A25A;     // je 0x672A25A (exit)
constexpr uint64_t kBranchJne_6722cb0_c11_672a325 = 0x672A325;    // jne 0x672A325
constexpr uint64_t kBranchJe_6722cb0_c11_67230f0 = 0x67230F0;     // je short 0x67230F0
constexpr uint64_t kBranchJe_6722cb0_c11_67230be = 0x67230BE;     // je short 0x67230BE
constexpr uint64_t kBranchJe_6722cb0_c11_67230fb = 0x67230FB;     // jmp short 0x67230FB
constexpr uint64_t kBranchJe_6722cb0_c11_67231b5 = 0x67231B5;     // jne short 0x67231B5
constexpr uint64_t kBranchJnp_6722cb0_c11_6723245 = 0x6723245;    // jnp 0x6723245
constexpr uint64_t kBranchJe_6722cb0_c11_67232dc = 0x67232DC;     // je short 0x67232DC
constexpr uint64_t kBranchJe_6722cb0_c11_6723380 = 0x6723380;     // je short 0x6723380
constexpr uint64_t kBranchJe_6722cb0_c11_67233d9 = 0x67233D9;     // je 0x67233D9
constexpr uint64_t kBranchJne_6722cb0_c11_6723746 = 0x6723746;    // jne 0x6723746
constexpr uint64_t kBranchJne_6722cb0_c11_672a331 = 0x672A331;    // jne 0x672A331
constexpr uint64_t kBranchJe_6722cb0_c11_6724368 = 0x6724368;     // je 0x6724368
constexpr uint64_t kBranchJmp_6722cb0_c11_672436a = 0x672436A;    // jmp 0x672436A
constexpr uint64_t kBranchJe_6722cb0_c11_67235e6 = 0x67235E6;     // je 0x67235E6
constexpr uint64_t kBranchJne_6722cb0_c11_6723971 = 0x6723971;    // jne 0x6723971
constexpr uint64_t kBranchJne_6722cb0_c11_672a32b = 0x672A32B;    // jne 0x672A32B
constexpr uint64_t kBranchJe_6722cb0_c11_67243e9 = 0x67243E9;     // je 0x67243E9
constexpr uint64_t kBranchJmp_6722cb0_c11_67243eb = 0x67243EB;    // jmp 0x67243EB
constexpr uint64_t kBranchJne_6722cb0_c11_6723ae5 = 0x6723AE5;    // jne 0x6723AE5
constexpr uint64_t kBranchJne_6722cb0_c11_6723e41 = 0x6723E41;    // jne 0x6723E41
constexpr uint64_t kBranchJe_6722cb0_c11_6726dbe = 0x6726DBE;     // je 0x6726DBE
constexpr uint64_t kBranchJne_6722cb0_c11_6723fe4 = 0x6723FE4;    // jne 0x6723FE4
constexpr uint64_t kBranchJne_6722cb0_c11_6727128 = 0x6727128;    // jne 0x6727128
constexpr uint64_t kBranchJe_6722cb0_c11_672775c = 0x672775C;     // je 0x672775C
constexpr uint64_t kBranchJe_6722cb0_c11_672776e = 0x672776E;     // je 0x672776E
constexpr uint64_t kBranchJe_6722cb0_c11_6729489 = 0x6729489;     // je 0x6729489
constexpr uint64_t kBranchJe_6722cb0_c11_672a30f = 0x672A30F;     // multiple je to exit chunk
constexpr uint64_t kBranchJe_6722cb0_c11_6729ba6 = 0x6729BA6;     // je 0x6729BA6
constexpr uint64_t kBranchJe_6722cb0_c11_67293f6 = 0x67293F6;     // je 0x67293F6
constexpr uint64_t kBranchJe_6722cb0_c11_67241f0 = 0x67241F0;     // je short 0x67241F0
constexpr uint64_t kBranchJne_6722cb0_c11_67241d0 = 0x67241D0;    // jne short 0x67241D0 (loop)
constexpr uint64_t kBranchJe_6722cb0_c11_67288ac = 0x67288AC;     // je 0x67288AC
constexpr uint64_t kBranchJmp_6722cb0_c11_67288c0 = 0x67288C0;    // jmp 0x67288C0
constexpr uint64_t kBranchJe_6722cb0_c11_6724466 = 0x6724466;     // je 0x6724466
constexpr uint64_t kBranchJmp_6722cb0_c11_6724468 = 0x6724468;    // jmp short 0x6724468
constexpr uint64_t kBranchJe_6722cb0_c11_67244a1 = 0x67244A1;     // je short 0x67244A1
constexpr uint64_t kBranchJmp_6722cb0_c11_67244a3 = 0x67244A3;    // jmp short 0x67244A3
constexpr uint64_t kBranchJe_6722cb0_c11_67244dc = 0x67244DC;     // je short 0x67244DC
constexpr uint64_t kBranchJmp_6722cb0_c11_67244de = 0x67244DE;    // jmp short 0x67244DE
constexpr uint64_t kBranchJe_6722cb0_c11_6724532 = 0x6724532;     // je short 0x6724532
constexpr uint64_t kBranchJmp_6722cb0_c11_6724534 = 0x6724534;    // jmp short 0x6724534
constexpr uint64_t kBranchJe_6722cb0_c11_6724588 = 0x6724588;     // je short 0x6724588
constexpr uint64_t kBranchJmp_6722cb0_c11_672458a = 0x672458A;    // jmp short 0x672458A
constexpr uint64_t kBranchJe_6722cb0_c11_67245bc = 0x67245BC;     // je short 0x67245BC
constexpr uint64_t kBranchJmp_6722cb0_c11_67245be = 0x67245BE;    // jmp short 0x67245BE
constexpr uint64_t kBranchJe_6722cb0_c11_67245f7 = 0x67245F7;     // je short 0x67245F7
constexpr uint64_t kBranchJmp_6722cb0_c11_67245fa = 0x67245FA;    // jmp short 0x67245FA
constexpr uint64_t kBranchJe_6722cb0_c11_672486f = 0x672486F;     // je 0x672486F
constexpr uint64_t kBranchJmp_6722cb0_c11_6724872 = 0x6724872;    // jmp 0x6724872 (next chunk)
constexpr uint64_t kBranchJe_6722cb0_c11_6724c3b = 0x6724C3B;     // je 0x6724C3B
constexpr uint64_t kBranchJmp_6722cb0_c11_6724c4f = 0x6724C4F;    // jmp 0x6724C4F
constexpr uint64_t kBranchJe_6722cb0_c11_6724a2f = 0x6724A2F;     // je 0x6724A2F
constexpr uint64_t kBranchJmp_6722cb0_c11_6724a43 = 0x6724A43;    // jmp 0x6724A43
constexpr uint64_t kBranchJe_6722cb0_c11_6724b3a = 0x6724B3A;     // je 0x6724B3A
constexpr uint64_t kBranchJmp_6722cb0_c11_6724b4e = 0x6724B4E;    // jmp 0x6724B4E
constexpr uint64_t kBranchJe_6722cb0_c11_6724d3c = 0x6724D3C;     // je 0x6724D3C
constexpr uint64_t kBranchJmp_6722cb0_c11_6724d50 = 0x6724D50;    // jmp 0x6724D50
constexpr uint64_t kBranchJe_6722cb0_c11_6727262 = 0x6727262;     // je 0x6727262
constexpr uint64_t kBranchJmp_6722cb0_c11_6727276 = 0x6727276;    // jmp 0x6727276
constexpr uint64_t kBranchJe_6722cb0_c11_6724f48 = 0x6724F48;     // je 0x6724F48
constexpr uint64_t kBranchJmp_6722cb0_c11_6724f5c = 0x6724F5C;    // jmp 0x6724F5C
constexpr uint64_t kBranchJe_6722cb0_c11_6724e3d = 0x6724E3D;     // je 0x6724E3D
constexpr uint64_t kBranchJmp_6722cb0_c11_6724e51 = 0x6724E51;    // jmp 0x6724E51
constexpr uint64_t kBranchJe_6722cb0_c11_6725053 = 0x6725053;     // je 0x6725053
constexpr uint64_t kBranchJmp_6722cb0_c11_6725067 = 0x6725067;    // jmp 0x6725067
constexpr uint64_t kBranchJe_6722cb0_c11_67250e3 = 0x67250E3;     // je 0x67250E3
constexpr uint64_t kBranchJmp_6722cb0_c11_67250f7 = 0x67250F7;    // jmp 0x67250F7
constexpr uint64_t kBranchJe_6722cb0_c11_6725173 = 0x6725173;     // je 0x6725173
constexpr uint64_t kBranchJmp_6722cb0_c11_6725187 = 0x6725187;    // jmp 0x6725187
constexpr uint64_t kBranchJe_6722cb0_c11_6725203 = 0x6725203;     // je 0x6725203
constexpr uint64_t kBranchJmp_6722cb0_c11_6725217 = 0x6725217;    // jmp 0x6725217
constexpr uint64_t kBranchJe_6722cb0_c11_6725293 = 0x6725293;     // je 0x6725293
constexpr uint64_t kBranchJmp_6722cb0_c11_67252a7 = 0x67252A7;    // jmp 0x67252A7
constexpr uint64_t kBranchJe_6722cb0_c11_6725323 = 0x6725323;     // je 0x6725323
constexpr uint64_t kBranchJmp_6722cb0_c11_6725337 = 0x6725337;    // jmp 0x6725337
constexpr uint64_t kBranchJe_6722cb0_c11_67253b3 = 0x67253B3;     // je 0x67253B3
constexpr uint64_t kBranchJmp_6722cb0_c11_67253c0 = 0x67253C0;    // jmp 0x67253C0
constexpr uint64_t kBranchJe_6722cb0_c11_6725512 = 0x6725512;     // je 0x6725512
constexpr uint64_t kBranchJmp_6722cb0_c11_672551f = 0x672551F;    // jmp 0x672551F
constexpr uint64_t kBranchJe_6722cb0_c11_6725671 = 0x6725671;     // je 0x6725671
constexpr uint64_t kBranchJmp_6722cb0_c11_672567e = 0x672567E;    // jmp 0x672567E
constexpr uint64_t kBranchNext_6722cb0_c11 = 0x6724872;            // fallthrough to next chunk (0x6724872)

// Chunk state passed to the step function of chunk c11/207 (part 12/207, range 0x67230c2..0x6724872, docs/data/native_chunks/6722cb0.tsv line 12).
// Live-in registers at 0x67230c2:
//   r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rdx, rcx, r8, r9 are NOT live-in at 0x67230c2 (dead at entry); they are defined within the chunk.
struct alignas(8) ChunkState_6722cb0_c11 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
};

static_assert(sizeof(ChunkState_6722cb0_c11) == 0x48, "ChunkState_6722cb0_c11 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, r12) == 0x00, "ChunkState_6722cb0_c11 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, r13) == 0x08, "ChunkState_6722cb0_c11 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, r14) == 0x10, "ChunkState_6722cb0_c11 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, r15) == 0x18, "ChunkState_6722cb0_c11 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, rax) == 0x20, "ChunkState_6722cb0_c11 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, rbp) == 0x28, "ChunkState_6722cb0_c11 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, rbx) == 0x30, "ChunkState_6722cb0_c11 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, rdi) == 0x38, "ChunkState_6722cb0_c11 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c11, rsi) == 0x40, "ChunkState_6722cb0_c11 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67230c2, 0x6724872),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the branch target RVA (one of the kBranch* constants) or 0 for fallthrough.
static inline uint64_t sub_6722cb0_chunk_c11(ChunkState_6722cb0_c11& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 11 (0x67230c2..0x6724872). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees in the lift set used by this chunk.
namespace native {
namespace framebuilder {
void sub_aa6580(void* rcx, void* rdx, void* r8);                    // 0xAA6580
void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x678C4C0
void sub_5679db0(void* rcx, void* rdx, void* r8);                   // 0x5679DB0
void sub_67a75d0(void* rcx, void* rdx);                             // 0x67A75D0
void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x678E1D0
void sub_67e23f0(void* rcx);                                        // 0x67E23F0
void sub_678e420(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x678E420
void* sub_5aba5c0(void* rcx);                                       // 0x5ABA5C0
void sub_6791880(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20, void* stack_rsp_28, void* stack_rsp_30); // 0x6791880
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);         // 0x678F640
void sub_6791f20(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20, void* stack_rsp_28); // 0x6791F20
void sub_67e4280(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x67E4280
void sub_67e1990(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20, void* stack_rsp_28, void* stack_rsp_30); // 0x67E1990
void sub_67e1660(void* rcx);                                        // 0x67E1660
void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x6769EE0
void sub_676a670(void* rcx, void* rdx, void* r8);                   // 0x676A670
void sub_6764990(void* rcx, void* rdx);                             // 0x6764990
void sub_6792980(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20); // 0x6792980
void sub_6791420(void* rcx, void* rdx, void* r8, void* r9, void* stack_rsp_20, void* stack_rsp_28, void* stack_rsp_30, void* stack_rsp_38); // 0x6791420
void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9);         // 0x6791AF0
void sub_6760a80(void* rcx, void* r8);                              // 0x6760A80
void sub_6760e60(void* rcx);                                        // 0x6760E60
}
namespace helpers {
void sub_1ef6f90(void* rcx, void* r8);                              // 0x1EF6F90 (boundary)
}
}
