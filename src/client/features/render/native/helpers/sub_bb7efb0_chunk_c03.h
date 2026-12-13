// LIFT header for sub_bb7efb0 chunk 0xbb800d7..0xbb807dc (part 3/3)
// Unit U-EX7.bb7efb0.c02 — sub_bb7efb0, 1.26.62.01
#pragma once


namespace native { namespace helpers {

// --- Lifted callees used by this chunk (forward declarations) ----------------
// These are classified `lift`; each will be lifted by its own unit and links
// at the milestone gate. Call them directly through their native symbol.
void sub_eec6de0(void* rcx, void* rdx, std::size_t r8);
void sub_e935700(void* ptr);  // takes 1 argument (rcx)
void sub_56adbb0(void* rcx);
void sub_655cea0(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_79580(void* rcx, const char* rdx);
void sub_73150(void* rcx);
void sub_75720();
void sub_75740();

// --- Boundary callees used by this chunk -------------------------------------
// 0x9D6D0 (stl), 0x78ED0 (crt), 0x9BC830 (alloc), 0xE938CB0/0xE938D70 (os)
// are boundary calls per docs/data/native_boundary.tsv.
namespace native::boundary {
    void sub_9d6d0(void* rcx, void* rdx);
    void sub_78ed0();
    void sub_9bc830(void* rcx, void* rdx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kChunkStart = 0xBB800D7;
static constexpr std::uintptr_t kChunkEnd   = 0xBB807DC;

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb7efb0.md section 'Chunk state' (Chunk 3).
struct SubBb7efb0ChunkC03State {
    void* rbp;
    void* rsp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rbx;
    void* rcx;
    void* rdx;
    void* rsi;
    void* rdi;
};

static_assert(sizeof(SubBb7efb0ChunkC03State) == 11 * 8, "chunk c03 state layout");
static_assert(offsetof(SubBb7efb0ChunkC03State, rbp) == 0, "rbp at +0x0");

} } // namespace native::helpers