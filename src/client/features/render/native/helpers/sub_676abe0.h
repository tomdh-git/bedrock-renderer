#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676abe0, reverse-engineered from the disassembly
// of [0x676abe0, 0x676b2ed), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field names are chosen from the
// access pattern; the struct is packed so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

// ---------------------------------------------------------------------------
// base register rax: the ThreadLocalObject frame-data block returned by
// sub_5aba5c0 (ThreadLocalObject<T>::get). This is the object whose various
// pool regions are visited by this function.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_676abe0_rax {
    void* f0;       // +0x00 vtable (read via [rcx] then [rax+0x10] for the alloc thunk)
    void* f8;       // +0x08 read at 0x676b290: mov rax,[rsi+8]
    void* f10;      // +0x10 allocator vtable slot target (read at [rax+0x10] many times)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1F7 padding
    std::uint32_t f1f8;   // +0x1F8 read at 0x676afe3, 0x676afae
    std::uint8_t pad0x1FC[0x4];   // +0x1FC..+0x1FF padding
    void* f200;     // +0x200 pool begin pointer (R/W)
    void* f208;     // +0x208 pool end pointer (R)
    std::uint8_t pad0x210[0xF0];   // +0x210..+0x2FF padding
    std::uint32_t f300;   // +0x300 read at 0x676b0ce, 0x676b0a8
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding
    void* f308;     // +0x308 pool begin pointer (R/W)
    void* f310;     // +0x310 pool end pointer (R)
    std::uint8_t pad0x318[0x258];   // +0x318..+0x56F padding
    std::uint32_t f570;   // +0x570 read at 0x676b1bd
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding
    std::uint64_t f578;   // +0x578 pool begin pointer (R/W)
    void* f580;     // +0x580 pool end pointer (R)
    std::uint8_t f588;   // +0x588 count low byte (read at 0x676b262)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58F padding
    void* f590;      // +0x590 pool write cursor (R/W)
    void* f598;     // +0x598 pool end pointer (R)
    std::uint8_t pad0x5A0[0xA8];   // +0x5A0..+0x647 padding
    std::uint8_t f648;   // +0x648 draw item count low byte
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64F padding
    std::uint32_t f650;  // +0x650 draw item end
    std::uint8_t pad0x654[0xC];   // +0x654..+0x65F padding
    std::uint8_t f660;   // +0x660 box count low byte
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding
    std::uint32_t f668;  // +0x668 box end
    std::uint8_t pad0x66C[0x24];   // +0x66C..+0x68F padding
    std::uint8_t f690;   // +0x690 something count low byte
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding
    void* f698;     // +0x698 pool begin pointer (R/W)
    void* f6a0;     // +0x6A0 pool end pointer (R)
    std::uint8_t pad0x6A8[0x30];   // +0x6A8..+0x6D7 padding
    std::uint32_t f6d8;   // +0x6D8 something count low byte
    std::uint8_t pad0x6DC[0x4];   // +0x6DC..+0x6DF padding
    void* f6e0;      // +0x6E0 pool begin pointer (R/W)
    void* f6e8;     // +0x6E8 pool end pointer (R)
    std::uint8_t pad0x6F0[0x60];   // +0x6F0..+0x74F padding
    std::uint8_t f750;   // +0x750 something count low byte
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    void* f758;      // +0x758 pool begin pointer (R/W)
    void* f760;     // +0x760 pool end pointer (R)
    std::uint32_t f768;   // +0x768 pool begin dword (read at 0x676ad67)
    std::uint8_t pad0x76C[0x4];   // +0x76C..+0x76F padding
    void* f770;      // +0x770 pool write cursor (R/W)
    void* f778;     // +0x778 pool end pointer (R)
    std::uint32_t f780;   // +0x780 region start dword (read at 0x676ac41)
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding
    std::uint32_t f788;  // +0x788 region end
    std::uint8_t pad0x78C[0xCC];   // +0x78C..+0x857 padding
    std::uint32_t f858;  // +0x858 something end (read at 0x676b115, 0x676b149)
    std::uint8_t pad0x85C[0x4];   // +0x85C..+0x85F padding
    void* f860;      // +0x860 pool begin pointer (R/W)
    void* f868;     // +0x868 pool end pointer (R)
    std::uint8_t pad0x870[0x30];   // +0x870..+0x89F padding
    std::uint32_t f8a0;   // +0x8A0 something count dword (read at 0x676aec7, 0x676aef6)
    std::uint8_t pad0x8A4[0x4];   // +0x8A4..+0x8A7 padding
    void* f8a8;      // +0x8A8 pool begin pointer (R/W)
    void* f8b0;     // +0x8B0 pool end pointer (R)
};
#pragma pack(pop)

static_assert(offsetof(sub_676abe0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_676abe0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_676abe0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_676abe0_rax, f1f8) == 0x1f8, "rax+0x1f8");
static_assert(offsetof(sub_676abe0_rax, f200) == 0x200, "rax+0x200");
static_assert(offsetof(sub_676abe0_rax, f208) == 0x208, "rax+0x208");
static_assert(offsetof(sub_676abe0_rax, f300) == 0x300, "rax+0x300");
static_assert(offsetof(sub_676abe0_rax, f308) == 0x308, "rax+0x308");
static_assert(offsetof(sub_676abe0_rax, f310) == 0x310, "rax+0x310");
static_assert(offsetof(sub_676abe0_rax, f570) == 0x570, "rax+0x570");
static_assert(offsetof(sub_676abe0_rax, f578) == 0x578, "rax+0x578");
static_assert(offsetof(sub_676abe0_rax, f580) == 0x580, "rax+0x580");
static_assert(offsetof(sub_676abe0_rax, f588) == 0x588, "rax+0x588");
static_assert(offsetof(sub_676abe0_rax, f590) == 0x590, "rax+0x590");
static_assert(offsetof(sub_676abe0_rax, f598) == 0x598, "rax+0x598");
static_assert(offsetof(sub_676abe0_rax, f648) == 0x648, "rax+0x648");
static_assert(offsetof(sub_676abe0_rax, f650) == 0x650, "rax+0x650");
static_assert(offsetof(sub_676abe0_rax, f660) == 0x660, "rax+0x660");
static_assert(offsetof(sub_676abe0_rax, f668) == 0x668, "rax+0x668");
static_assert(offsetof(sub_676abe0_rax, f690) == 0x690, "rax+0x690");
static_assert(offsetof(sub_676abe0_rax, f698) == 0x698, "rax+0x698");
static_assert(offsetof(sub_676abe0_rax, f6a0) == 0x6a0, "rax+0x6a0");
static_assert(offsetof(sub_676abe0_rax, f6d8) == 0x6d8, "rax+0x6d8");
static_assert(offsetof(sub_676abe0_rax, f6e0) == 0x6e0, "rax+0x6e0");
static_assert(offsetof(sub_676abe0_rax, f6e8) == 0x6e8, "rax+0x6e8");
static_assert(offsetof(sub_676abe0_rax, f750) == 0x750, "rax+0x750");
static_assert(offsetof(sub_676abe0_rax, f758) == 0x758, "rax+0x758");
static_assert(offsetof(sub_676abe0_rax, f760) == 0x760, "rax+0x760");
static_assert(offsetof(sub_676abe0_rax, f768) == 0x768, "rax+0x768");
static_assert(offsetof(sub_676abe0_rax, f770) == 0x770, "rax+0x770");
static_assert(offsetof(sub_676abe0_rax, f778) == 0x778, "rax+0x778");
static_assert(offsetof(sub_676abe0_rax, f780) == 0x780, "rax+0x780");
static_assert(offsetof(sub_676abe0_rax, f788) == 0x788, "rax+0x788");
static_assert(offsetof(sub_676abe0_rax, f858) == 0x858, "rax+0x858");
static_assert(offsetof(sub_676abe0_rax, f860) == 0x860, "rax+0x860");
static_assert(offsetof(sub_676abe0_rax, f868) == 0x868, "rax+0x868");
static_assert(offsetof(sub_676abe0_rax, f8a0) == 0x8a0, "rax+0x8a0");
static_assert(offsetof(sub_676abe0_rax, f8a8) == 0x8a8, "rax+0x8a8");
static_assert(offsetof(sub_676abe0_rax, f8b0) == 0x8b0, "rax+0x8b0");
static_assert(sizeof(sub_676abe0_rax) >= 0x8b1, "rax sizeof lower bound");

// ---------------------------------------------------------------------------
// base register r9: argument a3 (item/transform record base). Fields at
// +0x00 (16-byte block), +0x10..+0x47 (item record), +0x80 (box flag byte).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_676abe0_r9 {
    std::uint64_t f0[2];   // +0x00: 16-byte block (copied to dst +0x00)
    std::uint32_t f10;     // +0x10: uint32 field
    std::uint8_t f14;      // +0x14: byte field
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding
    float f18;             // +0x18: float
    float f1c;             // +0x1c: float
    float f20;             // +0x20: float
    float f24;             // +0x24: float
    std::uint64_t f28[2];  // +0x28: 16-byte block
    std::uint64_t f38[2];  // +0x38: 16-byte block (+0x47 access overlaps this field)
    std::uint8_t pad0x48[0x38];
    void* f80;      // +0x80: box flag/qword (written at 0x676ad48)
};
#pragma pack(pop)

static_assert(offsetof(sub_676abe0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_676abe0_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_676abe0_r9, f14) == 0x14, "r9+0x14");
static_assert(offsetof(sub_676abe0_r9, f18) == 0x18, "r9+0x18");
static_assert(offsetof(sub_676abe0_r9, f1c) == 0x1c, "r9+0x1c");
static_assert(offsetof(sub_676abe0_r9, f20) == 0x20, "r9+0x20");
static_assert(offsetof(sub_676abe0_r9, f24) == 0x24, "r9+0x24");
static_assert(offsetof(sub_676abe0_r9, f28) == 0x28, "r9+0x28");
static_assert(offsetof(sub_676abe0_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_676abe0_r9, f80) == 0x80, "r9+0x80");
static_assert(sizeof(sub_676abe0_r9) >= 0x81, "r9 sizeof lower bound");

// ---------------------------------------------------------------------------
// base register r8: argument a4 (optional box record base). Fields at +0x00,
// +0x08 (byte), +0x80 (qword, cleared after copy).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_676abe0_r8 {
    void* f0;     // +0x00: qword copied to dst+0x00
    std::uint8_t f8;   // +0x08: byte read for dst+0x8 src+0x8 setup
    std::uint8_t pad0x09[0x77];
    void* f80;    // +0x80: qword R/W, read then written 0
};
#pragma pack(pop)

static_assert(offsetof(sub_676abe0_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_676abe0_r8, f8) == 0x8, "r8+0x8");
static_assert(offsetof(sub_676abe0_r8, f80) == 0x80, "r8+0x80");
static_assert(sizeof(sub_676abe0_r8) >= 0x88, "r8 sizeof lower bound");

// ---------------------------------------------------------------------------
// base register rbp: stack frame. Positive offsets are saved state; negative
// offsets are accessed via the frame base at [rsp+0x80], so we declare them as
// fields at positive offsets from a local struct base that sits at rbp-0x58.
// Layout (offsets relative to the local frame base = rbp-0x58):
//   +0x00  tag cookie qword  (rbp-0x58)
//   +0x08  0x80 qword        (rbp-0x50)
//   +0x10  ax result         (rbp-0x48)
//   +0x18  ax result         (rbp-0x46)
//   +0x20  ax result         (rbp-0x40? not used)
//   +0x28  ax result         (rbp-0x30)
//   +0x30  ax result         (rbp-0x2e)
//   +0x38  ax result         (rbp-0x2c)
//   +0x40  ax result         (rbp-0x22)
//   +0x48  ax result         (rbp-0x18)
//   +0x50  ax result         (rbp-0x1c)
//   +0x58  ax result         (rbp-0x16)
//   +0x60  ax result         (rbp-0x10? not used)
//   +0x68  ax result         (rbp-4)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_676abe0_frame_locals {
    std::uint64_t tagCookie;     // +0x00  rbp-0x58
    std::uint64_t slot0x80;      // +0x08  rbp-0x50
    std::uint16_t local48;       // +0x10  rbp-0x48
    std::uint16_t local46;       // +0x18  rbp-0x46
    std::uint8_t  pad0x1a[0xe];
    std::uint16_t local30;       // +0x28  rbp-0x30
    std::uint16_t local2e;       // +0x30  rbp-0x2e
    std::uint16_t local2c;       // +0x38  rbp-0x2c
    std::uint16_t local22;       // +0x40  rbp-0x22
    std::uint16_t local18;       // +0x48  rbp-0x18
    std::uint16_t local1c;       // +0x50  rbp-0x1c
    std::uint16_t local16;       // +0x58  rbp-0x16
    std::uint8_t  pad0x5c[0x8];
    std::uint16_t local4;        // +0x68  rbp-4
};
#pragma pack(pop)

// rbp+ offsets (saved state above the frame base)
#pragma pack(push, 1)
struct sub_676abe0_rbp {
    std::uint64_t f0[2];   // +0x00 zeroed
    std::uint64_t f10[2];  // +0x10 zeroed
    std::uint64_t f20[2];  // +0x20 zeroed
    std::uint64_t f30[2];  // +0x30 zeroed, later written at 0x676b0dc (ax)
    std::uint64_t f40[2];  // +0x40 zeroed
    std::uint64_t f50[2];  // +0x50 zeroed
    std::uint64_t f60[2];  // +0x60 zeroed
    std::uint8_t pad0x70[0x7];
    std::uint8_t f77;      // +0x77: alloc thunk result byte (reloaded before each indirect call)
    std::uint64_t f78;     // +0x78: sentinel -2
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;     // +0xd0: r8 copy (a4) reloaded at 0x676acb0
    std::uint64_t fd8;     // +0xd8: rdi copy (dst2) reloaded at 0x676ad9f
    std::uint64_t fe0;     // +0xe0: rdi copy (dst3) reloaded at 0x676ae78
    std::uint64_t fe8;     // +0xe8: rdi copy (dst4) reloaded at 0x676afd4
    std::uint64_t ff0;     // +0xf0: rdi copy (dst5) reloaded at 0x676b1b6
    sub_676abe0_frame_locals locals;  // at rbp-0x58 via negative offsets
};
#pragma pack(pop)

static_assert(offsetof(sub_676abe0_rbp, f0) == 0x0, "rbp+0x0");
static_assert(offsetof(sub_676abe0_rbp, f10) == 0x10, "rbp+0x10");
static_assert(offsetof(sub_676abe0_rbp, f20) == 0x20, "rbp+0x20");
static_assert(offsetof(sub_676abe0_rbp, f30) == 0x30, "rbp+0x30");
static_assert(offsetof(sub_676abe0_rbp, f40) == 0x40, "rbp+0x40");
static_assert(offsetof(sub_676abe0_rbp, f50) == 0x50, "rbp+0x50");
static_assert(offsetof(sub_676abe0_rbp, f60) == 0x60, "rbp+0x60");
static_assert(offsetof(sub_676abe0_rbp, f77) == 0x77, "rbp+0x77");
static_assert(offsetof(sub_676abe0_rbp, f78) == 0x78, "rbp+0x78");
static_assert(offsetof(sub_676abe0_rbp, fd0) == 0xd0, "rbp+0xd0");
static_assert(offsetof(sub_676abe0_rbp, fd8) == 0xd8, "rbp+0xd8");
static_assert(offsetof(sub_676abe0_rbp, fe0) == 0xe0, "rbp+0xe0");
static_assert(offsetof(sub_676abe0_rbp, fe8) == 0xe8, "rbp+0xe8");
static_assert(offsetof(sub_676abe0_rbp, ff0) == 0xf0, "rbp+0xf0");
static_assert(sizeof(sub_676abe0_rbp) >= 0xf8, "rbp sizeof lower bound");

// ---------------------------------------------------------------------------
// Forward declarations for callees (lift-set: called directly; boundary:
// indirect through data slot or declared extern "C").
// ---------------------------------------------------------------------------

// sub_5aba5c0 (ThreadLocalObject<T>::get): this in RCX, returns RAX = &node->value.
void* sub_5aba5c0(void* self);

// sub_675f3b0 (DrawItem pool +0x780 push): RCX = pool+0x780, RDX = source item.
void sub_675f3b0(void* pool, void* item);

// sub_675fb30 (DrawItem pool +0x648 push): RCX = pool+0x648, RDX = source item.
void sub_675fb30(void* pool, void* item);

// sub_6762270 (DrawItem pool +0x660 push): RCX = pool+0x660, RDX = box record.
void sub_6762270(void* pool, void* boxRecord);

// sub_6760710 (vector insert): RCX = vector, RDX = position, R8 = value.
void* sub_6760710(void* vector, void* position, void* value);

// sub_6760a80 (vector insert 0x58 item): RCX = vector, RDX = position, R8 = item.
void* sub_6760a80(void* vector, void* position, void* item);

// sub_6760e60 (buffer grow by 1): RCX = buffer descriptor {begin,end,cap}, RDX = insert point.
void sub_6760e60(void* self, void* a1);

// sub_e869ff0 (element copy): RCX = dst+8, RDX = src+8 (after dst[0]=src[0]).
void sub_e869ff0(void* dst, void* src);

// sub_eec6ec0 (memcpy thunk): RCX = dst, RDX = src, R8 = n, returns RAX = dst.
void* sub_eec6ec0(void* dst, const void* src, std::uintptr_t n);

// sub_5aba6d0 (fallback path): RCX = frame block, RDX = old end, R8 = &tag cookie.
void sub_5aba6d0(void* frame, void* oldEnd, void* tagCookie);

// sub_1ef6f90 (STL boundary): RCX = base, R8 = value; inserts into a sorted vector.
void sub_1ef6f90(void* base, void* value);

// sub_6764990 (small vector copy 0x30): RCX = dst, RDX = src.
void sub_6764990(void* dst, void* src);

// sub_6765870 (pool push at +0x588): RCX = pool+0x588, R8 = value.
void sub_6765870(void* pool, void* value);

// Indirect calls through data slot 0xF99FFA0 resolve to sub_eea6040 (the game's
// alloc-thunk dispatcher). Each is called as reinterpret_cast<Fn>(rax)(args)
// where rax = *(void**)(gameData<void*>(0x1233E1B0) + 0x10).
using AllocThunkFn = void* (__cdecl*)(void*, std::uintptr_t);

// Signature (x64 Microsoft ABI): RCX = self (ThreadLocalObject), RDX = a2 (item for pool push),
// R8 = a3, R9 = a4. The function reads [rbp+0xD0..0xF0] which correspond to
// 5th-8th stack parameters (shadow space + args).
uintptr_t sub_676abe0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers