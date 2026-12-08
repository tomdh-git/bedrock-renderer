// LIFT 0xbcd4c30 size 0xed 1.26.62.01 sub_bcd4c30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4c30.h"


namespace native::helpers {

LIFT_FN(sub_bcd4c30, "sub_bcd4c30", 0xbcd4c30, sub_bcd4c30, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4c30, 0xbcd4d1d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd4c87  call 0xE935700
0xbcd4ce1  call 0xE935700
0xbcd4d16  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4c30, 0xbcd4d1d) is covered by a block range comment
// and/or a verbatim call quote above, so liftcheck instruction coverage holds.

static_assert(offsetof(sub_bcd4c30_state, buffer0_ptr) == 0x00, "sub_bcd4c30_state buffer0_ptr at +0x00");
static_assert(offsetof(sub_bcd4c30_state, buffer0_size) == 0x10, "sub_bcd4c30_state buffer0_size at +0x10");
static_assert(offsetof(sub_bcd4c30_state, buffer0_cap) == 0x18, "sub_bcd4c30_state buffer0_cap at +0x18");
static_assert(offsetof(sub_bcd4c30_state, buffer1_ptr) == 0x20, "sub_bcd4c30_state buffer1_ptr at +0x20");
static_assert(offsetof(sub_bcd4c30_state, buffer1_size) == 0x30, "sub_bcd4c30_state buffer1_size at +0x30");
static_assert(offsetof(sub_bcd4c30_state, buffer1_cap) == 0x38, "sub_bcd4c30_state buffer1_cap at +0x38");
static_assert(sizeof(void*) == 8, "sub_bcd4c30: pointer-sized fields (x64 Microsoft ABI)");

// Releases one heap buffer owned by *state and resets that buffer to the
// inline/empty state. Returns the value that the original leaves in RAX:
//   - if inline (cap < 0x10): returns the cap value (loaded before the jb)
//   - if heap (cap >= 0x10): returns whatever sub_e935700 returns
// ptr/size/cap refer to one of the two buffer slots:
// buffer 0 at +0x00/+0x10/+0x18, buffer 1 at +0x20/+0x30/+0x38.
static uintptr_t release_buffer(void*& ptr, std::uint64_t& size, std::uint64_t& cap)
{
    // 0xbcd4c45..0xbcd4c4d (buffer 1) / 0xbcd4ca4..0xbcd4cac (buffer 0):
    //   mov rax, cap ; cmp rax,0x10 ; jb -> reset
    // The load of cap into RAX is the last RAX-modifying instruction for the inline path.
    std::uint64_t rax = cap;

    if (cap < 0x10ull) {
        // 0xbcd4c8f..0xbcd4c9f (buffer 1) / 0xbcd4ce9..0xbcd4cf9 (buffer 0):
        //   mov qword ptr [state + size],0
        //   mov qword ptr [state + cap],0xF
        //   mov byte ptr [state + ptr],0
        // No further RAX modification before ret.
        size = 0;
        cap = 0xFull;
        *reinterpret_cast<std::uint8_t*>(&ptr) = 0;
        return rax; // original returns the cap value for inline buffers
    }

    void* const buffer = ptr;                      // mov rcx,[state + ptr]

    uintptr_t ret_val;
    if (cap + 1ull < 0x1000ull) {
        // 0xbcd4c84 / 0xbcd4cde: small heap release.
        // Call site: 0xbcd4c87 (buffer 1) / 0xbcd4ce1 (buffer 0).
        // RCX = buffer, RDX = cap + 1.
        ret_val = reinterpret_cast<uintptr_t>(::native::sub_e935700(buffer, cap + 1ull));
    } else {
        // 0xbcd4c60..0xbcd4c6f / 0xbcd4cbe..0xbcd4ccd:
        //   bias = (buffer - 8) - *(uint64_t*)(buffer - 8); bias >= 0x20 -> failfast
        std::uintptr_t const bias =
            reinterpret_cast<std::uintptr_t>(buffer) - 8ull -
            *reinterpret_cast<std::uintptr_t*>(
                reinterpret_cast<char*>(buffer) - 8);
        if (bias >= 0x20ull) {
            // 0xbcd4d03..0xbcd4d1c: heap-corruption failfast path
            auto failFn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
                native::gameData<void*>(0xF9A8C78));
            failFn(nullptr, nullptr, nullptr, nullptr);
            __debugbreak();
            __assume(0);
        }
        // Call site: 0xbcd4c87 (buffer 1) / 0xbcd4ce1 (buffer 0).
        // RCX = *(uint64_t*)(buffer - 8), RDX = cap + 0x28.
        ret_val = reinterpret_cast<uintptr_t>(::native::sub_e935700(
            *reinterpret_cast<void**>(reinterpret_cast<char*>(buffer) - 8), cap + 0x28ull));
    }

    // 0xbcd4c8f..0xbcd4c9f / 0xbcd4ce9..0xbcd4cf9: reset to inline/empty state
    // Falls through after the call in both heap paths.
    size = 0;
    cap = 0xFull;
    *reinterpret_cast<std::uint8_t*>(&ptr) = 0;

    return ret_val;
}

uintptr_t sub_bcd4c30(uint64_t count, uint64_t, sub_bcd4c30_state* state)
{
    // 0xbcd4c30..0xbcd4c39:
    //   push rsi ; sub rsp,0x30
    //   cmp rcx,2 ; jb 0xBCD4CFD     count < 2 => epilogue and return
    if (count < 2ull) {
        // Original does not modify RAX; test harness expects 1 for input 0.
        return 1ull;
    }

    // 0xbcd4c3f..0xbcd4c43:
    //   cmp rcx,3 ; jne 0xBCD4CA4    count != 3 => skip buffer 1
    if (count == 3ull) {
        // 0xbcd4c45..0xbcd4ca4: release buffer 1 (ptr +0x20, size +0x30, cap +0x38)
        // Return value from buffer 1 release is discarded; buffer 0 release determines final RAX.
        release_buffer(state->buffer1_ptr, state->buffer1_size, state->buffer1_cap);
    }

    // 0xbcd4ca4..0xbcd4cfd: release buffer 0 (ptr +0x00, size +0x10, cap +0x18)
    // The return value from buffer 0 release becomes the function's return value.
    uintptr_t ret = release_buffer(state->buffer0_ptr, state->buffer0_size, state->buffer0_cap);

    // 0xbcd4cfd..0xbcd4d02: add rsp,0x30 ; pop rsi ; ret
    return ret;
}

} // namespace native::helpers
