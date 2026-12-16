// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// Assembled body of sub_bb96320 (1.26.62.01). The function is one contiguous
// 0x196ae-byte routine; the nineteen chunk units c00..c18 are the sequential
// straight-line blocks of that single body, and this file joins them in
// address order behind the real prologue/epilogue:
//   push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
//   sub rsp, 0xC78
//   lea rbp, [rsp+0x80]
//   ...body...
//   add rsp, 0xC78
//   pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
//
// Frame: 0xC78 bytes at [rbp], 0x80 bytes of scratch below RBP (the body writes
// down to [rbp-0x28]), RBP = RSP + 0x80. Prologue spills XMM6/XMM7 to
// [rbp+0xBD0]/[rbp+0xBE0], seeds the stack cookie at [rbp+0xBC8] with
// 0xFFFFFFFFFFFFFFFE and saves arg1 at [rbp+0xB30].
//
// Calls go to lift-set native symbols (sub_<rva>), boundary wrappers, or
// compiler-guarded allocator dispatch (0xF99FFA0 holder -> vtable slot in RAX).

#include "client/features/render/native/helpers/sub_bb96320.h"
#include <cstring>

// c02 and c10 keep their own state types and step definitions; including their
// translation units here makes those two steps part of this body (c02 is a
// static-inline step, c10 is a C-linkage step).
#include "client/features/render/native/helpers/sub_bb96320_c02.cpp"
#include "client/features/render/native/helpers/sub_bb96320_c10.cpp"

namespace native {

namespace {

// Non-volatile register file carried across the whole body.
struct Live {
    std::uint64_t rcx, rdx, r8, r9;
    std::uint64_t rbx, rsi, rdi, r12, r13, r14, r15;
    std::uint64_t stack_20, stack_28, stack_30, stack_38;
    std::uint8_t xmm6[16];
    std::uint8_t xmm7[16];
};

// Load the shared register file into a chunk state (frame + RBX..R15).
#define LIVE_BIND(s)                                                     \
    do {                                                                 \
        (s).frame = rbp;                                                 \
        (s).rbx = L.rbx;                                                 \
        (s).rsi = L.rsi;                                                 \
        (s).rdi = L.rdi;                                                 \
        (s).r12 = L.r12;                                                 \
        (s).r13 = L.r13;                                                 \
        (s).r14 = L.r14;                                                 \
        (s).r15 = L.r15;                                                 \
    } while (0)

// Write the chunk's final RBX..R15 back into the register file.
#define LIVE_TAKE(s)                                                     \
    do {                                                                 \
        L.rbx = (s).rbx;                                                 \
        L.rsi = (s).rsi;                                                 \
        L.rdi = (s).rdi;                                                 \
        L.r12 = (s).r12;                                                 \
        L.r13 = (s).r13;                                                 \
        L.r14 = (s).r14;                                                 \
        L.r15 = (s).r15;                                                 \
    } while (0)

} // namespace

// -----------------------------------------------------------------------------
// sub_bb96320 - 1.26.62.01, 0x196ae bytes.
// RCX = arg1, RDX = arg2, R8 = arg3, R9 = arg4.
// Stack args: 5th at [rsp+0x28], 6th [rsp+0x30], 7th [rsp+0x38], 8th [rsp+0x40].
// -----------------------------------------------------------------------------
extern "C" void sub_bb96320(
    void* rcx,
    void* rdx,
    void* r8,
    void* r9,
    std::uint64_t stack_arg5,
    std::uint64_t stack_arg6,
    std::uint64_t stack_arg7,
    std::uint64_t stack_arg8
) {
    // Frame storage: 0x80 scratch bytes below RBP, 0xC78 frame bytes at RBP,
    // plus the 8-byte slot at [rbp+0xC78] holding the 8th stack argument.
    alignas(16) std::uint8_t storage[0x80 + kSub_bb96320_frame_size + 8];
    std::memset(storage, 0, sizeof(storage));
    std::uint8_t* const rbp = storage + 0x80;

    // Caller stack-argument window ([rbp+0xC60]..[rbp+0xC78]).
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_C60) = stack_arg5;
    *reinterpret_cast<std::uint64_t*>(rbp + kFrame_C68) = stack_arg6;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC70)         = stack_arg7;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC78)         = stack_arg8;

    // Prologue register seeds (0xbb9633b..0xbb9635f).
    Live L;
    std::memset(&L, 0, sizeof(L));
    L.rcx = reinterpret_cast<std::uint64_t>(rcx);
    L.rdx = reinterpret_cast<std::uint64_t>(rdx);
    L.r8  = reinterpret_cast<std::uint64_t>(r8);
    L.r9  = reinterpret_cast<std::uint64_t>(r9);
    L.rbx = reinterpret_cast<std::uint64_t>(rdx);
    L.rsi = reinterpret_cast<std::uint64_t>(r9);
    L.rdi = reinterpret_cast<std::uint64_t>(r8);
    L.stack_28 = stack_arg5;
    L.stack_30 = stack_arg6;
    L.stack_38 = stack_arg7;
    // XMM6 = 0 (xorps xmm6,xmm6 at 0xbb964f1), XMM7 = double at 0xF25B278.
    const double xmm7_const = gameData<double>(kData_F25B278);
    std::memcpy(L.xmm7, &xmm7_const, sizeof(xmm7_const));

    // Chunk 1/19: 0xbb96320 .. 0xbb97a70 - prologue, TLS version guards,
    // argument saves, first scene-record loop.
    {
        helpers::Sub_bb96320_c00_State cs{};
        cs.frame = rbp;
        cs.rcx = rcx;
        cs.rdx = rdx;
        cs.r8 = r8;
        cs.r9 = r9;
        cs.rbx = rdx;
        cs.rsi = r9;
        cs.rdi = r8;
        cs.r12 = nullptr;
        cs.r13 = nullptr;
        cs.r14 = nullptr;
        cs.r15 = nullptr;
        cs.stack_C78 = reinterpret_cast<void*>(stack_arg8);
        cs.stack_20 = nullptr;
        cs.stack_28 = reinterpret_cast<void*>(stack_arg5);
        cs.stack_30 = reinterpret_cast<void*>(stack_arg6);
        cs.stack_38 = reinterpret_cast<void*>(stack_arg7);
        std::memcpy(cs.xmm6, L.xmm6, 16);
        std::memcpy(cs.xmm7, L.xmm7, 16);
        helpers::sub_bb96320_c00_step(&cs);
        L.rbx = reinterpret_cast<std::uint64_t>(cs.rbx);
        L.rsi = reinterpret_cast<std::uint64_t>(cs.rsi);
        L.rdi = reinterpret_cast<std::uint64_t>(cs.rdi);
        L.r12 = reinterpret_cast<std::uint64_t>(cs.r12);
        L.r13 = reinterpret_cast<std::uint64_t>(cs.r13);
        L.r14 = reinterpret_cast<std::uint64_t>(cs.r14);
        L.r15 = reinterpret_cast<std::uint64_t>(cs.r15);
    }

    // Chunk 2/19: 0xbb97a70 .. 0xbb99201 - element list walk, string staging,
    // predicate/release pairs.
    {
        helpers::Sub_bb96320_c01_State cs{};
        LIVE_BIND(cs);
        cs.stack_20 = L.stack_20;
        cs.stack_28 = L.stack_28;
        cs.stack_30 = L.stack_30;
        cs.stack_38 = L.stack_38;
        std::memcpy(cs.xmm6, L.xmm6, 16);
        helpers::sub_bb96320_c01_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 3/19: 0xbb99201 .. 0xbb9a8ca - main render loop over scene chunks.
    {
        helpers::Sub_bb96320_c02_State cs{};
        LIVE_BIND(cs);
        helpers::sub_bb96320_c02_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 4/19: 0xbb9a8ca .. 0xbb9c0c7 - nested element iteration, material
    // and draw-call setup.
    {
        helpers::Sub_bb96320_c03_State cs{};
        LIVE_BIND(cs);
        cs.stack_20 = L.stack_20;
        cs.stack_28 = L.stack_28;
        cs.stack_30 = L.stack_30;
        cs.stack_38 = L.stack_38;
        std::memcpy(&cs.xmm6, L.xmm6, 16);
        std::memcpy(&cs.xmm7, L.xmm7, 16);
        helpers::sub_bb96320_c03_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 5/19: 0xbb9c0c7 .. 0xbb9d7e4 - string/object staging, 0x520/0x220
    // copies, vector growth through the allocator vtable, predicate loop.
    {
        helpers::Sub_bb96320_c04_State cs{};
        LIVE_BIND(cs);
        cs.stack_20 = L.stack_20;
        std::memcpy(cs.xmm6, L.xmm6, 16);
        helpers::sub_bb96320_c04_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 6/19: 0xbb9d7e4 .. 0xbb9ef92 - vector bookkeeping, predicate loop
    // with virtual dispatch, outer scene-element loop.
    {
        helpers::Sub_bb96320_c05_State cs{};
        LIVE_BIND(cs);
        cs.stack_20 = L.stack_20;
        std::memcpy(cs.xmm6, L.xmm6, 16);
        std::memcpy(cs.xmm7, L.xmm7, 16);
        helpers::sub_bb96320_c05_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 7/19: 0xbb9ef92 .. 0xbba077e - element gather, bulk moves.
    {
        helpers::Sub_bb96320_c06_State cs{};
        LIVE_BIND(cs);
        helpers::sub_bb96320_c06_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 8/19: 0xbba077e .. 0xbba1f51 - element gather continuation,
    // out-of-chunk transfer target resolution.
    {
        helpers::Sub_bb96320_c07_State cs{};
        LIVE_BIND(cs);
        cs.rcx = L.rcx;
        cs.rdx = L.rdx;
        std::memcpy(cs.xmm6, L.xmm6, 16);
        std::memcpy(cs.xmm7, L.xmm7, 16);
        cs.nextRva = 0;
        helpers::sub_bb96320_c07_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 9/19: 0xbba1f51 .. 0xbba36d8 - outer scene chunk iteration, inner
    // element walk, predicate filtering, vector growth, draw call setup.
    {
        helpers::Sub_bb96320_c08_State cs{};
        LIVE_BIND(cs);
        helpers::sub_bb96320_c08_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 10/19: 0xbba36d8 .. 0xbba4ea4 - vector-growth continuation, gather
    // into the temp render item, "Scene" string copies, draw via sub_568b0d0,
    // temporary destruction, second-pass outer chunk loop.
    {
        helpers::Sub_bb96320_c09_State cs{};
        LIVE_BIND(cs);
        helpers::sub_bb96320_c09_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 11/19: 0xbba4ea4 .. 0xbba668b - second-pass element processing.
    {
        Sub_bb96320_c10_State cs{};
        cs.frame = reinterpret_cast<Sub_bb96320_FrameWindow*>(rbp);
        cs.rbx = reinterpret_cast<void*>(L.rbx);
        cs.rsi = reinterpret_cast<void*>(L.rsi);
        cs.rdi = reinterpret_cast<void*>(L.rdi);
        cs.r12 = reinterpret_cast<void*>(L.r12);
        cs.r13 = reinterpret_cast<void*>(L.r13);
        cs.r14 = reinterpret_cast<void*>(L.r14);
        cs.r15 = reinterpret_cast<void*>(L.r15);
        std::memcpy(&cs.xmm6, L.xmm6, 16);
        std::memcpy(&cs.xmm7, L.xmm7, 16);
        cs.stack_20 = reinterpret_cast<void*>(L.stack_20);
        cs.stack_28 = reinterpret_cast<void*>(L.stack_28);
        cs.stack_30 = reinterpret_cast<void*>(L.stack_30);
        cs.stack_38 = reinterpret_cast<void*>(L.stack_38);
        sub_bb96320_c10_step(&cs);
        L.rbx = reinterpret_cast<std::uint64_t>(cs.rbx);
        L.rsi = reinterpret_cast<std::uint64_t>(cs.rsi);
        L.rdi = reinterpret_cast<std::uint64_t>(cs.rdi);
        L.r12 = reinterpret_cast<std::uint64_t>(cs.r12);
        L.r13 = reinterpret_cast<std::uint64_t>(cs.r13);
        L.r14 = reinterpret_cast<std::uint64_t>(cs.r14);
        L.r15 = reinterpret_cast<std::uint64_t>(cs.r15);
    }

    // Chunk 12/19: 0xbba668b .. 0xbba7e82 - per-scene-chunk state advance.
    {
        helpers::Sub_bb96320_c11_State cs{};
        LIVE_BIND(cs);
        std::memcpy(&cs.xmm6, L.xmm6, 16);
        std::memcpy(&cs.xmm7, L.xmm7, 16);
        helpers::sub_bb96320_c11_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 13/19: 0xbba7e82 .. 0xbba9672 - per-element state advance.
    {
        helpers::Sub_bb96320_c12_State cs{};
        LIVE_BIND(cs);
        std::memcpy(&cs.xmm6, L.xmm6, 16);
        std::memcpy(&cs.xmm7, L.xmm7, 16);
        helpers::sub_bb96320_c12_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 14/19: 0xbba9672 .. 0xbbaae3f - viewport/scissor state.
    {
        helpers::Sub_bb96320_c13_State cs{};
        LIVE_BIND(cs);
        std::memcpy(&cs.xmm6, L.xmm6, 8);
        std::memcpy(&cs.xmm7, L.xmm7, 8);
        cs.stack_20 = L.stack_20;
        cs.stack_28 = L.stack_28;
        cs.stack_30 = L.stack_30;
        cs.stack_38 = L.stack_38;
        helpers::sub_bb96320_c13_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 15/19: 0xbbaae3f .. 0xbbac5ee - render-pass parameter staging.
    {
        helpers::Sub_bb96320_c14_State cs{};
        LIVE_BIND(cs);
        std::memcpy(&cs.xmm6, L.xmm6, 8);
        std::memcpy(&cs.xmm7, L.xmm7, 8);
        helpers::sub_bb96320_c14_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 16/19: 0xbbac5ee .. 0xbbadde5 - final pass state.
    {
        helpers::Sub_bb96320_c15_State cs{};
        LIVE_BIND(cs);
        std::memcpy(&cs.xmm6, L.xmm6, 8);
        std::memcpy(&cs.xmm7, L.xmm7, 8);
        helpers::sub_bb96320_c15_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 17/19: 0xbbadde5 .. 0xbbaf581 - cleanup and final pass state feeding
    // the "Scene" string setup.
    {
        helpers::Sub_bb96320_c16_State cs{};
        LIVE_BIND(cs);
        cs.rbp = reinterpret_cast<std::uint64_t>(rbp);
        cs.rsp = reinterpret_cast<std::uint64_t>(rbp + 0xC78);
        std::memcpy(&cs.xmm6, L.xmm6, 8);
        helpers::sub_bb96320_c16_step(&cs);
        LIVE_TAKE(cs);
    }

    // Chunk 18/19: 0xbbaf581 .. 0xbbaf96b - "Scene" string setup, sub_bb93c60
    // call, size checks, epilogue and cold error tails.
    {
        helpers::Sub_bb96320_c17_State cs{};
        cs.frame = rbp;
        cs.stack_20 = L.stack_20;
        cs.rsi = L.rsi;
        cs.rbx = L.rbx;
        cs.rdi = L.rdi;
        cs.r14 = L.r14;
        helpers::sub_bb96320_c17_step(&cs);
        L.rsi = cs.rsi;
        L.rbx = cs.rbx;
        L.rdi = cs.rdi;
        L.r14 = cs.r14;
        L.stack_20 = cs.stack_20;
    }

    // Chunk 19/19: 0xbbaf96b .. 0xbbaf9ce - cold length-error tail.
    {
        helpers::Sub_bb96320_c18_State cs{};
        cs.frame = rbp;
        cs.rcx = L.rcx;
        cs.r9 = L.r9;
        helpers::sub_bb96320_c18_step(&cs);
        L.rcx = cs.rcx;
        L.r9 = cs.r9;
    }
}

} // namespace native

#undef LIVE_BIND
#undef LIVE_TAKE

// Verbatim call quotes for the prologue block (plain lines inside #if 0)
#if 0
0xbb964ed  call 0xBB66E20
0xbb9652a  call 0xE935700
0xbb965ae  call qword ptr [0xF99FFA0]
0xbb96613  call 0x5669CF0
0xbb96661  call 0x9BC830
0xbb9671c  call 0xE935700
0xbb9679a  call 0x5685EA0
0xbb967e0  call 0xE935700
0xbb9681a  call qword ptr [0xF99FFA0]
0xbb9687a  call 0x568AD40
0xbb968d9  call qword ptr [0xF99FFA0]
0xbb969f9  call 0x76A8A0
0xbb96bd4  call qword ptr [0xF99FFA0]
0xbb96d42  call qword ptr [0xF99FFA0]
0xbb96d6d  call qword ptr [0xF99FFA0]
0xbb96e24  call 0xA78940
0xbb96e5d  call qword ptr [0xF99FFA0]
0xbb96e7a  call qword ptr [0xF99FFA0]
0xbb96fb3  call 0xE93B480
0xbb96fda  call 0x56894C0
0xbb97059  call 0xA78940
0xbb97092  call qword ptr [0xF99FFA0]
0xbb970af  call qword ptr [0xF99FFA0]
0xbb970df  call 0xEEC6DE0
0xbb9714d  call 0x5689800
0xbb97183  call 0xA78940
0xbb971b5  call qword ptr [0xF99FFA0]
0xbb971cb  call qword ptr [0xF99FFA0]
0xbb971f0  call 0xEEC6DE0
0xbb97214  call 0x76A8A0
0xbb97286  call 0x655CEA0
0xbb973a5  call 0xA78940
0xbb973d7  call qword ptr [0xF99FFA0]
0xbb973ed  call qword ptr [0xF99FFA0]
0xbb97429  call 0xEEC6DE0
0xbb9766a  call 0x9D6D0
0xbb97694  call 0xEEC6DE0
0xbb9774f  call qword ptr [0xF99FFA0]
0xbb97784  call qword ptr [0xF99FFA0]
0xbb977b5  call 0xEEC6EC0
0xbb97816  call 0xE935700
0xbb97b21  call 0x76A8A0
0xbb97f2e  call qword ptr [0xF99FFA0]
0xbb97f5b  call qword ptr [0xF99FFA0]
0xbb97ff9  call 0x568B0D0
0xbb9803f  call 0xE935700
0xbb98081  call qword ptr [0xF99FFA0]
0xbb980d2  call 0xE935700
0xbb98121  call 0x655CEA0
0xbb98166  call 0xE935700
0xbb981c8  call 0xE935700
0xbb9820d  call 0xE935700
0xbb98232  call qword ptr [0xF99FFA0]
0xbb98283  call 0xE935700
0xbb982cc  call 0x655CEA0
0xbb98311  call 0xE935700
#endif

// Layout assertion for liftcheck (frame size 0xC78)
static_assert(native::kSub_bb96320_frame_size == 0xC78, "sub_bb96320 frame size");

// Registry entry for the assembled function 0xbb96320
LIFT_FN(sub_bb96320, "sub_bb96320", 0xbb96320, native::sub_bb96320, nullptr);
