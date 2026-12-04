// LIFT header for sub_bb7efb0 chunk 0xbb7f8b8..0xbb800d7 (part 2/3)
// Unit U-EX7.bb7efb0.c01 — sub_bb7efb0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// These are classified `lift`; each will be lifted by its own unit and links
// at the milestone gate. Call them directly through their native symbol.
void sub_bc2e890(void* rcx, void* rdx);
void sub_eec6ec0(void* dst, const void* src, std::size_t n);
void sub_130ee0(void* self, std::uintptr_t arg2, std::uintptr_t arg3, std::uintptr_t arg4);
void sub_568c420(void* self, void* a1);
void sub_568cb30(void* self, const void* input);
void sub_5693a80(void* self, const void* arg);
void sub_56939c0(void* self, const void* input);

// --- Boundary callees used by this chunk -------------------------------------
// 0x76A8A0 (stl) and 0x9D6D0 (stl) are boundary calls per docs/data/native_boundary.tsv.
namespace native::boundary {
    void* sub_76a8a0(void* rcx, void* rdx);
    void sub_9d6d0(void* rcx, void* rdx);
    void sub_9bc830(void* rcx, void* rdx);
}

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkStart = 0xBB7F8B8;
static constexpr std::uintptr_t kChunkEnd   = 0xBB800D7;

// Frame slot offsets used by this chunk (rbp-relative, from the disassembly).
static constexpr std::ptrdiff_t kSlot_0x2A0 = 0x2A0;  // 0x130 object pointer (published here)
static constexpr std::ptrdiff_t kSlot_0x330 = 0x330;  // key struct {hash, name} (16 bytes)
static constexpr std::ptrdiff_t kSlot_0x340 = 0x340;  // key struct continuation (16 bytes)
static constexpr std::ptrdiff_t kSlot_0x350 = 0x350;  // arg2 object sub-pointer
static constexpr std::ptrdiff_t kSlot_0x5E8 = 0x5E8;  // render item base
static constexpr std::ptrdiff_t kSlot_0x620 = 0x620;  // shared_ptr / object pointer
static constexpr std::ptrdiff_t kSlot_0x628 = 0x628;  // std::string
static constexpr std::ptrdiff_t kSlot_0x630 = 0x630;  // std::string SSO buf
static constexpr std::ptrdiff_t kSlot_0x648 = 0x648;  // std::string size/cap
static constexpr std::ptrdiff_t kSlot_0x658 = 0x658;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x668 = 0x668;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x678 = 0x678;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x680 = 0x680;  // render item flag byte
static constexpr std::ptrdiff_t kSlot_0x688 = 0x688;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x698 = 0x698;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6A8 = 0x6A8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6B8 = 0x6B8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6C0 = 0x6C0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6D0 = 0x6D0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6E0 = 0x6E0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6E8 = 0x6E8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6F8 = 0x6F8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x708 = 0x708;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x750 = 0x750;  // arg2 object
static constexpr std::ptrdiff_t kSlot_0x788 = 0x788;  // switch case byte
static constexpr std::ptrdiff_t kSlot_0x790 = 0x790;  // input struct for 0xE869FF0
static constexpr std::ptrdiff_t kSlot_0x7A0 = 0x7A0;  // input struct
static constexpr std::ptrdiff_t kSlot_0x7A8 = 0x7A8;  // input struct
static constexpr std::ptrdiff_t kSlot_0x7B0 = 0x7B0;  // input struct
static constexpr std::ptrdiff_t kSlot_0x9C8 = 0x9C8;  // first emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9D0 = 0x9D0;  // emit descriptor string buf
static constexpr std::ptrdiff_t kSlot_0x9D8 = 0x9D8;  // emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9E0 = 0x9E0;  // emit descriptor string size
static constexpr std::ptrdiff_t kSlot_0x9E8 = 0x9E8;  // emit descriptor string cap
static constexpr std::ptrdiff_t kSlot_0x9F0 = 0x9F0;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9F8 = 0x9F8;  // second emit descriptor (arg 11 q0)
static constexpr std::ptrdiff_t kSlot_0xA08 = 0xA08;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA18 = 0xA18;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA28 = 0xA28;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA38 = 0xA38;  // second emit descriptor (= r12)
static constexpr std::ptrdiff_t kSlot_0xA40 = 0xA40;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA44 = 0xA44;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA48 = 0xA48;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA50 = 0xA50;  // second emit descriptor (= r14)
static constexpr std::ptrdiff_t kSlot_0xA5A = 0xA5A;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA60 = 0xA60;  // second emit descriptor (= r13)
static constexpr std::ptrdiff_t kSlot_0xA68 = 0xA68;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA6C = 0xA6C;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA70 = 0xA70;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA78 = 0xA78;  // second emit descriptor (= r15)
static constexpr std::ptrdiff_t kSlot_0xA82 = 0xA82;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA88 = 0xA88;  // vector entry (16 bytes from arg 6)
static constexpr std::ptrdiff_t kSlot_0xA98 = 0xA98;  // arg3 copy part 1 (16 bytes from [r10])
static constexpr std::ptrdiff_t kSlot_0xAA8 = 0xAA8;  // arg3 copy part 2 (8 bytes from [r10+0x10])
static constexpr std::ptrdiff_t kSlot_0xAB0 = 0xAB0;  // 0x56ADBB0 input part
static constexpr std::ptrdiff_t kSlot_0xAB8 = 0xAB8;  // 0x56ADBB0 input part
static constexpr std::ptrdiff_t kSlot_0xAC0 = 0xAC0;  // (unused in this chunk)
static constexpr std::ptrdiff_t kSlot_0xB20 = 0xB20;  // 0x76A8A0 out pair
static constexpr std::ptrdiff_t kSlot_0xB28 = 0xB28;  // 0x76A8A0 out pair
static constexpr std::ptrdiff_t kSlot_0xB30 = 0xB30;  // 0x76A8A0 string buf
static constexpr std::ptrdiff_t kSlot_0xB38 = 0xB38;  // 0x76A8A0 string size
static constexpr std::ptrdiff_t kSlot_0xB40 = 0xB40;  // 0x76A8A0 string cap
static constexpr std::ptrdiff_t kSlot_0xB48 = 0xB48;  // zeroed
static constexpr std::ptrdiff_t kSlot_0xB50 = 0xB50;  // second key struct hash
static constexpr std::ptrdiff_t kSlot_0xB58 = 0xB58;  // second key struct name buf
static constexpr std::ptrdiff_t kSlot_0xB68 = 0xB68;  // second key struct name size
static constexpr std::ptrdiff_t kSlot_0xB70 = 0xB70;  // second key struct name cap
static constexpr std::ptrdiff_t kSlot_0xB80 = 0xB80;  // 0x76A8A0 string result buf
static constexpr std::ptrdiff_t kSlot_0xB88 = 0xB88;  // 0x76A8A0 string result size
static constexpr std::ptrdiff_t kSlot_0xB90 = 0xB90;  // 0x76A8A0 string result cap
static constexpr std::ptrdiff_t kSlot_0xBA0 = 0xBA0;  // temp (set to 0xF)
static constexpr std::ptrdiff_t kSlot_0xBE0 = 0xBE0;  // SSO string buffer temp
static constexpr std::ptrdiff_t kSlot_0xBF0 = 0xBF0;  // SSO string size
static constexpr std::ptrdiff_t kSlot_0xBF8 = 0xBF8;  // SSO string cap
static constexpr std::ptrdiff_t kSlot_0xC00 = 0xC00;  // &0xBE0 (ptr to SSO temp)
static constexpr std::ptrdiff_t kSlot_0xC10 = 0xC10;  // &rsi+0x10 (ptr to render item +0x10)
static constexpr std::ptrdiff_t kSlot_0xC20 = 0xC20;  // grow: new end pointer
static constexpr std::ptrdiff_t kSlot_0xC38 = 0xC38;  // render item base pointer
static constexpr std::ptrdiff_t kSlot_0xC40 = 0xC40;  // arg1 (r12 home)
static constexpr std::ptrdiff_t kSlot_0xC48 = 0xC48;  // -2 sentinel
static constexpr std::ptrdiff_t kSlot_0xC50 = 0xC50;  // saved xmm6
static constexpr std::ptrdiff_t kSlot_0xCE8 = 0xCE8;  // saved xmm15
static constexpr std::ptrdiff_t kSlot_0xD60 = 0xD60;  // stack arg 5 home
static constexpr std::ptrdiff_t kSlot_0xD68 = 0xD68;  // stack arg 6 home
static constexpr std::ptrdiff_t kSlot_0xD70 = 0xD70;  // stack arg 7 home
static constexpr std::ptrdiff_t kSlot_0xD88 = 0xD88;  // stack arg 8 home
static constexpr std::ptrdiff_t kSlot_0xD90 = 0xD90;  // stack arg 10 home

// Globals referenced by this chunk.
static constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;  // allocator vtable global
static constexpr std::uintptr_t kSlot_F99FFA0 = 0xF99FFA0;    // allocator dispatch slot

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb7efb0.md section 'Chunk state' (Chunk 2).
// Live at 0xbb7f8b8: rbp, rsp, r12, r13, r14, r15, rdi, rsi; xmm6-xmm15 hold
// the 0x11c-byte arg3 param block (saved to frame slots +0xC50..+0xCE8).
// [rbp+0x2A0] is 0 at entry and is written by the first instruction.
struct SubBb7efb0ChunkC02State {
    void* rbp;
    void* rsp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rdi;
    void* rsi;
};

static_assert(sizeof(SubBb7efb0ChunkC02State) == 8 * 8, "chunk c02 state layout");
static_assert(offsetof(SubBb7efb0ChunkC02State, rbp) == 0, "rbp at +0x0");
static_assert(offsetof(SubBb7efb0ChunkC02State, rdi) == 6 * 8, "rdi at +0x30");
static_assert(offsetof(SubBb7efb0ChunkC02State, rsi) == 7 * 8, "rsi at +0x38");

// x64 Microsoft ABI: this step function is entered with the live state packed
// in SubBb7efb0ChunkC02State. Returns void (the original returns void).
void sub_bb7efb0_chunk_c02_step(SubBb7efb0ChunkC02State* state);

} } // namespace native::helpers
