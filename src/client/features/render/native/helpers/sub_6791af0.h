#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791af0, reverse-engineered from the disassembly
// of [0x6791af0, 0x6791d9f), Minecraft Windows 1.26.62.01.
// Fields carry the names/types the code proves; offsets match every observed access.

// State pointed to by rcx (the incoming first argument) — the output/dst state.
#pragma pack(push, 1)
struct sub_6791af0_rcx {
    std::uint64_t field_0x00[2];   // +0x00  W — qword x2, also zeroed wholesale (16 bytes)
    std::uint64_t field_0x10[2];   // +0x10  W — qword x2, also zeroed wholesale (16 bytes)
    std::uint64_t field_0x20[2];   // +0x20  W — 16-byte vector write
    std::uint64_t field_0x30;      // +0x30  W — qword write
    std::uint8_t  field_0x38;      // +0x38  W — byte write (low byte of a dword read from byteSrc)
    std::uint8_t  pad0x39[7];      // +0x39..+0x3F padding
    std::uint16_t field_0x40;      // +0x40  W — word write (word read from wordSrc)
    std::uint8_t  pad0x42[6];      // +0x42..+0x47 padding
    std::uint64_t field_0x48;      // +0x48  W — qword write (pointer read from a3+0x00)
    std::uint8_t  field_0x50;      // +0x50  W — dst base passed to sub_e869ff0 (MoveStruct)
    std::uint8_t  pad0x51[0x77];   // +0x51..+0xC7 padding (dst region of sub_e869ff0)
    std::uint64_t field_0xc8;      // +0xc8  W — qword write (pointer read from a3+0x80)
    std::uint64_t field_0xd0[2];   // +0xd0  W — 16-byte vector write (from a2+0x00)
    std::uint64_t field_0xe0[2];   // +0xe0  W — 16-byte vector write (from a2+0x10)
    std::uint64_t field_0xf0;      // +0xf0  W — qword write (from a2+0x20)
    std::uint64_t field_0xf8;      // +0xf8  W — qword write (from a2+0x28, switch)
    std::uint64_t field_0x100;     // +0x100 W — qword write (from a2+0x30, switch case 3)
    std::uint8_t  field_0x108;     // +0x108 W — 0xFF, then the a2 type byte
    std::uint8_t  pad0x109[7];     // +0x109..+0x10F padding
    std::uint64_t field_0x110[2];  // +0x110 W — 16-byte vector write (from a2+0x40)
    std::uint64_t field_0x120;     // +0x120 W — qword write (from a2+0x50)
    float         field_0x128[16]; // +0x128 W — 16 floats copied from a1+0x00..0x3C (also qword/movups target)
    std::uint8_t  field_0x168;     // +0x168 W — 0xFF, then a1's type byte
};
#pragma pack(pop)

// State pointed to by rdx (the incoming second argument).
#pragma pack(push, 1)
struct sub_6791af0_rdx {
    std::uint64_t field_0x00[2];   // +0x00  R — dword read at +0 (low byte -> field_0x38), 16 floats at +0x00..0x0F, zeroed
    std::uint64_t field_0x10;      // +0x10  R/W — qword read (ecx==2/ecx!=0 paths), then written zero
    float         field_0x18;      // +0x18  R
    float         field_0x1c;      // +0x1c  R
    float         field_0x20;      // +0x20  R
    float         field_0x24;      // +0x24  R
    float         field_0x28;      // +0x28  R
    float         field_0x2c;      // +0x2c  R
    float         field_0x30;      // +0x30  R
    float         field_0x34;      // +0x34  R
    float         field_0x38;      // +0x38  R
    float         field_0x3c;      // +0x3c  R
    std::uint8_t  field_0x40;      // +0x40  R — type byte
};
#pragma pack(pop)

// State pointed to by r8 (the incoming third argument).
#pragma pack(push, 1)
struct sub_6791af0_r8 {
    std::uint64_t field_0x00[2];   // +0x00  R/W — vector read, qword at +8 then zeroed
    std::uint64_t field_0x10[2];   // +0x10  R/W — vector read, then zeroed
    std::uint64_t field_0x20;      // +0x20  R — pointer read
    std::uint64_t field_0x28;      // +0x28  R — pointer read (lea)
    std::uint64_t field_0x30;      // +0x30  R — pointer read (ref-counted)
    std::uint8_t  field_0x38;      // +0x38  R — type byte (0..3 switch)
    std::uint8_t  pad0x39[0x7];
    std::uint64_t field_0x40[2];   // +0x40  R — vector read
    std::uint64_t field_0x50;      // +0x50  R — pointer read
    std::uint8_t  pad0x58[0x28];
    std::uint64_t field_0x80;      // +0x80  R/W — pointer read, then written zero
};
#pragma pack(pop)

// State pointed to by r9 (the incoming fourth argument).
#pragma pack(push, 1)
struct sub_6791af0_r9 {
    std::uint64_t field_0x00;      // +0x00  R — pointer read (-> field_0x48)
    std::uint8_t  field_0x08;      // +0x08  R — address taken (&a3+0x8) passed to sub_e869ff0
    std::uint8_t  pad0x09[0x77];
    std::uint64_t field_0x80;      // +0x80  R/W — pointer read, then written zero
};
#pragma pack(pop)

// State pointed to by rax (loaded from the stack slot [rbp+0x60] = 7th argument).
#pragma pack(push, 1)
struct sub_6791af0_rax {
    std::uint64_t field_0x00;      // +0x00  R — pointer read
    std::uint64_t field_0x08;      // +0x08  R — ref-counted pointer read
    std::uint64_t field_0x10;      // +0x10  R — pointer read
    std::uint64_t field_0x18;      // +0x18  R — ref-counted pointer read
    std::uint64_t field_0x20[2];   // +0x20  R — 16-byte vector read
    std::uint64_t field_0x30;      // +0x30  R — pointer read
};
#pragma pack(pop)

// Frame slot pointed to by rbp (= rsp+0x30).
#pragma pack(push, 1)
struct sub_6791af0_rbp {
    std::uint64_t field_0x00;      // +0x00  W — -2 (frame marker)
    std::uint8_t pad0x08[0x48];
    void* field_0x50;              // +0x50  R — wordSrc (7th stack arg)
    void* field_0x58;              // +0x58  R — byteSrc (ref-counted pointer)
    void* field_0x60;              // +0x60  R — pointer read (the rax state)
};
#pragma pack(pop)

static_assert(offsetof(sub_6791af0_rcx, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_rcx, field_0x10) == 0x10);
static_assert(offsetof(sub_6791af0_rcx, field_0x20) == 0x20);
static_assert(offsetof(sub_6791af0_rcx, field_0x30) == 0x30);
static_assert(offsetof(sub_6791af0_rcx, field_0x38) == 0x38);
static_assert(offsetof(sub_6791af0_rcx, field_0x40) == 0x40);
static_assert(offsetof(sub_6791af0_rcx, field_0x48) == 0x48);
static_assert(offsetof(sub_6791af0_rcx, field_0x50) == 0x50);
static_assert(offsetof(sub_6791af0_rcx, field_0xc8) == 0xc8);
static_assert(offsetof(sub_6791af0_rcx, field_0xd0) == 0xd0);
static_assert(offsetof(sub_6791af0_rcx, field_0xe0) == 0xe0);
static_assert(offsetof(sub_6791af0_rcx, field_0xf0) == 0xf0);
static_assert(offsetof(sub_6791af0_rcx, field_0xf8) == 0xf8);
static_assert(offsetof(sub_6791af0_rcx, field_0x100) == 0x100);
static_assert(offsetof(sub_6791af0_rcx, field_0x108) == 0x108);
static_assert(offsetof(sub_6791af0_rcx, field_0x110) == 0x110);
static_assert(offsetof(sub_6791af0_rcx, field_0x120) == 0x120);
static_assert(offsetof(sub_6791af0_rcx, field_0x128) == 0x128);
static_assert(offsetof(sub_6791af0_rcx, field_0x168) == 0x168);
static_assert(sizeof(sub_6791af0_rcx) == 0x169);

static_assert(offsetof(sub_6791af0_rdx, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_rdx, field_0x10) == 0x10);
static_assert(offsetof(sub_6791af0_rdx, field_0x18) == 0x18);
static_assert(offsetof(sub_6791af0_rdx, field_0x1c) == 0x1c);
static_assert(offsetof(sub_6791af0_rdx, field_0x20) == 0x20);
static_assert(offsetof(sub_6791af0_rdx, field_0x24) == 0x24);
static_assert(offsetof(sub_6791af0_rdx, field_0x28) == 0x28);
static_assert(offsetof(sub_6791af0_rdx, field_0x2c) == 0x2c);
static_assert(offsetof(sub_6791af0_rdx, field_0x30) == 0x30);
static_assert(offsetof(sub_6791af0_rdx, field_0x34) == 0x34);
static_assert(offsetof(sub_6791af0_rdx, field_0x38) == 0x38);
static_assert(offsetof(sub_6791af0_rdx, field_0x3c) == 0x3c);
static_assert(offsetof(sub_6791af0_rdx, field_0x40) == 0x40);
static_assert(sizeof(sub_6791af0_rdx) == 0x41);

static_assert(offsetof(sub_6791af0_r8, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_r8, field_0x10) == 0x10);
static_assert(offsetof(sub_6791af0_r8, field_0x20) == 0x20);
static_assert(offsetof(sub_6791af0_r8, field_0x28) == 0x28);
static_assert(offsetof(sub_6791af0_r8, field_0x30) == 0x30);
static_assert(offsetof(sub_6791af0_r8, field_0x38) == 0x38);
static_assert(offsetof(sub_6791af0_r8, field_0x40) == 0x40);
static_assert(offsetof(sub_6791af0_r8, field_0x50) == 0x50);
static_assert(offsetof(sub_6791af0_r8, field_0x80) == 0x80);
static_assert(sizeof(sub_6791af0_r8) == 0x88);

static_assert(offsetof(sub_6791af0_r9, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_r9, field_0x08) == 0x08);
static_assert(offsetof(sub_6791af0_r9, field_0x80) == 0x80);
static_assert(sizeof(sub_6791af0_r9) == 0x88);

static_assert(offsetof(sub_6791af0_rax, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_rax, field_0x08) == 0x08);
static_assert(offsetof(sub_6791af0_rax, field_0x10) == 0x10);
static_assert(offsetof(sub_6791af0_rax, field_0x18) == 0x18);
static_assert(offsetof(sub_6791af0_rax, field_0x20) == 0x20);
static_assert(offsetof(sub_6791af0_rax, field_0x30) == 0x30);
static_assert(sizeof(sub_6791af0_rax) == 0x38);

static_assert(offsetof(sub_6791af0_rbp, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_rbp, field_0x50) == 0x50);
static_assert(offsetof(sub_6791af0_rbp, field_0x58) == 0x58);
static_assert(offsetof(sub_6791af0_rbp, field_0x60) == 0x60);
static_assert(sizeof(sub_6791af0_rbp) == 0x68);

// Forward declaration of the lifted field-copy callee (native::d3d12::sub_e869ff0).
namespace native { namespace d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} } // namespace

// Signature (x64 Microsoft ABI). Returns void.
// Args: rcx = self, rdx = a1, r8 = a2, r9 = a3,
//       [rsp+0x28] = wordSrc, [rsp+0x30] = byteSrc, [rsp+0x38] = src (rax state).
void sub_6791af0(sub_6791af0_rcx* self, sub_6791af0_rdx* a1, sub_6791af0_r8* a2, sub_6791af0_r9* a3,
                 void* wordSrc, void* byteSrc, sub_6791af0_rax* src);

} // namespace native::helpers
