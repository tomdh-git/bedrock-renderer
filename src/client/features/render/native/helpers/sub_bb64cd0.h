#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for lift-set callees used in this chunk.
// All are classified `lift` in docs/data/native_boundary.tsv.

// sub_e935700 (0xe935700, size 0x5) = `jmp 0x392960` (delete thunk).
void sub_e935700(std::uintptr_t a1, std::uintptr_t a2);

} // namespace native

namespace native::helpers {

// Type alias for virtual function calls through the CFG thunk [0xF99FFA0].
// The thunk is `jmp rax` (sub_eea6040); the target is a single-argument thiscall.
using vfunc_fn = void(*)(void* rcx);

// Chunk state for sub_bb64cd0 part 2/2 (range 0xbb664cb..0xbb66875).
// Captures all live values at the chunk boundary (0xbb664cb) that are read or written
// by this chunk. Based on the disassembly and the live-state column in
// docs/data/native_chunks/bb64cd0.tsv.
struct sub_bb64cd0_chunk2_state {
    // Frame base (rbp). All offsets are rbp-relative.
    std::uintptr_t rbp;

    // Preserved registers / pointers established in chunk 1 and live across the boundary.
    // rdi = &[rbp+0x4B0] (scene-element output object #1, size 0x290)
    std::uintptr_t rdi;   // == rbp + 0x4B0
    // rsi = &[rbp+0x958] (merge/string buffer header, size 0x38)
    std::uintptr_t rsi;   // == rbp + 0x958
    // r12 = outer cursor (scene list iterator)
    std::uintptr_t r12;
    // xmm6 = 0 (zeroed at 0xbb64f3e)
    __m128 xmm6;          // always zero in this chunk

    // String object layout (MSVC STL x64, 1.26.62.01): 3 qwords = ptr, size, capacity.
    // Offsets from rbp for the string objects this chunk destroys:
    static constexpr std::ptrdiff_t kStr1A0_Ptr = 0x1A0;
    static constexpr std::ptrdiff_t kStr1A0_Size = 0x1A8;
    static constexpr std::ptrdiff_t kStr1A0_Cap = 0x1B0;
    static constexpr std::ptrdiff_t kStr1A0_Extra = 0x1B8;  // written during zeroing

    static constexpr std::ptrdiff_t kStrA48_Ptr = 0xA48;
    static constexpr std::ptrdiff_t kStrA48_Size = 0xA50;
    static constexpr std::ptrdiff_t kStrA48_Cap = 0xA58;
    static constexpr std::ptrdiff_t kStrA48_Extra = 0xA60;  // capacity check here

    static constexpr std::ptrdiff_t kStr6D0_Ptr = 0x6D0;
    static constexpr std::ptrdiff_t kStr6D0_Size = 0x6D8;
    static constexpr std::ptrdiff_t kStr6D0_Cap = 0x6E0;
    static constexpr std::ptrdiff_t kStr6D0_Extra = 0x6E8;  // capacity check here

    static constexpr std::ptrdiff_t kStr490_Ptr = 0x490;
    static constexpr std::ptrdiff_t kStr490_Size = 0x498;
    static constexpr std::ptrdiff_t kStr490_Cap = 0x4A0;
    static constexpr std::ptrdiff_t kStr490_Extra = 0x4A8;  // capacity check here

    static constexpr std::ptrdiff_t kStrA90_Ptr = 0xA90;
    static constexpr std::ptrdiff_t kStrA90_Size = 0xA98;
    static constexpr std::ptrdiff_t kStrA90_Cap = 0xAA0;
    static constexpr std::ptrdiff_t kStrA90_Extra = 0xAA8;  // capacity check here

    static constexpr std::ptrdiff_t kStr960_Ptr = 0x960;
    static constexpr std::ptrdiff_t kStr960_Size = 0x968;
    static constexpr std::ptrdiff_t kStr960_Cap = 0x970;
    static constexpr std::ptrdiff_t kStr960_Extra = 0x978;  // capacity check here

    static constexpr std::ptrdiff_t kStr9D8_Ptr = 0x9D8;
    static constexpr std::ptrdiff_t kStr9D8_Size = 0x9E0;
    static constexpr std::ptrdiff_t kStr9D8_Cap = 0x9E8;
    static constexpr std::ptrdiff_t kStr9D8_Extra = 0x9F0;  // capacity check here

    // Flag / data slots:
    static constexpr std::ptrdiff_t kFlag510 = 0x510;  // byte
    static constexpr std::ptrdiff_t kSlot4F8 = 0x4F8;  // qword
    static constexpr std::ptrdiff_t kFlag7A0 = 0x7A0;  // byte
    static constexpr std::ptrdiff_t kSlot788 = 0x788;  // qword
    static constexpr std::ptrdiff_t kSlotA88 = 0xA88;  // qword (end of scene list)
    static constexpr std::ptrdiff_t kSlot9C8 = 0x9C8;  // qword (callable target)
    static constexpr std::ptrdiff_t kCallable990 = 0x990; // callable object (0x98 bytes)
    static constexpr std::ptrdiff_t kSavedRdi = 0xB70; // qword
    static constexpr std::ptrdiff_t kSavedR12 = 0xB20; // qword
    static constexpr std::ptrdiff_t kSavedA1 = 0xB28;  // qword
    static constexpr std::ptrdiff_t kSavedRbx = 0xB58; // qword
    static constexpr std::ptrdiff_t kSavedXmm6 = 0xB90; // 16 bytes
    static constexpr std::ptrdiff_t kSavedXmm7 = 0xBA0; // 16 bytes

    // Accessors for string fields (inline for static_assert friendliness).
    std::uintptr_t& str1A0_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr1A0_Ptr); }
    std::uintptr_t& str1A0_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr1A0_Size); }
    std::uintptr_t& str1A0_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr1A0_Cap); }
    std::uintptr_t& str1A0_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr1A0_Extra); }

    std::uintptr_t& strA48_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA48_Ptr); }
    std::uintptr_t& strA48_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA48_Size); }
    std::uintptr_t& strA48_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA48_Cap); }
    std::uintptr_t& strA48_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA48_Extra); }

    std::uintptr_t& str6D0_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr6D0_Ptr); }
    std::uintptr_t& str6D0_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr6D0_Size); }
    std::uintptr_t& str6D0_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr6D0_Cap); }
    std::uintptr_t& str6D0_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr6D0_Extra); }

    std::uintptr_t& str490_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr490_Ptr); }
    std::uintptr_t& str490_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr490_Size); }
    std::uintptr_t& str490_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr490_Cap); }
    std::uintptr_t& str490_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr490_Extra); }

    std::uintptr_t& strA90_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA90_Ptr); }
    std::uintptr_t& strA90_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA90_Size); }
    std::uintptr_t& strA90_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA90_Cap); }
    std::uintptr_t& strA90_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStrA90_Extra); }

    std::uintptr_t& str960_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr960_Ptr); }
    std::uintptr_t& str960_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr960_Size); }
    std::uintptr_t& str960_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr960_Cap); }
    std::uintptr_t& str960_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr960_Extra); }

    std::uintptr_t& str9D8_ptr() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr9D8_Ptr); }
    std::uintptr_t& str9D8_size() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr9D8_Size); }
    std::uintptr_t& str9D8_cap() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr9D8_Cap); }
    std::uintptr_t& str9D8_extra() { return *reinterpret_cast<std::uintptr_t*>(rbp + kStr9D8_Extra); }

    uint8_t& flag510() { return *reinterpret_cast<uint8_t*>(rbp + kFlag510); }
    std::uintptr_t& slot4F8() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSlot4F8); }
    uint8_t& flag7A0() { return *reinterpret_cast<uint8_t*>(rbp + kFlag7A0); }
    std::uintptr_t& slot788() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSlot788); }
    std::uintptr_t& slotA88() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSlotA88); }
    std::uintptr_t& slot9C8() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSlot9C8); }
    void* callable990() { return reinterpret_cast<void*>(rbp + kCallable990); }
    std::uintptr_t& savedRdi() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSavedRdi); }
    std::uintptr_t& savedR12() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSavedR12); }
    std::uintptr_t& savedA1() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSavedA1); }
    std::uintptr_t& savedRbx() { return *reinterpret_cast<std::uintptr_t*>(rbp + kSavedRbx); }
    void* savedXmm6() { return reinterpret_cast<void*>(rbp + kSavedXmm6); }
    void* savedXmm7() { return reinterpret_cast<void*>(rbp + kSavedXmm7); }
};

// The chunk entry point. This is a static inline function that implements the
// instruction range 0xbb664cb..0xbb66875. It is called from the assembled
// sub_bb64cd0 function (which combines both chunks).
// The function returns an enum indicating the control flow exit.
enum class Sub_bb64cd0_Chunk2_Exit {
    CONTINUE_EPILOGUE,           // fall through to function epilogue (ret at 0xbb65060)
    JUMP_CHUNK1_0xBB64FAC,       // jump back to chunk 1 at 0xbb64fac
    JUMP_CHUNK1_0xBB65070,       // jump back to chunk 1 at 0xbb65070
    JUMP_CHUNK1_0xBB65084,       // jump back to chunk 1 at 0xbb65084
    JUMP_CHUNK1_0xBB65670,       // jump back to chunk 1 at 0xbb65670
    JUMP_CHUNK1_0xBB65B4B,       // jump back to chunk 1 at 0xbb65b4b
    JUMP_CHUNK1_0xBB65B77,       // jump back to chunk 1 at 0xbb65b77
    JUMP_CHUNK1_0xBB64E4B,       // jump back to chunk 1 at 0xbb64e4b
    CALL_BOUNDARY_FAILURE,       // call [0xF9A8C78] (noreturn)
};

Sub_bb64cd0_Chunk2_Exit sub_bb64cd0_chunk2(sub_bb64cd0_chunk2_state& s);

// ============================================================
// Chunk 1/2 state and forward declarations (range 0xbb64cd0..0xbb664cb)
// ============================================================
namespace native {
// Forward declarations for lift-set callees used in chunk 1.
// All classified `lift` in docs/data/native_boundary.tsv.
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5697cc0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_e93b480(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56a01f0(void* rcx, void* rdx, void* r8, void* r9);
} // namespace native

// Chunk 1 state: captures live values across the chunk boundary (0xbb664cb).
struct sub_bb64cd0_chunk1_state {
    std::uintptr_t rbp;             // frame base
    std::uintptr_t rax, rcx, rdx, r8, rsi, rdi, rbx, r12, r13, r14, r15;
    double xmm6, xmm7;              // SSE state (xmm6 zeroed at 0xbb64f3e, xmm7 loaded at 0xbb64f97)
};

// Layout assertion for chunk 1 state.
static_assert(sizeof(sub_bb64cd0_chunk1_state) == 0x70, "sub_bb64cd0_chunk1_state size");

// Chunk 1 entry point. Implements 0xbb64cd0..0xbb664cb.
void sub_bb64cd0_chunk1(sub_bb64cd0_chunk1_state& s);

} // namespace native::helpers