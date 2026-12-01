#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67bcc80, reverse-engineered from the disassembly
// of [0x67bcc80, 0x67bd1a5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// ---------------------------------------------------------------------------
// Base register rcx = self (ThreadLocalObject this, passed to sub_5aba5c0).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_self {
    std::uint8_t pad0x00[0x8];
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_self, pad0x00) == 0x0, "self+0x0");
static_assert(sizeof(sub_67bcc80_self) >= 0x8, "self sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rsi = state object returned by sub_5aba5c0.
// Contains multiple ring buffers and pools for draw item construction.
// Offsets match the exact access pattern in the disassembly.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_state {
    std::uint8_t pad0x00[0x8];                    // +0x00..+0x07
    std::uint64_t buf200_begin;                   // +0x08: std::uint64_t R/RW (R/W cited: 0x67bd148:R, 0x67bd164:RW)
    std::uint64_t buf200_end;                     // +0x10: std::uint64_t R    (R/W cited: 0x67bd150:R)
    std::uint8_t pad0x18[0x570];                  // +0x18..+0x587
    std::uint8_t buf1_sentinel0;                  // +0x588: std::uint8_t R    (R/W cited: 0x67bcd3c:R, 0x67bcd6b:R)
    std::uint8_t pad0x589[0x7];                   // +0x589..+0x58f
    std::uint64_t buf1_end;                       // +0x590: std::uint64_t R/RW (R/W cited: 0x67bcd02:R, 0x67bcd32:RW, 0x67bcd65:R)
    std::uint8_t buf1_cap_sentinel;               // +0x598: std::uint8_t R    (R/W cited: 0x67bcd09:R)
    std::uint8_t pad0x599[0x97];                  // +0x599..+0x62f
    std::uint8_t buf4_sentinel0;                  // +0x630: std::uint8_t R    (R/W cited: 0x67bcffc:R, 0x67bd02b:R)
    std::uint8_t pad0x631[0x7];                   // +0x631..+0x637
    std::uint64_t buf4_end;                       // +0x638: std::uint64_t R/RW (R/W cited: 0x67bcfde:R, 0x67bcff2:RW, 0x67bd025:R)
    std::uint8_t buf4_cap_sentinel;               // +0x640: std::uint8_t R    (R/W cited: 0x67bcfe5:R)
    std::uint8_t pad0x641[0x7];                   // +0x641..+0x647
    std::uint32_t buf5_begin;                     // +0x648: std::uint32_t R    (R/W cited: 0x67bd041:R, 0x67bd08c:R)
    std::uint8_t pad0x64c[0x4];                   // +0x64c..+0x64f
    std::uint32_t buf5_end;                       // +0x650: std::uint32_t R    (R/W cited: 0x67bd086:R)
    std::uint8_t pad0x654[0x3c];                  // +0x654..+0x68f
    std::uint8_t buf6_sentinel0;                  // +0x690: std::uint8_t R    (R/W cited: 0x67bcf73:R, 0x67bcfb7:R)
    std::uint8_t pad0x691[0x7];                   // +0x691..+0x697
    std::uint64_t buf6_end;                       // +0x698: std::uint64_t R/RW (R/W cited: 0x67bcf53:R, 0x67bcf69:RW, 0x67bcfb1:R)
    std::uint8_t buf6_cap_sentinel;               // +0x6a0: std::uint8_t R    (R/W cited: 0x67bcf5a:R)
    std::uint8_t pad0x6a1[0xaf];                  // +0x6a1..+0x74f
    std::uint8_t buf2_sentinel0;                  // +0x750: std::uint8_t R    (R/W cited: 0x67bceef:R, 0x67bcf1e:R)
    std::uint8_t pad0x751[0x7];                   // +0x751..+0x757
    std::uint64_t buf2_end;                       // +0x758: std::uint64_t R/RW (R/W cited: 0x67bce82:R, 0x67bcee5:RW, 0x67bcf18:R)
    std::uint8_t buf2_cap_sentinel;               // +0x760: std::uint8_t R    (R/W cited: 0x67bce89:R)
    std::uint8_t pad0x761[0x7];                   // +0x761..+0x767
    std::uint8_t buf3_sentinel0;                  // +0x768: std::uint8_t R    (R/W cited: 0x67bcde3:R, 0x67bce1c:R)
    std::uint8_t pad0x769[0x7];                   // +0x769..+0x76f
    std::uint64_t buf3_end;                       // +0x770: std::uint64_t R/RW (R/W cited: 0x67bcd99:R, 0x67bcdd6:RW, 0x67bce16:R)
    std::uint8_t buf3_cap_sentinel;               // +0x778: std::uint8_t R    (R/W cited: 0x67bcda0:R)
    std::uint8_t pad0x779[0x7];                   // +0x779..+0x77f
    std::uint32_t pool1_begin;                    // +0x780: std::uint32_t R    (R/W cited: 0x67bce31:R, 0x67bce54:R)
    std::uint8_t pad0x784[0x4];                   // +0x784..+0x787
    std::uint32_t pool1_end;                      // +0x788: std::uint32_t R    (R/W cited: 0x67bce4e:R)
    std::uint8_t pad0x78c[0x114];                 // +0x78c..+0x89f
    std::uint8_t buf7_sentinel0;                  // +0x8a0: std::uint8_t R    (R/W cited: 0x67bd121:R)
    std::uint8_t pad0x8a1[0x7];                   // +0x8a1..+0x8a7
    std::uint64_t buf7_end;                       // +0x8a8: std::uint64_t R/RW (R/W cited: 0x67bd0c1:R, 0x67bd0d7:RW, 0x67bd11b:R)
    std::uint8_t buf7_cap_sentinel;               // +0x8b0: std::uint8_t R    (R/W cited: 0x67bd0c8:R)
};
#pragma pack(pop)

// Static asserts for state fields (offsetof checks for liftcheck)
static_assert(offsetof(sub_67bcc80_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_67bcc80_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_67bcc80_state, buf1_sentinel0) == 0x588, "state+0x588");
static_assert(offsetof(sub_67bcc80_state, buf1_end) == 0x590, "state+0x590");
static_assert(offsetof(sub_67bcc80_state, buf1_cap_sentinel) == 0x598, "state+0x598");
static_assert(offsetof(sub_67bcc80_state, buf4_sentinel0) == 0x630, "state+0x630");
static_assert(offsetof(sub_67bcc80_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_67bcc80_state, buf4_cap_sentinel) == 0x640, "state+0x640");
static_assert(offsetof(sub_67bcc80_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_67bcc80_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_67bcc80_state, buf6_sentinel0) == 0x690, "state+0x690");
static_assert(offsetof(sub_67bcc80_state, buf6_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_67bcc80_state, buf6_cap_sentinel) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_67bcc80_state, buf2_sentinel0) == 0x750, "state+0x750");
static_assert(offsetof(sub_67bcc80_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_67bcc80_state, buf2_cap_sentinel) == 0x760, "state+0x760");
static_assert(offsetof(sub_67bcc80_state, buf3_sentinel0) == 0x768, "state+0x768");
static_assert(offsetof(sub_67bcc80_state, buf3_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_67bcc80_state, buf3_cap_sentinel) == 0x778, "state+0x778");
static_assert(offsetof(sub_67bcc80_state, pool1_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_67bcc80_state, pool1_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_67bcc80_state, buf7_sentinel0) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_67bcc80_state, buf7_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_67bcc80_state, buf7_cap_sentinel) == 0x8b0, "state+0x8b0");
static_assert(sizeof(sub_67bcc80_state) >= 0x8b1, "state sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r14 = destination element inside buffer3 (0x88-byte element).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_rdx {
    std::uint64_t f0;         // +0x00: qword W  (R/W cited: 0x67bcdac:W)
    std::uint8_t  pad0x08[0x78];
    std::uint64_t f80;        // +0x80: qword W  (R/W cited: 0x67bcdc4:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67bcc80_rdx, f80) == 0x80, "rdx+0x80");
static_assert(sizeof(sub_67bcc80_rdx) >= 0x88, "rdx sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rbx = source element (0x58-byte element variant).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_r8 {
    std::uint64_t f0[2];      // +0x00: 16-byte block R  (R/W cited: 0x67bcda9:R, 0x67bce98:R, 0x67bd074:R, 0x67bd0af:R)
    // +0x08: byte R  (R/W cited: 0x67bcdb3:R)  [subsumed by f0[1]]
    std::uint32_t f10;        // +0x10: u32 R  (R/W cited: 0x67bce92:R)
    std::uint8_t  f14;        // +0x14: u8 R  (R/W cited: 0x67bce9e:R)
    std::uint8_t  pad0x15[0x3];
    float         f18;        // +0x18: float R  (R/W cited: 0x67bcea5:R)
    float         f1c;        // +0x1c: float R  (R/W cited: 0x67bceaf:R)
    float         f20;        // +0x20: float R  (R/W cited: 0x67bceb9:R)
    float         f24;        // +0x24: float R  (R/W cited: 0x67bcec3:R)
    std::uint64_t f28[2];     // +0x28: 16-byte block R  (R/W cited: 0x67bcecd:R)
    std::uint64_t f38[2];     // +0x38: 16-byte block R  (R/W cited: 0x67bced1:R)
    // +0x47: 16-byte block R  (R/W cited: 0x67bced5:R)  [subsumed by f38[1]]
    std::uint8_t  pad0x48[0x38];
    std::uint64_t f80;        // +0x80: qword R/W (R/W cited: 0x67bcdbd:R, 0x67bcdcb:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_67bcc80_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_67bcc80_r8, f14) == 0x14, "r8+0x14");
static_assert(offsetof(sub_67bcc80_r8, f18) == 0x18, "r8+0x18");
static_assert(offsetof(sub_67bcc80_r8, f1c) == 0x1c, "r8+0x1c");
static_assert(offsetof(sub_67bcc80_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_67bcc80_r8, f24) == 0x24, "r8+0x24");
static_assert(offsetof(sub_67bcc80_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_67bcc80_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_67bcc80_r8, f80) == 0x80, "r8+0x80");
static_assert(sizeof(sub_67bcc80_r8) >= 0x88, "r8 sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r9 = destination for 0x58-byte element copies (buffer2).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_r9 {
    std::uint64_t f0[2];      // +0x00: 16-byte block R/W  (R/W cited: 0x67bce9b:W, 0x67bcf63:R, 0x67bcf66:W, ...)
    std::uint8_t  f10;        // +0x10: u8 W  (R/W cited: 0x67bce95:W)
    std::uint8_t  pad0x11[0x3];
    std::uint8_t  f14;        // +0x14: u8 W  (R/W cited: 0x67bcea2:W)
    std::uint8_t  pad0x15[0x3];
    float         f18;        // +0x18: float W  (R/W cited: 0x67bceaa:W)
    float         f1c;        // +0x1c: float W  (R/W cited: 0x67bceb4:W)
    float         f20;        // +0x20: float W  (R/W cited: 0x67bcebe:W)
    float         f24;        // +0x24: float W  (R/W cited: 0x67bcec8:W)
    std::uint64_t f28[2];     // +0x28: 16-byte block W  (R/W cited: 0x67bced9:W)
    std::uint64_t f38[2];     // +0x38: 16-byte block W  (R/W cited: 0x67bcedd:W)
    // +0x47: 16-byte block W  (R/W cited: 0x67bcee1:W)  [subsumed by f38[1]]
    std::uint8_t  pad0x48[0xf];
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_67bcc80_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_67bcc80_r9, f14) == 0x14, "r9+0x14");
static_assert(offsetof(sub_67bcc80_r9, f18) == 0x18, "r9+0x18");
static_assert(offsetof(sub_67bcc80_r9, f1c) == 0x1c, "r9+0x1c");
static_assert(offsetof(sub_67bcc80_r9, f20) == 0x20, "r9+0x20");
static_assert(offsetof(sub_67bcc80_r9, f24) == 0x24, "r9+0x24");
static_assert(offsetof(sub_67bcc80_r9, f28) == 0x28, "r9+0x28");
static_assert(offsetof(sub_67bcc80_r9, f38) == 0x38, "r9+0x38");
static_assert(sizeof(sub_67bcc80_r9) >= 0x57, "r9 sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rax (reused) = the game data object at [0x1233E1B0] (vtable).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_gameData {
    void* f0;   // +0x00: vtable pointer R  (R/W cited: multiple)
    void* f8;   // +0x08: vtable          R/RW (R/W cited: multiple)
    void* f10;  // +0x10: vtable slot 2   R  (R/W cited: multiple)
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_gameData, f0) == 0x0, "gameData+0x0");
static_assert(offsetof(sub_67bcc80_gameData, f8) == 0x8, "gameData+0x8");
static_assert(offsetof(sub_67bcc80_gameData, f10) == 0x10, "gameData+0x10");
static_assert(sizeof(sub_67bcc80_gameData) >= 0x18, "gameData sizeof lower bound");

// ---------------------------------------------------------------------------
// Frame locals (rbp-relative scratch).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bcc80_frame {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57
    std::uint16_t count1;         // +0x58: u16 W  (R/W cited: 0x67bcd7c:W)  [actually at rbp-0xE]
    std::uint8_t pad0x5a[0x1d];   // +0x5a..+0x76
    std::uint8_t stateByte;       // +0x77: u8 R/W (R/W cited: 0x67bccff:W, 0x67bcd5a:R, ...)
    std::uint64_t scratch78;      // +0x78: u64 W  (R/W cited: 0x67bcc95:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf
    std::int64_t  scratchD0;      // +0xd0: scratch slot (a5)
    std::int64_t  scratchD8;      // +0xd8: scratch slot (a6)
    std::int64_t  scratchE0;      // +0xe0: scratch slot (a7)
    std::int64_t  scratchE8;      // +0xe8: scratch slot (a8)
    std::int64_t  scratchF0;      // +0xf0: scratch slot (a9)
};
#pragma pack(pop)
static_assert(offsetof(sub_67bcc80_frame, count1) == 0x58, "frame+0x58");  // actually rbp-0xE but frame base is rbp
static_assert(offsetof(sub_67bcc80_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_67bcc80_frame, scratchD0) == 0xd0, "frame+0xd0");
static_assert(offsetof(sub_67bcc80_frame, scratchD8) == 0xd8, "frame+0xd8");
static_assert(offsetof(sub_67bcc80_frame, scratchE0) == 0xe0, "frame+0xe0");
static_assert(offsetof(sub_67bcc80_frame, scratchE8) == 0xe8, "frame+0xe8");
static_assert(offsetof(sub_67bcc80_frame, scratchF0) == 0xf0, "frame+0xf0");

// ---------------------------------------------------------------------------
// Callees (lift set, called through their native symbols).
// ---------------------------------------------------------------------------
void* sub_5aba5c0(void* self);                           // 0x5ABA5C0 ThreadLocalObject<T>::get
void* sub_6764990(void* a0, void* a1);                   // 0x6764990 buffer1 push (0x30 element)
uintptr_t sub_6765870(void* a0, void* a1, void* a2);     // 0x6765870 buffer1 full insert
void* sub_6760710(void* a0, void* a1, void* a2);         // 0x6760710 buffer3 vector insert
void* sub_675f3b0(void* a0, void* a1);                   // 0x675F3B0 pool1 push
void* sub_6760a80(void* a0, void* a1, void* a2);         // 0x6760A80 buffer2 vector insert
void* sub_1ef6f90(void* a0, void* a1, void* a2);         // 0x1EF6F90 boundary=stl (vector insert for u16 buffers)
void* sub_14db710(void* a0, void* a1, void* a2);         // 0x14DB710 boundary=stl (vector insert for u32 buffer)
void* sub_675fb30(void* a0, void* a1);                   // 0x675FB30 buffer5 push (0x48 element)
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t n);  // 0xEEC6EC0 memcpy thunk
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);          // 0x5ABA6D0 boundary=stl (vector insert for buf200)

// sub_e869ff0 (0xE869FF0) element copy, lifted in d3d12 (namespace native::d3d12).
namespace native { namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} }

// Guarded indirect call through the vtable slot of the game data object at [0x1233E1B0].
//   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<b>; call qword ptr [0xF99FFA0]
// Returns al. The value in RAX is the vtable slot-2 function pointer; call it with (obj, b).
static inline uint8_t callVTableSlot2(void* obj, uint8_t b) {
    auto gd = reinterpret_cast<sub_67bcc80_gameData*>(obj);
    auto vt = reinterpret_cast<void**>(gd->f0);
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);
}

// Copies one 0x58-byte element from src to dst, matching the movups/movss sequence.
static inline void copyElement0x58(sub_67bcc80_r9* dst, const sub_67bcc80_r8* src) {
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28[0] = src->f28[0];
    dst->f28[1] = src->f28[1];
    dst->f38[0] = src->f38[0];
    dst->f38[1] = src->f38[1];
}

// Copies one 2-byte (u16) item to the u16 buffer.
static inline void pushU16(void* bufEnd, uint16_t v) {
    *reinterpret_cast<uint16_t*>(bufEnd) = v;
}

// Copies one 4-byte (u32) item to the u32 buffer.
static inline void pushU32(void* bufEnd, uint32_t v) {
    *reinterpret_cast<uint32_t*>(bufEnd) = v;
}

// ---------------------------------------------------------------------------
// Signature (x64 Microsoft ABI). rcx=self, rdx=a2, r8=a3, r9=a4, plus five
// stack-passed pointer arguments a5..a9 read at [rbp+0xD0]..[rbp+0xF0].
// Return value in rax (final stateByte).
// Prologue cited: 0x67bcc80 push rbp; 0x67bcc81 push r14; 0x67bcc83 push rsi;
// 0x67bcc84 push rdi; 0x67bcc85 push rbx; 0x67bcc86 sub rsp,0x100; 0x67bcc8d lea rbp,[rsp+0x80]
// ---------------------------------------------------------------------------
uintptr_t sub_67bcc80(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9);

} // namespace native::helpers