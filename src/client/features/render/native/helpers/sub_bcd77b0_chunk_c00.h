#pragma once

// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0
// CHUNK 0xbcd77b0..0xbcd8fac

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_eec5870(void* rcx, int edx);
void sub_9bd2e0(void* rcx);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, void* r8);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
void sub_19932c0(void* rcx, void* rdx, int r8d);
void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
void sub_56c9080(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
void sub_568ad40(void* rcx, void* rdx);
void sub_56c9fc0(void* rcx, void* rdx);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56ca5e0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_56c9570(void* rcx);
void sub_56c9740(void* rcx);
void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
void sub_2679a0(void* rcx, void* r8);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_56d5810(void* rcx);
void sub_9bd3c0(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_75720();
    void sub_75740();
    void sub_78ed0();
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
    void sub_2679a0(void* rcx, void* r8);
    void sub_9bc830(void* rcx, int edx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// Indirect call through slot [0xF99FFA0] - vendor thunk (sub_eea6040)
// The real target is loaded into rax before the call; we call the function pointer.
// Signature varies by vtable slot; declared as generic function pointer.
// We'll handle this inline in the chunk.

// Game data access
std::uintptr_t gameData(std::uintptr_t rva);

// Frame load/store helpers
template <typename T>
T frame_load(const SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset) {
    return *reinterpret_cast<const T*>(s.rbp + offset);
}

template <typename T>
void frame_store(SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset, T value) {
    *reinterpret_cast<T*>(s.rbp + offset) = value;
}

// Constants for frame offsets (from dossier)
constexpr std::ptrdiff_t kSlotEC0   = 0xEC0;   // a0 save
constexpr std::ptrdiff_t kSlotEC8   = 0xEC8;   // stack cookie
constexpr std::ptrdiff_t kSlotED0   = 0xED0;   // xmm6 save
constexpr std::ptrdiff_t kSlotEE0   = 0xEE0;   // xmm7 save
constexpr std::ptrdiff_t kSlotEF0   = 0xEF0;   // xmm8 save
constexpr std::ptrdiff_t kSlot2A0   = 0x2A0;   // string ptr
constexpr std::ptrdiff_t kSlot2A8   = 0x2A8;   // string len
constexpr std::ptrdiff_t kSlotCB8   = 0xCB8;   // struct
constexpr std::ptrdiff_t kSlotCC8   = 0xCC8;   // struct
constexpr std::ptrdiff_t kSlot5F0   = 0x5F0;   // a1 save
constexpr std::ptrdiff_t kSlot5F8   = 0x5F8;   // struct
constexpr std::ptrdiff_t kSlot600   = 0x600;   // struct
constexpr std::ptrdiff_t kSlot630   = 0x630;   // struct
constexpr std::ptrdiff_t kSlot638   = 0x638;   // struct self-ref
constexpr std::ptrdiff_t kSlot640   = 0x640;   // struct self-ref
constexpr std::ptrdiff_t kSlot648   = 0x648;   // dword
constexpr std::ptrdiff_t kSlot650   = 0x650;   // xmm
constexpr std::ptrdiff_t kSlot690   = 0x690;   // qword
constexpr std::ptrdiff_t kSlot698   = 0x698;   // struct
constexpr std::ptrdiff_t kSlotDE8   = 0xDE8;   // dword
constexpr std::ptrdiff_t kSlotE10   = 0xE10;   // data ptr
constexpr std::ptrdiff_t kSlotE18   = 0xE18;   // word
constexpr std::ptrdiff_t kSlotE1C   = 0xE1C;   // dword
constexpr std::ptrdiff_t kSlotE20   = 0xE20;   // byte
constexpr std::ptrdiff_t kSlotE28   = 0xE28;   // qword
constexpr std::ptrdiff_t kSlotE32   = 0xE32;   // byte
constexpr std::ptrdiff_t kSlotE38   = 0xE38;   // byte
constexpr std::ptrdiff_t kSlotDEC   = 0xDEC;   // word
constexpr std::ptrdiff_t kSlotE90   = 0xE90;   // qword
constexpr std::ptrdiff_t kSlotCF0   = 0xCF0;   // qword
constexpr std::ptrdiff_t kSlotCD8   = 0xCD8;   // qword
constexpr std::ptrdiff_t kSlotCE0   = 0xCE0;   // qword
constexpr std::ptrdiff_t kSlotDF8   = 0xDF8;   // qword
constexpr std::ptrdiff_t kSlotCE8   = 0xCE8;   // qword
constexpr std::ptrdiff_t kSlotD3C   = 0xD3C;   // word
constexpr std::ptrdiff_t kSlotD3E   = 0xD3E;   // word
constexpr std::ptrdiff_t kSlotD40   = 0xD40;   // dword
constexpr std::ptrdiff_t kSlotD44   = 0xD44;   // word
constexpr std::ptrdiff_t kSlotD48   = 0xD48;   // dword
constexpr std::ptrdiff_t kSlotD4C   = 0xD4C;   // byte
constexpr std::ptrdiff_t kSlotD50   = 0xD50;   // dword
constexpr std::ptrdiff_t kSlotD54   = 0xD54;   // dword
constexpr std::ptrdiff_t kSlotCF8   = 0xCF8;   // data ptr
constexpr std::ptrdiff_t kSlotD00   = 0xD00;   // qword
constexpr std::ptrdiff_t kSlotD0A   = 0xD0A;   // byte
constexpr std::ptrdiff_t kSlot820   = 0x820;   // xmm
constexpr std::ptrdiff_t kSlot830   = 0x830;   // xmm
constexpr std::ptrdiff_t kSlot848   = 0x848;   // lea r13
constexpr std::ptrdiff_t kSlotEA4   = 0xEA4;   // dword
constexpr std::ptrdiff_t kSlotEA8   = 0xEA8;   // qword
constexpr std::ptrdiff_t kSlotEB0   = 0xEB0;   // qword
constexpr std::ptrdiff_t kSlotEB8   = 0xEB8;   // qword
constexpr std::ptrdiff_t kSlotF70   = 0xF70;   // qword
constexpr std::ptrdiff_t kSlotF78   = 0xF78;   // qword
constexpr std::ptrdiff_t kSlotF80   = 0xF80;   // qword
constexpr std::ptrdiff_t kSlotF88   = 0xF88;   // word
constexpr std::ptrdiff_t kSlotF90   = 0xF90;   // dword

// Data RVAs
constexpr std::uintptr_t kData12AE2970 = 0x12AE2970;
constexpr std::uintptr_t kData128767C8 = 0x128767C8;
constexpr std::uintptr_t kDataF56E968  = 0xF56E968;
constexpr std::uintptr_t kData12AE2960 = 0x12AE2960;
constexpr std::uintptr_t kData12AE2988 = 0x12AE2988;
constexpr std::uintptr_t kData12AE2978 = 0x12AE2978;
constexpr std::uintptr_t kDataF539A84  = 0xF539A84;
constexpr std::uintptr_t kDataF25C7F0  = 0xF25C7F0;
constexpr std::uintptr_t kData12AE2998 = 0x12AE2998;
constexpr std::uintptr_t kData12AE29A8 = 0x12AE29A8;
constexpr std::uintptr_t kData12AE29B8 = 0x12AE29B8;
constexpr std::uintptr_t kData12AE29C8 = 0x12AE29C8;
constexpr std::uintptr_t kData12AE29D8 = 0x12AE29D8;
constexpr std::uintptr_t kData12AE29D0 = 0x12AE29D0;
constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr std::uintptr_t kDataF53F575  = 0xF53F575;
constexpr std::uintptr_t kDataF53F567  = 0xF53F567;
constexpr std::uintptr_t kDataF99FFA0  = 0xF99FFA0;
constexpr std::uintptr_t kDataEFD3400  = 0xEFD3400;
constexpr std::uintptr_t kDataF595D82  = 0xF595D82;
constexpr std::uintptr_t kData12AE2990 = 0x12AE2990;
constexpr std::uintptr_t kDataF5A71E3  = 0xF5A71E3;
constexpr std::uintptr_t kDataF5A71DC  = 0xF5A71DC;
constexpr std::uintptr_t kData128C1A5A = 0x128C1A5A;
constexpr std::uintptr_t kDataF44C140  = 0xF44C140;
constexpr std::uintptr_t kDataF44C1A0  = 0xF44C1A0;
constexpr std::uintptr_t kDataF44C170  = 0xF44C170;
constexpr std::uintptr_t kDataF0EA4C0  = 0xF0EA4C0;
constexpr std::uintptr_t kDataF083590  = 0xF083590;
constexpr std::uintptr_t kDataF25C080  = 0xF25C080;
constexpr std::uintptr_t kDataF56E955  = 0xF56E955;

constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;
constexpr std::uint64_t kFnvOffsetBasis = 0xCBF29CE484222325ull;

using VTableDestroyFn = void (*)(void*);
using VTableFreeFn = void (*)(void*);

// Chunk 0 state - carries all live register/stack state across the chunk boundary
// Frame layout: rbp = frame base, locals at negative offsets, saved regs at positive offsets
struct SubBcd77b0ChunkC00State {
    // Frame base
    uint8_t* rbp;                    // +0x00 frame base (rbp = rsp + 0x80 after prologue)
    
    // Argument registers (preserved across chunk)
    void* r12_a0;                    // +0x08 a0 (rcx at entry)
    void* rdi_a1;                    // +0x10 a1 (rdx at entry)
    void* r14_a2;                    // +0x18 a2 (r8 at entry)
    void* rbx_a3;                    // +0x20 a3 (r9 at entry)
    
    // Callee-saved registers used as temporaries
    void* rsi;                       // +0x28
    void* r13;                       // +0x30
    void* r15;                       // +0x38
    
    // XMM registers (saved in prologue at [rbp+0xED0], [rbp+0xEE0], [rbp+0xEF0])
    // We don't track XMM in the state struct directly; they stay in the frame
    
    // Entry point selector for dispatcher (not used in single-chunk lift)
    uint32_t entry_point;            // +0x40
    
    // Jump/return control
    bool jump_taken;                 // +0x44
    uint64_t jump_target;            // +0x48
    bool returned;                   // +0x50
    
    // Stack cookie
    uint64_t stack_cookie;           // +0x58 (at [rbp+0xEC8])
    
    // Working registers
    uintptr_t rax;                   // +0x60
    uintptr_t rcx;                   // +0x68
    uintptr_t rdx;                   // +0x70
    uintptr_t r8;                    // +0x78
    uintptr_t r9;                    // +0x80
    uintptr_t r10;                   // +0x88
    uintptr_t r11;                   // +0x90
    
    // Loop state
    uint32_t loop_counter_ea4;       // +0x98 (at [rbp+0xEA4])
    uint32_t loop_word_f88;          // +0x9C (at [rbp+0xF88])
    uintptr_t loop_ptr_f78;          // +0xA0 (at [rbp+0xF78])
    uintptr_t loop_ptr_f70;          // +0xA8 (at [rbp+0xF70])
    uint32_t loop_dword_f90;         // +0xB0 (at [rbp+0xF90])
    
    // Ensure layout matches expected size
    static_assert(sizeof(SubBcd77b0ChunkC00State) == 0xB8, "Chunk state size mismatch");
};

// Step function for chunk 0 (0xbcd77b0..0xbcd8fac)
// Implements the function body from entry through the first major loop/dispatch
// Returns true if chunk completes (jump to chunk 1 or return), false if it jumps to another chunk 0 fragment
bool sub_bcd77b0_chunk_c00_step(SubBcd77b0ChunkC00State& state);

} // namespace native