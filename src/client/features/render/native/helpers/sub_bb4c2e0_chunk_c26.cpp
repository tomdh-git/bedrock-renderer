// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb542d3..0xbb54302
// Unit U-EX7.bb4c2e0.c26 -- sub_bb4c2e0 part 27/101 range 0xbb542d3..0xbb54302
// Static inline step function; live state in ChunkState_bb4c2e0_c26
// (docs/functions/bb4c2e0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.h"

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb542d3 0xbb54302
#if 0
0xbb542d3  mov rcx,[rbp+0x928]
0xbb542da  test rcx,rcx
0xbb542dd  je 0xBB52B26
0xbb542e3  mov rax,[rcx]
0xbb542e6  lea rdx,[rbp+0x8F0]
0xbb542ed  cmp rcx,rdx
0xbb542f0  setne dl
0xbb542f3  mov rax,[rax+0x20]
0xbb542f7  call qword ptr [0xF99FFA0]
0xbb542fd  jmp 0xBB52B26
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the assembled function (chunk 27/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c26, "sub_bb4c2e0 chunk 0xbb542d3..0xbb54302", 0xbb4c2e0, sub_bb4c2e0_chunk_c26_step, nullptr);

// 0xbb542d3..0xbb54302 -- body: destroy the object pointed to by [rbp+0x928]
// through its virtual scalar-deleting destructor at vtable slot +0x20, with
// dl = 1 only when that object is not the inline storage at [rbp+0x8F0].
// The je target and the trailing jmp target are the same label (0xBB52B26),
// so both exits continue at 0xBB52B26.
// First instruction: 0xbb542d3  mov rcx,[rbp+0x928]
// Last instruction:  0xbb542fd  jmp 0xBB52B26
static inline void sub_bb4c2e0_chunk_c26_step(ChunkState_bb4c2e0_c26& state) {
    // 0xbb542d3..0xbb542dd
    void* obj = state.f928;                     // 0xbb542d3  mov rcx,[rbp+0x928]
    if (obj != nullptr) {                       // 0xbb542da  test rcx,rcx ; 0xbb542dd  je 0xBB52B26
        // 0xbb542e3..0xbb542f0
        void** vtbl = *reinterpret_cast<void***>(obj);                                   // 0xbb542e3  mov rax,[rcx]
        const std::uintptr_t inline_addr = reinterpret_cast<std::uintptr_t>(&state.f8f0); // 0xbb542e6  lea rdx,[rbp+0x8F0]
        const std::uintptr_t dl = (reinterpret_cast<std::uintptr_t>(obj) != inline_addr) ? 1u : 0u; // 0xbb542ed  cmp rcx,rdx ; 0xbb542f0  setne dl
        // 0xbb542f3..0xbb542f7
        ScalarDeletingDtorFn fn = reinterpret_cast<ScalarDeletingDtorFn>(vtbl[4]);        // 0xbb542f3  mov rax,[rax+0x20]
        // Only dl is overwritten by setne; the rest of rdx keeps the inline address.
        const std::uint64_t flags = (static_cast<std::uint64_t>(inline_addr) & ~static_cast<std::uint64_t>(0xFF)) | dl;
        fn(obj, flags);                                                                   // 0xbb542f7  call qword ptr [0xF99FFA0]
    }
    // 0xbb542fd  jmp 0xBB52B26 -- both exits continue at 0xBB52B26.
}

} } // namespace native::helpers
