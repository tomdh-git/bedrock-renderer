#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4df6a90, reverse-engineered from the disassembly
// of [0x4df6a90, 0x4df6cab), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderController {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* texturePtr;             // +0x38: void* R // vtable-call slot(s) slot 7,slot 10  (R/W cited: 0x4df6b78:R, 0x4df6bb4:R)
    std::uint8_t pad0x40[0x10];   // +0x40..+0x4f padding (no observed access)
    std::uint64_t textureSize;    // +0x50: std::uint64_t R  (R/W cited: 0x4df6b6d:R, 0x4df6ba9:R)
    std::uint8_t pad0x58[0x200];  // +0x58..+0x257 padding (no observed access)
    std::uint32_t flags;          // +0x258: std::uint32_t R  (R/W cited: 0x4df6ab4:R)
    std::uint8_t hasDefaultTex;   // +0x25C: std::uint8_t R  (R/W cited: 0x4df6aab:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct TextureSet {
    std::uint64_t defaultTexture; // +0x00: std::uint64_t R  (R/W cited: 0x4df6aa3:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint64_t glintTexture;   // +0x40: std::uint64_t R  (R/W cited: 0x4df6ada:R, 0x4df6b4d:R, 0x4df6b81:R)
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding (no observed access)
    std::uint64_t multitexture;   // +0x50: std::uint64_t R  (R/W cited: 0x4df6b66:R, 0x4df6ba2:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct MaterialData {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding (no observed access)
    void* namePtr;                // +0x08: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x4df6aec:R, 0x4df6afc:R, 0x4df6b8f:R, 0x4df6b9c:R, 0x4df6c4b:R, 0x4df6c73:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t nameLength;     // +0x20: std::uint64_t R  (R/W cited: 0x4df6ae1:R, 0x4df6af5:R, 0x4df6b88:R, 0x4df6b95:R, 0x4df6c44:R, 0x4df6c6c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: std::uint8_t W  (R/W cited: 0x4df6b10:W, 0x4df6bcb:W, 0x4df6bfc:W, 0x4df6c18:W)
    std::uint8_t pad0x21[0xf];    // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;             // +0x30: std::uint8_t R/W  (R/W cited: 0x4df6c55:W, 0x4df6c7d:W, 0x4df6c89:R)
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;             // +0x38: std::uint8_t R/W  (R/W cited: 0x4df6b06:W, 0x4df6b0b:R, 0x4df6bc1:W, 0x4df6bc6:R, 0x4df6bf2:W, 0x4df6bf7:R, 0x4df6c0e:W, 0x4df6c13:R, 0x4df6c3f:W, 0x4df6c67:W, 0x4df6c8e:R)
    std::uint8_t pad0x39[0x7];    // +0x39..+0x3f padding (no observed access)
    void* cookie;                 // +0x40: void* R/W // vtable-call slot(s) slot 7,slot 10  (R/W cited: 0x4df6a9e:W, 0x4df6b30:R, 0x4df6c9d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderController, texturePtr) == 0x38, "sub_0x4df6a90 rcx+0x38 field");
static_assert(offsetof(RenderController, textureSize) == 0x50, "sub_0x4df6a90 rcx+0x50 field");
static_assert(offsetof(RenderController, flags) == 0x258, "sub_0x4df6a90 rcx+0x258 field");
static_assert(offsetof(RenderController, hasDefaultTex) == 0x25c, "sub_0x4df6a90 rcx+0x25c field");
static_assert(sizeof(RenderController) >= 0x25d, "sub_0x4df6a90 rcx sizeof lower bound");

static_assert(offsetof(TextureSet, defaultTexture) == 0x0, "sub_0x4df6a90 rdx+0x0 field");
static_assert(offsetof(TextureSet, glintTexture) == 0x40, "sub_0x4df6a90 rdx+0x40 field");
static_assert(offsetof(TextureSet, multitexture) == 0x50, "sub_0x4df6a90 rdx+0x50 field");
static_assert(sizeof(TextureSet) >= 0x58, "sub_0x4df6a90 rdx sizeof lower bound");

static_assert(offsetof(MaterialData, namePtr) == 0x8, "sub_0x4df6a90 r8+0x8 field");
static_assert(offsetof(MaterialData, nameLength) == 0x20, "sub_0x4df6a90 r8+0x20 field");
static_assert(sizeof(MaterialData) >= 0x28, "sub_0x4df6a90 r8 sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x4df6a90 rsp+0x20 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "sub_0x4df6a90 rsp+0x30 field");
static_assert(offsetof(StackFrame, f38) == 0x38, "sub_0x4df6a90 rsp+0x38 field");
static_assert(offsetof(StackFrame, cookie) == 0x40, "sub_0x4df6a90 rsp+0x40 field");
static_assert(sizeof(StackFrame) >= 0x48, "sub_0x4df6a90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x4df6a90  sub rsp,0x48; 0x4df6a94  mov rax,[0x1230A0C0]; 0x4df6a9b  xor rax,rsp; 0x4df6a9e  mov [rsp+0x40],rax
bool sub_4df6a90(RenderController* controller, TextureSet* textures, MaterialData* material);   // Returns true on success, false on validation failure

} // namespace native::helpers