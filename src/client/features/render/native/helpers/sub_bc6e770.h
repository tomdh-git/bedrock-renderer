#pragma once


namespace native::helpers {

// Typed state layout(s) for sub_bc6e770, reverse-engineered from the disassembly
// of [0xbc6e770, 0xbc6e99e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rdi: the paged element store state object (rcx/self arg).
//   +0x1E55AB8      guard byte (element-count check)
//   +0x1E7DAB8      chainHead pointer (sub_bc7a3d0_head*)
//   +0x1E7DAC0      usedBytes   (elementCount * 0x28)
//   +0x1E7DAD0      guard flag
#pragma pack(push, 1)
struct sub_bc6e770_rdi {
    std::uint8_t pad0x00[0x1e55ab8];   // +0x00..+0x1e55ab7 padding (no observed access)
    std::uint8_t guardByte;            // +0x1e55ab8: std::uint8_t R
    std::uint8_t pad0x1e55ab9[0x27fff];// +0x1e55ab9..+0x1e7dab7 padding (no observed access)
    void* chainHead;                   // +0x1e7dab8: void* R  (reads [chainHead]->first block)
    std::uint64_t usedBytes;           // +0x1e7dac0: std::uint64_t RW
    std::uint8_t pad0x1e7dac8[0x8];    // +0x1e7dac8..+0x1e7dacf padding (no observed access)
    std::uint8_t guardFlag;            // +0x1e7dad0: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rax: chainHead -> first block pointer field.
#pragma pack(push, 1)
struct sub_bc6e770_rax {
    void* firstBlock;   // +0x00: void* R  (block object whose +0x28000 is the next block)
};
#pragma pack(pop)

// Struct for base register r8: chained block object; +0x28000 holds the next-block pointer.
#pragma pack(push, 1)
struct sub_bc6e770_r8 {
    std::uint8_t pad0x00[0x28000];   // +0x00..+0x27fff padding (no observed access)
    void* nextBlock;   // +0x28000: void* R  (next block in the chain)
};
#pragma pack(pop)

// Struct for base register r13: element store region (inline elems at +0, blocks at +0x28000).
//   +0x1f           cursor byte read per loop iteration
//   +0x28000        qword chain-walk value
#pragma pack(push, 1)
struct sub_bc6e770_r13 {
    std::uint8_t f0;          // +0x00: std::uint8_t RW
    std::uint8_t pad0x01[0x1e];
    std::uint8_t cursorByte;  // +0x1f: std::uint8_t R
    std::uint8_t pad0x20[0x27fe0];
    std::uint64_t chainWord;  // +0x28000: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rsp: caller stack frame of sub_bc6e770.
// Saved register slots: +0x27=arg_dl(dl), +0x30=rowTable(r8), +0x38=indexBase(r9),
// +0x40=self(rcx).  Dest/stride/count/indexStart are read from caller stack args
// at +0xD0/+0xD8/+0xE0/+0xE8 (stack args 9-12, i.e. entry_rsp+0x48..0x60).
#pragma pack(push, 1)
struct sub_bc6e770_rsp {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t arg_dl;          // +0x27: std::uint8_t R/W
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f padding (no observed access)
    void* rowTable;               // +0x30: void* R  (saved r8)
    std::uint64_t indexBase;      // +0x38: std::uint64_t R  (saved r9)
    void* self;                   // +0x40: void* R  (saved rcx)
    std::uint8_t pad0x48[0x88];   // +0x48..+0xcf padding (no observed access)
    std::uint64_t dest;           // +0xd0: std::uint64_t R  (caller stack arg 10)
    void* stride;                 // +0xd8: void* R  (caller stack arg 11)
    std::uint64_t count2;         // +0xe0: std::uint64_t R  (caller stack arg 12)
    std::uint32_t indexStart;     // +0xe8: std::uint32_t R  (caller stack arg 13)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc6e770_rdi, guardByte) == 0x1e55ab8, "sub_0xbc6e770 rdi+0x1e55ab8 field");
static_assert(offsetof(sub_bc6e770_rdi, chainHead) == 0x1e7dab8, "sub_0xbc6e770 rdi+0x1e7dab8 field");
static_assert(offsetof(sub_bc6e770_rdi, usedBytes) == 0x1e7dac0, "sub_0xbc6e770 rdi+0x1e7dac0 field");
static_assert(offsetof(sub_bc6e770_rdi, guardFlag) == 0x1e7dad0, "sub_0xbc6e770 rdi+0x1e7dad0 field");
static_assert(sizeof(sub_bc6e770_rdi) >= 0x1e7dad1, "sub_0xbc6e770 rdi sizeof lower bound");

static_assert(offsetof(sub_bc6e770_rax, firstBlock) == 0x0, "sub_0xbc6e770 rax+0x0 field");
static_assert(sizeof(sub_bc6e770_rax) >= 0x8, "sub_0xbc6e770 rax sizeof lower bound");

static_assert(offsetof(sub_bc6e770_r8, nextBlock) == 0x28000, "sub_0xbc6e770 r8+0x28000 field");
static_assert(sizeof(sub_bc6e770_r8) >= 0x28008, "sub_0xbc6e770 r8 sizeof lower bound");

static_assert(offsetof(sub_bc6e770_r13, f0) == 0x0, "sub_0xbc6e770 r13+0x0 field");
static_assert(offsetof(sub_bc6e770_r13, cursorByte) == 0x1f, "sub_0xbc6e770 r13+0x1f field");
static_assert(offsetof(sub_bc6e770_r13, chainWord) ==  0x28000, "sub_0xbc6e770 r13+0x28000 field");
static_assert(sizeof(sub_bc6e770_r13) >= 0x28008, "sub_0xbc6e770 r13 sizeof lower bound");

static_assert(offsetof(sub_bc6e770_rsp, arg_dl) == 0x27, "sub_0xbc6e770 rsp+0x27 field");
static_assert(offsetof(sub_bc6e770_rsp, rowTable) == 0x30, "sub_0xbc6e770 rsp+0x30 field");
static_assert(offsetof(sub_bc6e770_rsp, indexBase) == 0x38, "sub_0xbc6e770 rsp+0x38 field");
static_assert(offsetof(sub_bc6e770_rsp, self) == 0x40, "sub_0xbc6e770 rsp+0x40 field");
static_assert(offsetof(sub_bc6e770_rsp, dest) == 0xd0, "sub_0xbc6e770 rsp+0xd0 field");
static_assert(offsetof(sub_bc6e770_rsp, stride) == 0xd8, "sub_0xbc6e770 rsp+0xd8 field");
static_assert(offsetof(sub_bc6e770_rsp, count2) == 0xe0, "sub_0xbc6e770 rsp+0xe0 field");
static_assert(offsetof(sub_bc6e770_rsp, indexStart) == 0xe8, "sub_0xbc6e770 rsp+0xe8 field");
static_assert(sizeof(sub_bc6e770_rsp) >= 0xec, "sub_0xbc6e770 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=arg_dl, r8=rowTable, r9=indexBase are the
// four register args (arg1..arg4). Caller stack args arg5..arg8 are opaque to this routine
// and forwarded unchanged to the tail-called sub_bc6e9a0; arg9=dest, arg10=stride,
// arg11=count, arg12=indexStart are read at [rsp+0xD0..0xE8] relative to this function's
// own rsp after the prologue, i.e. entry_rsp+0x48..0x60. The function tail-calls
// sub_bc6e9a0 and returns its result.
uintptr_t sub_bc6e770(void* self, uint8_t arg_dl, uint16_t* rowTable, uint64_t indexBase,
                      std::uintptr_t arg5, std::uintptr_t arg6,
                      std::uintptr_t arg7, std::uintptr_t arg8,
                      uint8_t* dest, uint64_t stride, uint64_t count, uint64_t indexStart);

// Tail target at 0xbc6e999 (a jmp): real game code at imageBase()+0xbc6e9a0, declared per the
// lift contract as extern "C" sub_<rva>. The jump reuses the caller's stack arguments
// (arg5..arg12), so all twelve are forwarded here.
extern "C" uintptr_t sub_bc6e9a0(void* self, uintptr_t edx, void* r8, void* r9,
                                 void* a5, void* a6, void* a7, void* a8,
                                 void* a9, void* a10, uint64_t a11, uint64_t a12);

} // namespace native::helpers
