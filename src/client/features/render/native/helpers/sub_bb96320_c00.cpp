// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb96320..0xbb97a70
// Chunk 1/19: prologue, the six TLS version checks, the initial argument
// copy and the first scene-record loop of sub_bb96320.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c00.h"

#include <cstring>
#include <intrin.h>

namespace native { namespace helpers {

// Verbatim instructions of the chunk range, copied from rdis `dis`.
// Plain lines, two spaces after the address: parsed by tools/sigs/verify_oc.py.
// First instruction of the range and the 41 call sites:
#if 0
0xbb96320  push rbp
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
// Last instruction of the range:
0xbb97a69  mov byte ptr [rbp+0x6F0],1
#endif

// rbp-relative frame access (frame points at rbp, negative offsets allowed).
template <class T>
static inline T& at(void* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(frame) + off);
}
template <class T>
static inline T const& atc(void const* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<T const*>(
        static_cast<std::uint8_t const*>(frame) + off);
}

// The indirect `call qword ptr [0xF99FFA0]` sites call the pointer loaded into
// RAX at that instruction (allocator object vtable slots). These are the slot
// signatures used by the chunk.
using AllocFn = void* (*)(void* self, std::size_t size);
using PredFn = bool (*)(void* self, void* arg);
using ReleaseFn = void (*)(void* self, bool destroy);
using DestroyFn = void (*)(void* self);

// Registry entry for the assembled function 0xbb96320 (chunk 1/19).
LIFT_FN(sub_bb96320_c00, "sub_bb96320 (chunk 1/19)", 0xbb96320, sub_bb96320_c00_step, nullptr);

void sub_bb96320_c00_step(Sub_bb96320_c00_State* state) {
    std::uint8_t* f = state->frame;
    std::uint8_t* sc_p = nullptr;   // scratch pointer carried across blocks
    void* sc_val = nullptr;         // scratch value carried across blocks

    // 0xbb96320..0xbb9632b: push rbp; push r15; push r14; push r13; push r12;
    // push rsi; push rdi; push rbx. The assembled function owns the frame.
    // 0xbb9632c..0xbb96333: sub rsp,0xC78; lea rbp,[rsp+0x80].
    // 0xbb9633b..0xbb96343: save the two non-volatile xmm registers.
    std::memcpy(f + kFrame_BE0, state->xmm7, 16);
    std::memcpy(f + kFrame_BD0, state->xmm6, 16);

    // 0xbb9634b: stack cookie seed.
    at<std::uint64_t>(f, kFrame_BC8) = 0xFFFFFFFFFFFFFFFEull;

    // 0xbb96356..0xbb9635f: rsi=r9; rdi=r8; rbx=rdx; [rbp+0xB30]=rcx.
    state->rsi = state->r9;
    state->rdi = state->r8;
    state->rbx = state->rdx;
    at<void*>(f, kFrame_B30) = state->rcx;

    // 0xbb96366..0xbb96443: six identical MSVC thread-safe-static version
    // checks. Each loads a global version, indexes the TLS array at
    // gs:[0x58]+index*8 and compares the global against dword [slot+4].
    auto tls_stale = [](std::uint32_t version, std::uint32_t index) -> bool {
        std::uint8_t* tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        std::uint32_t* slot = *reinterpret_cast<std::uint32_t**>(tls + index * 8);
        return static_cast<std::int32_t>(version) >
               static_cast<std::int32_t>(slot[1]);
    };
    // 0xbb96366..0xbb9638a: data_12adf098, transfer to 0xbbaf7a9 when stale.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF098),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }
    // 0xbb9638b..0xbb963af: data_12adf0d0, transfer to 0xbbaf7f3.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF0D0),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }
    // 0xbb963b0..0xbb963d4: data_12adf108, transfer to 0xbbaf83d.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF108),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }
    // 0xbb963d5..0xbb963f9: data_12adf140, transfer to 0xbbaf887.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF140),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }
    // 0xbb963fa..0xbb9641e: data_12adf178, transfer to 0xbbaf8d1.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF178),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }
    // 0xbb9641f..0xbb96443: data_12adf1b0, transfer to 0xbbaf91b.
    if (tls_stale(native::gameData<std::uint32_t>(0x12ADF1B0),
                  native::gameData<std::uint32_t>(0x128767C8))) {
        return;
    }

    // 0xbb96444..0xbb964b7: clear the small scratch header and copy the
    // caller context object at [rbp+0xC78] into the frame when it is present.
    std::uint8_t* ctx = at<std::uint8_t*>(f, kFrame_C78);
    at<std::uint64_t>(f, kFrame_70) = 0;
    at<std::uint32_t>(f, kFrame_78) = 0;
    at<std::uint8_t>(f, -0x28) = 0;
    at<std::uint8_t>(f, 0x58) = 0;
    // 0xbb96462..0xbb96466: cmp byte ptr [rcx+0x78],1; jne 0xBB964B8.
    if (at<std::uint8_t>(ctx, 0x78) == 1) {
        // 0xbb96468..0xbb96477: copy the 0x20-byte header to [rbp-0x20].
        std::memcpy(f - 0x20, ctx, 16);
        std::memcpy(f - 0x10, ctx + 0x10, 16);
        at<std::uint8_t>(f, 0x14) = 0;
        // 0xbb9647b..0xbb96490: optional 0x24-byte sub-record.
        if (at<std::uint8_t>(ctx, 0x34) == 1) {
            at<std::uint8_t>(f, 0x00) = at<std::uint8_t>(ctx, 0x20);
            std::memcpy(f + 4, ctx + 0x24, 16);
            at<std::uint8_t>(f, 0x14) = 1;
        }
        // 0xbb96494..0xbb964b4: copy the four 16-byte vectors.
        std::memcpy(f + 0x18, ctx + 0x38, 16);
        std::memcpy(f + 0x28, ctx + 0x48, 16);
        std::memcpy(f + 0x38, ctx + 0x58, 16);
        std::memcpy(f + 0x46, ctx + 0x66, 16);
        at<std::uint8_t>(f, 0x58) = 1;
    }

    // 0xbb964b8..0xbb9651f: copy arg4's first vector to [rbp+0x60], publish
    // the three stack pointers, call sub_bb66e20 and compute the first loop
    // bounds (r15 = begin, r12 = begin + count*0x170).
    std::memcpy(f + 0x60, state->rsi, 16);
    state->stack_30 = f + kFrame_70;
    state->stack_28 = f - 0x38;
    state->stack_20 = f - 0x20;
    sub_bb66e20(f + kFrame_A0, state->rbx, state->rdi, f + 0x60,
                state->stack_20, state->stack_28, state->stack_30);
    state->r15 = at<void*>(state->rsi, 8);
    state->r12 = reinterpret_cast<std::uint8_t*>(
        at<std::uint64_t>(state->rsi, 0) * 0x170 +
        reinterpret_cast<std::uintptr_t>(state->r15));
    std::memset(state->xmm6, 0, 16);
    state->r13 = f + kFrame_500;
    state->rsi = f + kFrame_200;
    state->rdi = f + kFrame_7E0;
    goto loc_bb96536;

    // 0xbb96520..0xbb9652f: shared string-release tails of the loop body.
loc_bb96520:
    sub_e935700(reinterpret_cast<void*>(at<std::uint64_t>(
                    reinterpret_cast<std::uint8_t*>(state->r15), 0)),
                reinterpret_cast<void*>(at<std::uint64_t>(f, 0x218) + 0x28),
                nullptr);
loc_bb9652a:
    sub_e935700(nullptr, nullptr, nullptr);
loc_bb9652f:
    state->r15 = reinterpret_cast<std::uint8_t*>(state->r15) + 0x170;

    // 0xbb96536..0xbb9666b: first scene-record loop, stride 0x170.
loc_bb96536:
    if (state->r15 == state->r12) {
        goto loc_bb9666c;
    }
    // 0xbb9653f..0xbb96587: seed the two per-record structures.
    {
        std::uint32_t eax = at<std::uint32_t>(
            reinterpret_cast<std::uint8_t*>(state->r15), 0xDC);
        float xmm0 = at<float>(reinterpret_cast<std::uint8_t*>(state->r15), 0xE0);
        std::uint8_t cl = at<std::uint8_t>(
            reinterpret_cast<std::uint8_t*>(state->r15), 0xE4);
        at<std::uint64_t>(f, kFrame_500) = at<std::uint64_t>(f, kFrame_C68);
        at<float>(f, kFrame_508) = xmm0;
        at<std::uint8_t>(f, 0x50C) = cl;
        at<std::uint64_t>(f, kFrame_7E0) = at<std::uint64_t>(f, kFrame_C60);
        at<std::uint32_t>(f, 0x7E8) = eax;
        state->rbx = at<void*>(reinterpret_cast<std::uint8_t*>(state->r15), 8);
        std::memcpy(f + kFrame_210, state->xmm6, 16);
        std::memcpy(f + kFrame_200, state->xmm6, 16);
    }
    // 0xbb9659b..0xbb965bb: allocate a 0x20-byte string buffer.
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtbl[1]);
        void* buffer = allocate(allocator, 0x20);
        state->r14 = buffer;
        if (buffer == nullptr) {
            goto loc_bb9665c;
        }
    }
    // 0xbb965c1..0xbb96657: build "[ClearColorDepth][Scene]" and hand the
    // record to sub_5669cf0, then release the temporary string.
loc_bb965c1:
    at<void*>(f, kFrame_200) = state->r14;
    at<std::uint64_t>(f, kFrame_210) = 0x18;
    at<std::uint64_t>(f, kFrame_218) = 0x1F;
    std::memcpy(state->r14, &native::gameData<char>(0xF6796F9), 16);
    at<std::uint64_t>(state->r14, 0x10) = 0x5D656E6563535B5Dull;
    at<std::uint8_t>(state->r14, 0x18) = 0;
    state->stack_20 = f + kFrame_500;
    sub_5669cf0(at<void*>(f, kFrame_B30), f + kFrame_200, state->rbx,
                f + kFrame_7E0, state->stack_20);
    {
        std::uint64_t cap = at<std::uint64_t>(f, kFrame_218);
        if (cap < 0x10) {
            goto loc_bb9652f;
        }
        std::uint8_t* text = at<std::uint8_t*>(f, kFrame_200);
        std::uint64_t want = cap + 1;
        if (want < 0x1000) {
            goto loc_bb9652a;
        }
        std::uint64_t header = at<std::uint64_t>(text, -8);
        std::uint64_t offset = reinterpret_cast<std::uintptr_t>(text) - 8 - header;
        if (offset < 0x20) {
            goto loc_bb96520;
        }
        return; // jmp 0xbbaf65b (allocation-failure cold path)
    }
loc_bb9665c:
    // 0xbb9665c..0xbb96667: allocation failure -> allocator throw helper.
    boundary::sub_9bc830(0x20);
    goto loc_bb965c1;

    // 0xbb9666c..0xbb966d4: build the "Scene" string at [rbp+0xB80] and
    // enter the record-list walk at [rbp+0x158]..[rbp+0x160].
loc_bb9666c:
    at<std::uint64_t>(f, kFrame_B90) = 5;
    at<std::uint64_t>(f, kFrame_B98) = 0xF;
    at<std::uint64_t>(f, 0xB85) = 0;
    at<std::uint32_t>(f, 0xB8C) = 0;
    at<std::uint32_t>(f, kFrame_B80) = 0x6E656353u;   // "Scen"
    at<std::uint8_t>(f, 0xB84) = 0x65;                // 'e'
    state->r13 = at<void*>(f, kFrame_158);
    at<void*>(f, kFrame_1F0) = at<void*>(f, kFrame_160);
    std::memset(state->xmm6, 0, 16);
    state->r12 = f + kFrame_500;
    // 0xbb966c8..0xbb966cf: cmp r13,[rbp+0x1F0]; jne 0xBB96C94.
    if (state->r13 != at<void*>(f, kFrame_1F0)) {
        goto loc_bb96c94;
    }

    // 0xbb966d5..0xbb96720: release the old B80 string when heap-backed.
loc_bb966d5:
    {
        std::uint64_t cap = at<std::uint64_t>(f, kFrame_B98);
        state->rsi = at<void*>(f, kFrame_B30);
        if (cap >= 0x10) {
            std::uint8_t* text = at<std::uint8_t*>(f, kFrame_B80);
            std::uint64_t want = cap + 1;
            if (want < 0x1000) {
                sub_e935700(text, reinterpret_cast<void*>(want), nullptr);
            } else {
                std::uint64_t header = at<std::uint64_t>(text, -8);
                std::uint64_t offset =
                    reinterpret_cast<std::uintptr_t>(text) - 8 - header;
                if (offset >= 0x20) {
                    return; // jae 0xbbaf65b
                }
                sub_e935700(reinterpret_cast<void*>(header),
                            reinterpret_cast<void*>(cap + 0x28),
                            reinterpret_cast<void*>(header));
            }
        }
    }

    // 0xbb96721..0xbb9679f: build the second "Scene" string at [rbp+0x200]
    // and call the frame-graph builder sub_5685ea0 with the four stack args.
loc_bb96721:
    at<std::uint64_t>(f, kFrame_210) = 5;
    at<std::uint64_t>(f, kFrame_218) = 0xF;
    at<std::uint64_t>(f, 0x205) = 0;
    at<std::uint32_t>(f, 0x20C) = 0;
    at<std::uint32_t>(f, kFrame_200) = 0x6E656353u;
    at<std::uint8_t>(f, 0x204) = 0x65;
    state->stack_38 = at<void*>(f, kFrame_C68);
    state->stack_30 = at<void*>(f, kFrame_C60);
    state->stack_20 = f + kFrame_200;
    state->stack_28 = reinterpret_cast<void*>(1);
    sub_5685ea0(state->rsi, f + kFrame_A0, nullptr,
                &native::gameData<std::uint64_t>(0x12ADF068),
                state->stack_20, 1, state->stack_30, state->stack_38);
    // 0xbb967a0..0xbb967e4: release the [rbp+0x200] string.
    {
        std::uint64_t cap = at<std::uint64_t>(f, kFrame_218);
        if (cap >= 0x10) {
            std::uint8_t* text = at<std::uint8_t*>(f, kFrame_200);
            std::uint64_t want = cap + 1;
            if (want < 0x1000) {
                sub_e935700(text, reinterpret_cast<void*>(want), nullptr);
            } else {
                std::uint64_t header = at<std::uint64_t>(text, -8);
                std::uint64_t offset =
                    reinterpret_cast<std::uintptr_t>(text) - 8 - header;
                if (offset >= 0x20) {
                    return; // jae 0xbbaf65b
                }
                sub_e935700(reinterpret_cast<void*>(header),
                            reinterpret_cast<void*>(cap + 0x28),
                            reinterpret_cast<void*>(header));
            }
        }
    }

    // 0xbb967e5..0xbb9682c: when [rbp+0xC70] is null leave for 0xbb98bdf;
    // otherwise clear the B40/B50 string and allocate its 0x20-byte buffer.
    if (at<void*>(f, kFrame_C70) == nullptr) {
        return; // je 0xbb98bdf
    }
    std::memset(f + 0xB40, 0, 16);
    std::memset(f + 0xB50, 0, 16);
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtbl[1]);
        void* buffer = allocate(allocator, 0x20);
        state->rsi = buffer;
        if (buffer == nullptr) {
            return; // je 0xbbaf6ab
        }
    }

    // 0xbb9682d..0xbb969fe: "SceneWaitOnChunk" string, sub_568ad40, the
    // 0x130-byte vtable object and sub_76a8a0.
loc_bb9682d:
    at<void*>(f, 0xB40) = state->rsi;
    at<std::uint64_t>(f, 0xB50) = 0x10;
    at<std::uint64_t>(f, 0xB58) = 0x1F;
    std::memcpy(state->rsi, &native::gameData<char>(0xF5A7AD6), 16);
    at<std::uint8_t>(state->rsi, 0x10) = 0;
    at<void*>(f, 0xB00) = state->rsi;
    at<std::uint64_t>(f, 0xB08) = 0x10;
    sub_568ad40(f + 0xA70, f + 0xB00);
    std::memcpy(f + 0x510, f + 0xA80, 16);
    std::memcpy(f + 0x500, f + 0xA70, 16);
    at<std::uint64_t>(f, 0xA80) = 0;
    at<std::uint64_t>(f, 0xA88) = 0xF;
    at<std::uint8_t>(f, 0xA70) = 0;
    at<std::uint64_t>(f, 0x560) = 0;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtbl[1]);
        void* object = allocate(allocator, 0x130);
        state->rsi = object;
        if (object == nullptr) {
            return; // je 0xbbaf6bb
        }
    }
loc_bb968f3:
    // 0xbb968f3..0xbb969e4: install the vtable and the identity/scale
    // fields of the 0x130-byte object.
    at<void*>(state->rsi, 0x00) =
        reinterpret_cast<void*>(native::imageBase() + 0xF43FEA0);
    at<std::uint32_t>(state->rsi, 0x08) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x0C, 0, 16);
    at<std::uint32_t>(state->rsi, 0x1C) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x20, 0, 16);
    at<std::uint32_t>(state->rsi, 0x30) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x34, 0, 16);
    at<double>(state->rsi, 0x44) = native::gameData<double>(0xEFD3400);
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x4C, 0, 16);
    at<std::uint32_t>(state->rsi, 0x5C) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x60, 0, 16);
    at<std::uint32_t>(state->rsi, 0x70) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x74, 0, 16);
    at<std::uint32_t>(state->rsi, 0x84) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x88, 0, 16);
    at<std::uint64_t>(state->rsi, 0x98) = 0x3F80000000000001ull;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0xA0, 0, 16);
    at<std::uint32_t>(state->rsi, 0xB0) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0xB4, 0, 16);
    at<std::uint32_t>(state->rsi, 0xC4) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0xC8, 0, 16);
    at<double>(state->rsi, 0xD8) = native::gameData<double>(0xEFD3400);
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0xE0, 0, 16);
    at<std::uint32_t>(state->rsi, 0xF0) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0xF4, 0, 16);
    at<std::uint32_t>(state->rsi, 0x104) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x108, 0, 16);
    at<std::uint32_t>(state->rsi, 0x118) = 0x3F800000u;
    std::memset(reinterpret_cast<std::uint8_t*>(state->rsi) + 0x11C, 0, 16);
    at<void*>(f, 0x560) = state->rsi;
    boundary::sub_76a8a0(f + 0xA28, f + 0xB40);

    // 0xbb969ff..0xbb96c7f: move the A28 result into AA0, snapshot the
    // [rbp+0xC70] block into 0x810, move 0x500 to 0x200, build 0x260/0x268,
    // and allocate/initialize the 0xB0-byte object at [rbp+0x560].
loc_bb969ff:
    {
        void* a28 = at<void*>(f, 0xA28);
        void* a30 = at<void*>(f, 0xA30);
        at<std::uint8_t>(f, 0xA30) = 0;
        std::memset(f + 0xAA0, 0, 16);
        at<std::uint64_t>(f, 0xAC0) = 0xF;
        at<std::uint64_t>(f, 0xAC8) = 0;
        at<void*>(f, 0xAA8) = a30;
        std::memcpy(f + 0xAB0, f + 0xA38, 16);
        at<void*>(f, 0xAA0) = a28;
        std::uint8_t* r8 = at<std::uint8_t*>(f, kFrame_C70);
        std::memcpy(f + 0x810, r8, 16);
        std::memcpy(f + 0x820, r8 + 0x10, 16);
        at<std::uint64_t>(f, 0x830) = at<std::uint64_t>(r8, 0x20);
        at<std::uint64_t>(f, 0xAB8) = 0;
        at<std::uint8_t>(f, 0xAA8) = 0;
        at<std::uint64_t>(f, 0x808) = 0;
        at<std::uint8_t>(f, 0x7E8) =
            static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a30));
        at<std::uint64_t>(f, 0x7F0) = at<std::uint64_t>(f, 0xAB0);
        at<std::uint64_t>(f, 0x7E9) = at<std::uint64_t>(f, 0xAA9);
        std::memcpy(f + 0x7F8, f + 0xA40, 16);
        at<std::uint64_t>(f, 0xA48) = 0xF;
        at<std::uint64_t>(f, 0xA40) = 0;
        at<std::uint64_t>(f, 0xAC0) = 0xF;
        at<void*>(f, 0x7E0) = a28;
        // 0xbb96aec..0xbb96b9d: rotate the 0x500 pair into 0x200 and seed
        // the 0x260/0x268/0x270/0x280 string block.
        std::memcpy(f + 0x200, f + 0x500, 16);
        std::memcpy(f + 0x210, f + 0x510, 16);
        at<std::uint64_t>(f, 0x510) = 0;
        at<std::uint64_t>(f, 0x518) = 0xF;
        at<std::uint8_t>(f, 0x500) = 0;
        at<void*>(f, 0x260) = state->rsi;
        at<std::uint64_t>(f, 0x560) = 0;
        std::memcpy(f + 0x268, state->xmm6, 16);
        std::memcpy(f + 0x278, state->xmm6, 16);
        at<std::uint64_t>(f, 0x288) = 0xF;
        at<std::uint64_t>(f, 0x290) = 0;
        std::memcpy(f + 0x280, f + 0x7F8, 16);
        std::memcpy(f + 0x270, f + 0x7E8, 16);
        at<std::uint64_t>(f, 0x7F8) = 0;
        at<std::uint64_t>(f, 0x800) = 0xF;
        at<std::uint8_t>(f, 0x7E8) = 0;
        at<void*>(f, 0x268) = a28;
        at<std::uint64_t>(f, 0x2B8) = at<std::uint64_t>(r8, 0x20);
        std::memcpy(f + 0x298, r8, 16);
        std::memcpy(f + 0x2A8, r8 + 0x10, 16);
    }
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtbl[1]);
        void* object = allocate(allocator, 0xB0);
        state->r14 = object;
        if (object == nullptr) {
            return; // je 0xbbaf6cb
        }
    }
loc_bb96be7:
    // 0xbb96be7..0xbb96c7f: initialize the 0xB0-byte object.
    state->rbx = f + 0x228;
    at<std::uint64_t>(state->r14, 0x08) = 0x100000001ull;
    at<void*>(state->r14, 0x00) =
        reinterpret_cast<void*>(native::imageBase() + 0xF083590);
    state->r12 = at<void*>(f, kFrame_218);
    state->r15 = at<void*>(f, kFrame_200);
    state->rsi = at<void*>(f, kFrame_210);
    std::memcpy(reinterpret_cast<std::uint8_t*>(state->r14) + 0x18,
                state->xmm6, 16);
    std::memcpy(reinterpret_cast<std::uint8_t*>(state->r14) + 0x28,
                state->xmm6, 16);
    at<std::uint64_t>(state->r14, 0x38) = 0xF;
    at<std::uint64_t>(state->r14, 0x40) = 0;
    at<void*>(state->r14, 0x10) =
        reinterpret_cast<void*>(native::imageBase() + 0xF25C080);
    state->r13 = reinterpret_cast<std::uint8_t*>(state->r14) + 0x48;
    at<std::uint64_t>(state->r14, 0x80) = 0;
    {
        void* link = at<void*>(f, 0x260);
        if (link == nullptr) {
            return; // je 0xbb98509
        }
        if (link == state->rbx) {
            return; // je 0xbb984c8
        }
        at<void*>(state->r14, 0x80) = link;
        return; // jmp 0xbb984fe
    }

    // 0xbb96c80..0xbb96eef: walk the per-record element lists, apply the
    // optional predicate/release pair, and prepare the destination vector.
loc_bb96c80:
    state->r13 = reinterpret_cast<std::uint8_t*>(state->r13) + 0x290;
    if (state->r13 == at<void*>(f, kFrame_1F0)) {
        goto loc_bb966d5;
    }
loc_bb96c94:
    {
        state->rsi = at<void*>(f, 0x150);
        at<void*>(f, 0xA28) =
            reinterpret_cast<void*>(native::imageBase() + 0xF43FE40);
        at<void*>(f, 0xA30) =
            reinterpret_cast<std::uint8_t*>(state->r13) + 0x240;
        at<void*>(f, 0xA60) = f + 0xA28;
        state->rdi = at<void*>(state->rsi, 0xA10);
        state->rsi = reinterpret_cast<std::uint8_t*>(state->rsi) + 0xA10;
        if (state->rdi != state->rsi) {
            goto loc_bb96cec;
        }
    }
    goto loc_bb96c80;

loc_bb96ce0:
    state->rdi = at<void*>(state->rdi, 0);
    if (state->rdi == state->rsi) {
        return; // je 0xbb98499
    }
loc_bb96cec:
    state->rbx = at<void*>(state->rdi, 0x10);
    state->r14 = at<void*>(state->rdi, 0x18);
    if (state->rbx == state->r14) {
        goto loc_bb96ce0;
    }
    state->r15 = reinterpret_cast<std::uint8_t*>(state->rdi) + 0x28;
    goto loc_bb96d0c;

loc_bb96d00:
    state->rbx = reinterpret_cast<std::uint8_t*>(state->rbx) + 0xC8;
    if (state->rbx == state->r14) {
        goto loc_bb96ce0;
    }
loc_bb96d0c:
    // 0xbb96d0c..0xbb96d71: two flag tests, then the predicate/release pair.
    if ((at<std::uint8_t>(state->rbx, 0x00) & 0x08) == 0) {
        goto loc_bb96d00;
    }
    if ((at<std::uint32_t>(state->rbx, 0x08) & 0x01) == 0) {
        goto loc_bb96d00;
    }
    {
        void* pred = at<void*>(f, 0xA60);
        if (pred == nullptr) {
            goto loc_bb96d73;
        }
        at<void*>(f, 0x200) = state->rbx;
        at<void*>(f, 0x208) = state->r15;
        void** vtbl = *reinterpret_cast<void***>(pred);
        PredFn test = reinterpret_cast<PredFn>(vtbl[2]);   // [rax+0x10]
        if (!test(pred, f + 0x200)) {
            goto loc_bb96d00;
        }
        void* rel = at<void*>(f, 0xA60);
        if (rel == nullptr) {
            goto loc_bb96d73;
        }
        void** vtbl2 = *reinterpret_cast<void***>(rel);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(vtbl2[4]); // [rax+0x20]
        release(rel, rel != static_cast<void*>(f + 0xA28));
    }

loc_bb96d73:
    // 0xbb96d73..0xbb96ee7: sum the linked-list sizes and grow the vector.
    state->r15 = at<void*>(f, 0x150);
    {
        std::uint8_t* list = at<std::uint8_t*>(state->r15, 0xA10);
        std::uint8_t* owner = at<std::uint8_t*>(state->r15, 0xA78);
        state->r14 = at<std::uint8_t*>(owner, 0) + 0x40;
        state->r15 = reinterpret_cast<std::uint8_t*>(state->r15) + 0xA10;
        at<void*>(f, kFrame_1F8) = state->r14;
        if (list == state->r15) {
            goto loc_bb96eb0;
        }
        sc_p = list;
        {
            std::uint8_t* p = list;
            std::uint64_t sum = 0;
            const std::uint64_t magic = 0x8F5C28F5C28F5C29ull;
            do {
                std::uint64_t n = at<std::uint64_t>(p, 0x18) -
                                  at<std::uint64_t>(p, 0x10);
                p = at<std::uint8_t*>(p, 0);
                n >>= 3;
                n *= magic;
                sum += n;
            } while (p != state->r15);
            at<void*>(f, 0xBA8) = at<void*>(state->r14, 0);
            if (sum == 0) {
                at<void*>(f, 0xBB0) = p;
                goto loc_bb96ec7;
            }
            if (sum >= 0xAAAAAAAAAAAAAABull) {
                return; // jae 0xbbaf79d
            }
            {
                std::uint64_t a = sum * 8;
                std::uint64_t bytes = a + a * 2;
                std::uint8_t* handle = at<std::uint8_t*>(f, 0xBA8);
                void* allocator = at<void*>(handle, 0);
                sub_a78940(allocator, f + 0x200, bytes, 1);
            }
            // 0xbb96e2a..0xbb96e8f: release the previous control block.
            {
                std::uint8_t* ctrl = at<std::uint8_t*>(f, 0x208);
                std::uint8_t* base = at<std::uint8_t*>(
                    at<std::uint8_t*>(f, 0x200), 0);
                std::uint64_t offset = at<std::uint64_t>(f, 0x210);
                if (ctrl != nullptr) {
                    if (--at<std::uint32_t>(ctrl, 0x08) == 0) {
                        void** vtbl = *reinterpret_cast<void***>(ctrl);
                        reinterpret_cast<DestroyFn>(vtbl[0])(ctrl);
                        if (--at<std::uint32_t>(ctrl, 0x0C) == 0) {
                            void** vtbl2 = *reinterpret_cast<void***>(ctrl);
                            reinterpret_cast<DestroyFn>(vtbl2[1])(ctrl);
                        }
                    }
                }
                // 0xbb96e90..0xbb96ebe: rbx = base + offset + sum*3*8.
                state->rbx = base + offset + (sum + sum * 2) * 8;
                at<void*>(f, 0xBB0) = sc_p;
                at<void*>(f, 0xBB8) =
                    reinterpret_cast<std::uint8_t*>(sc_p) + 0x28;
            }
            sc_val = at<void*>(state->r15, 0);
            goto loc_bb96ece;
        }
    }

loc_bb96eb0:
    // 0xbb96eb0..0xbb96ebc: empty-list path.
    at<void*>(f, 0xBA8) = at<void*>(state->r14, 0);
    state->rbx = nullptr;
    sc_val = nullptr;
    goto loc_bb96ebe;

loc_bb96ec7:
    // 0xbb96ec7..0xbb96ecb: zero-size path.
    state->rbx = nullptr;
    sc_val = nullptr;
    goto loc_bb96ece;

loc_bb96ebe:
    // 0xbb96ebe..0xbb96ec5: reload the 0x9F8 scratch pointer.
    state->rdi = f + 0x9F8;
    goto loc_bb96ece;

loc_bb96ece:
    // 0xbb96ece..0xbb96ee7: publish the carried values and branch.
    state->r14 = sc_val;                 // r14 = rcx
    at<void*>(f, 0xA68) = state->r15;
    at<void*>(f, 0xB70) = state->r13;
    state->r15 = sc_val;                 // r15 = rcx
    if (sc_p != state->r15) {            // cmp rdx,r15
        goto loc_bb96f07;
    }
    goto loc_bb97200;

    // 0xbb96ef0..0xbb9711f: inner element loop and vector growth.
loc_bb96ef0:
    sc_p = at<std::uint8_t*>(f, 0xBB0);
    sc_p = at<std::uint8_t*>(sc_p, 0);
    if (sc_p == at<void*>(f, 0xA68)) {
        goto loc_bb97120;
    }
loc_bb96f07:
    state->rsi = at<std::uint8_t*>(sc_p, 0x10);
    at<void*>(f, 0xBC0) = at<void*>(sc_p, 0x18);
    at<void*>(f, 0xBB0) = sc_p;
    if (state->rsi == at<void*>(f, 0xBC0)) {
        goto loc_bb96ef0;
    }
    at<void*>(f, 0xBB8) = reinterpret_cast<std::uint8_t*>(sc_p) + 0x28;
    goto loc_bb96f55;

loc_bb96f30:
    // 0xbb96f30..0xbb96f41: append the element handle at the end.
    at<void*>(state->r14, 0) = sc_val;
    std::memcpy(reinterpret_cast<std::uint8_t*>(state->r14) + 8,
                f + kFrame_500, 16);
    state->r14 = reinterpret_cast<std::uint8_t*>(state->r14) + 0x18;

loc_bb96f45:
    state->rsi = reinterpret_cast<std::uint8_t*>(state->rsi) + 0xC8;
    if (state->rsi == at<void*>(f, 0xBC0)) {
        goto loc_bb96ef0;
    }
loc_bb96f55:
    // 0xbb96f55..0xbb96fbf: filter one element and optionally grow.
    {
        std::uint32_t flags = ~at<std::uint32_t>(state->rsi, 0x00);
        if ((flags & 0x2007008u) != 0) {
            goto loc_bb96f45;
        }
        if ((at<std::uint32_t>(state->rsi, 0x08) & 0x01) == 0) {
            goto loc_bb96f45;
        }
        at<void*>(f, kFrame_500) = state->rsi;
        at<void*>(f, 0x508) = at<void*>(f, 0xBB8);
        {
            std::uint8_t* begin = at<std::uint8_t*>(state->r13, 0x240);
            std::uint8_t* end = at<std::uint8_t*>(state->r13, 0x248);
            if (begin == end) {
                goto loc_bb96fd0;
            }
            if ((at<std::uint8_t>(state->rsi, 0x00) & 0x01) == 0) {
                goto loc_bb96fd0;
            }
            std::uint8_t* owner = at<std::uint8_t*>(f, 0xBB0);
            std::uint8_t* table = at<std::uint8_t*>(owner, 0x8B0);
            if (table == nullptr) {
                goto loc_bb96fd0;
            }
            std::uint32_t index = at<std::uint16_t>(state->rsi, 0x10);
            std::uint32_t value =
                at<std::uint16_t>(table, static_cast<std::size_t>(index) * 2);
            void* ret = sub_e93b480(begin, end, value);
            if (ret == at<void*>(state->r13, 0x248)) {
                goto loc_bb96f45;
            }
        }
    }

loc_bb96fd0:
    // 0xbb96fd0..0xbb9710c: obtain the element handle and grow if full.
    sc_val = sub_56894c0(f + kFrame_7E0, state->r12);
    if (state->r14 != state->rbx) {
        goto loc_bb96f30;
    }
    state->r13 = sc_val;                        // bb96fe9
    at<void*>(f, 0xB78) = state->r15;           // bb96fec
    {
        std::uint64_t old_bytes =
            reinterpret_cast<std::uint8_t*>(state->r14) -
            reinterpret_cast<std::uint8_t*>(state->r15);
        std::uint64_t count = old_bytes >> 3;
        count *= 0xAAAAAAAAAAAAAAABull;
        std::uint64_t need = count + 1;
        std::uint64_t grown = count >> 1;
        const std::uint64_t max = 0xAAAAAAAAAAAAAAAull;
        std::uint64_t limit = max - grown;
        grown += count;
        if (grown <= need) {
            grown = need;
        }
        if (count > limit) {
            grown = max;
        }
        {
            std::uint64_t a = grown * 8;
            std::uint64_t bytes = a + a * 2;
            std::uint8_t* handle = at<std::uint8_t*>(f, 0xBA8);
            void* allocator = at<void*>(handle, 0);
            sub_a78940(allocator, f + 0x200, bytes, 1);
        }
        {
            std::uint64_t offset = at<std::uint64_t>(f, 0x210);
            std::uint8_t* base =
                at<std::uint8_t*>(at<std::uint8_t*>(f, 0x200), 0);
            std::uint8_t* ctrl = at<std::uint8_t*>(f, 0x208);
            if (ctrl != nullptr) {
                if (--at<std::uint32_t>(ctrl, 0x08) == 0) {
                    void** vtbl = *reinterpret_cast<void***>(ctrl);
                    reinterpret_cast<DestroyFn>(vtbl[0])(ctrl);
                    if (--at<std::uint32_t>(ctrl, 0x0C) == 0) {
                        void** vtbl2 = *reinterpret_cast<void***>(ctrl);
                        reinterpret_cast<DestroyFn>(vtbl2[1])(ctrl);
                    }
                }
            }
            base += offset;
            at<void*>(base + old_bytes, 0) = state->r13;
            std::memcpy(base + old_bytes + 8, f + kFrame_500, 16);
            sub_eec6de0(base, at<void*>(f, 0xB78),
                        reinterpret_cast<void*>(old_bytes));
            state->r14 = base + (need + need * 2) * 8;
            state->rbx = base + (grown + grown * 2) * 8;
            state->r15 = base;
            state->rdi = f + 0x9F8;
            state->r13 = at<void*>(f, 0xB70);
            state->r12 = f + kFrame_500;
            goto loc_bb96f45;
        }
    }

    // 0xbb97120..0xbb97205: bulk move of the remaining element range and
    // the shared_ptr/vector setup that precedes the 0x500 snapshot.
loc_bb97120:
    if (state->r15 == state->r14) {
        goto loc_bb97200;
    }
    {
        std::uint64_t bytes = reinterpret_cast<std::uint8_t*>(state->r14) -
                              reinterpret_cast<std::uint8_t*>(state->r15);
        std::uint64_t count = bytes >> 3;
        count *= 0xAAAAAAAAAAAAAAABull;
        sub_5689800(state->r15, state->r14,
                    reinterpret_cast<void*>(count));       // bb9714d
        if (count >= 0xAAAAAAAAAAAAAABull) {
            return; // jae 0xbbaf7a3
        }
        state->r14 = state->r15;
        {
            std::uint8_t* handle = at<std::uint8_t*>(f, 0xBA8);
            void* allocator = at<void*>(handle, 0);
            sub_a78940(allocator, f + 0x200, bytes, 1);    // bb97183
        }
        {
            std::uint64_t offset = at<std::uint64_t>(f, 0x210);
            std::uint8_t* base =
                at<std::uint8_t*>(at<std::uint8_t*>(f, 0x200), 0);
            std::uint8_t* ctrl = at<std::uint8_t*>(f, 0x208);
            if (ctrl != nullptr) {
                if (--at<std::uint32_t>(ctrl, 0x08) == 0) {
                    void** vtbl = *reinterpret_cast<void***>(ctrl);
                    reinterpret_cast<DestroyFn>(vtbl[0])(ctrl);
                    if (--at<std::uint32_t>(ctrl, 0x0C) == 0) {
                        void** vtbl2 = *reinterpret_cast<void***>(ctrl);
                        reinterpret_cast<DestroyFn>(vtbl2[1])(ctrl);
                    }
                }
            }
            base += offset;
            state->r12 = base + bytes;
            sub_eec6de0(base, state->r14,
                        reinterpret_cast<void*>(bytes));   // bb971f0
            state->r15 = base;
            state->rdi = f + 0x9F8;
        }
    }
    goto loc_bb97206;

loc_bb97200:
    state->r15 = nullptr;
    state->r12 = nullptr;
    goto loc_bb97206;

    // 0xbb97206..0xbb9728a: "..." string at A70, counts and loop head.
loc_bb97206:
    boundary::sub_76a8a0(f + 0xA70,
                         &native::gameData<std::uint64_t>(0x12ADF070)); // bb97214
    {
        std::uint64_t diff = reinterpret_cast<std::uint8_t*>(state->r12) -
                             reinterpret_cast<std::uint8_t*>(state->r15);
        at<void*>(f, 0xBB8) = reinterpret_cast<void*>(diff);
        std::uint64_t count = diff >> 3;
        count *= 0xAAAAAAAAAAAAAAABull;
        at<void*>(f, 0xB38) = reinterpret_cast<void*>(count);
    }
    at<void*>(f, 0xB78) =
        reinterpret_cast<std::uint8_t*>(state->r13) + 0x198;
    at<void*>(f, 0xBB0) =
        reinterpret_cast<std::uint8_t*>(state->r13) + 0x22C;
    state->r14 = state->r15;
    goto loc_bb9728b;

loc_bb97270:
    {
        std::uint64_t step = at<std::uint64_t>(f, 0xBC0);
        state->r14 = reinterpret_cast<std::uint8_t*>(state->r14) +
                     (step + step * 2) * 8;
        boundary::sub_655cea0(f + kFrame_7E0);             // bb97286
    }

    // 0xbb9728b..0xbb9743b: per-0x200 batch copy into the 0x500 structure.
loc_bb9728b:
    if (state->r14 == state->r12) {
        return; // je 0xbb98430
    }
    {
        std::uint64_t remaining =
            reinterpret_cast<std::uint8_t*>(state->r12) -
            reinterpret_cast<std::uint8_t*>(state->r14);
        std::uint64_t batch = remaining >> 3;
        batch *= 0xAAAAAAAAAAAAAAABull;
        if (batch > 0x200) {
            batch = 0x200;
        }
        at<void*>(f, 0xBC0) = reinterpret_cast<void*>(batch);
        at<void*>(f, kFrame_7E0) = at<void*>(state->r13, 0x258);
        std::memcpy(f + 0x7E8, state->xmm6, 16);
        {
            void* ctrl = at<void*>(state->r13, 0x268);
            if (ctrl != nullptr) {
                ++at<std::uint32_t>(ctrl, 0x08);
                ctrl = at<void*>(state->r13, 0x268);
            } else {
                ctrl = nullptr;
            }
            at<void*>(f, 0x7E8) = at<void*>(state->r13, 0x260);
            at<void*>(f, 0x7F0) = ctrl;
        }
        std::memcpy(f + 0x7F8, state->xmm6, 16);
        at<void*>(f, 0x808) = nullptr;
        at<std::uint8_t>(f, 0x810) = 1;
        at<std::uint8_t>(f, 0x840) = 0;
        at<void*>(f, 0x818) = at<void*>(f, kFrame_1F8);
        at<void*>(f, 0x820) = at<void*>(f, 0xBA8);
        std::memcpy(f + 0x828, state->xmm6, 16);
        at<void*>(f, 0x838) = nullptr;
        if (state->r12 == state->r15) {
            goto loc_bb9743c;
        }
        if (at<std::uint64_t>(f, 0xB38) >= 0xAAAAAAAAAAAAAABull) {
            return; // jae 0xbbaf681
        }
        {
            std::uint8_t* handle = at<std::uint8_t*>(f, 0xBA8);
            void* allocator = at<void*>(handle, 0);
            sub_a78940(allocator, f + 0x200, at<std::uint64_t>(f, 0xBB8), 1);
        }
        {
            std::uint64_t size = at<std::uint64_t>(f, 0x210);
            std::uint8_t* base =
                at<std::uint8_t*>(at<std::uint8_t*>(f, 0x200), 0);
            std::uint8_t* ctrl = at<std::uint8_t*>(f, 0x208);
            if (ctrl != nullptr) {
                if (--at<std::uint32_t>(ctrl, 0x08) == 0) {
                    void** vtbl = *reinterpret_cast<void***>(ctrl);
                    reinterpret_cast<DestroyFn>(vtbl[0])(ctrl);
                    if (--at<std::uint32_t>(ctrl, 0x0C) == 0) {
                        void** vtbl2 = *reinterpret_cast<void***>(ctrl);
                        reinterpret_cast<DestroyFn>(vtbl2[1])(ctrl);
                    }
                }
            }
            base += size;
            at<void*>(f, 0x828) = base;
            at<void*>(f, 0x830) = base;
            std::uint64_t bytes = at<std::uint64_t>(f, 0xBB8);
            std::uint8_t* end = base + bytes;
            at<void*>(f, 0x838) = end;
            sub_eec6de0(base, state->r15,
                        reinterpret_cast<void*>(bytes));   // bb97429
            at<void*>(f, 0x830) = end;
            state->rdi = f + 0x9F8;
        }
    }

    // 0xbb9743c..0xbb97606: snapshot the 0x118..0x22C blocks of the current
    // record into the 0x810/0x8E8/0x9F8 staging area.
loc_bb9743c:
    {
        std::uint64_t count = reinterpret_cast<std::uint8_t*>(state->r14) -
                              reinterpret_cast<std::uint8_t*>(state->r15);
        count >>= 3;
        count *= 0xAAAAAAAAAAAAAAABull;
        at<std::uint8_t>(f, 0x840) = 1;
        at<void*>(f, 0x848) = reinterpret_cast<void*>(count);
        std::memcpy(f + 0x858, reinterpret_cast<std::uint8_t*>(state->r13) + 0x118, 16);
        std::memcpy(f + 0x868, reinterpret_cast<std::uint8_t*>(state->r13) + 0x128, 16);
        std::memcpy(f + 0x878, reinterpret_cast<std::uint8_t*>(state->r13) + 0x138, 16);
        std::memcpy(f + 0x888, reinterpret_cast<std::uint8_t*>(state->r13) + 0x148, 16);
        std::memcpy(f + 0x898, reinterpret_cast<std::uint8_t*>(state->r13) + 0x158, 16);
        std::memcpy(f + 0x8A8, reinterpret_cast<std::uint8_t*>(state->r13) + 0x168, 16);
        std::memcpy(f + 0x8B8, reinterpret_cast<std::uint8_t*>(state->r13) + 0x178, 16);
        std::memcpy(f + 0x8C8, reinterpret_cast<std::uint8_t*>(state->r13) + 0x188, 16);
        std::uint8_t* src = at<std::uint8_t*>(f, 0xB78);
        at<std::uint32_t>(f, 0x8E8) = at<std::uint32_t>(src, 0x10);
        std::memcpy(f + 0x8D8, src, 16);
        std::memcpy(f + 0x8EC, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1AC, 16);
        std::memcpy(f + 0x8FC, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1BC, 16);
        std::memcpy(f + 0x90C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1CC, 16);
        std::memcpy(f + 0x91C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1DC, 16);
        std::memcpy(f + 0x92C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1EC, 16);
        std::memcpy(f + 0x93C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x1FC, 16);
        std::memcpy(f + 0x94C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x20C, 16);
        std::memcpy(f + 0x95C, reinterpret_cast<std::uint8_t*>(state->r13) + 0x21C, 16);
        std::memcpy(f + 0x96C, at<std::uint8_t*>(f, 0xBB0), 16);
        at<std::uint8_t>(f, 0x9F4) = 0;
        if (at<std::uint8_t>(f, 0x1E8) == 1) {
            std::memcpy(f + 0x97C, f + 0x170, 16);
            std::memcpy(f + 0x98C, f + 0x180, 16);
            at<std::uint8_t>(f, 0x9B0) = 0;
            if (at<std::uint8_t>(f, 0x1A4) == 1) {
                at<std::uint8_t>(f, 0x99C) = at<std::uint8_t>(f, 0x190);
                std::memcpy(f + 0x9A0, f + 0x194, 16);
                at<std::uint8_t>(f, 0x9B0) = 1;
            }
            std::memcpy(f + 0x9B4, f + 0x1A8, 16);
            std::memcpy(f + 0x9C4, f + 0x1B8, 16);
            std::memcpy(f + 0x9D4, f + 0x1C8, 16);
            std::memcpy(f + 0x9E2, f + 0x1D6, 16);
            at<std::uint8_t>(f, 0x9F4) = 1;
        }
        at<void*>(f, 0x850) = reinterpret_cast<void*>(
            at<std::uint64_t>(f, 0x848) + at<std::uint64_t>(f, 0xBC0));
        std::memcpy(f + 0x9F8, state->xmm6, 16);
        std::memcpy(f + 0xA08, state->xmm6, 16);
        at<std::uint64_t>(f, 0xA18) = 0xF;
        at<std::uint64_t>(f, 0xA20) = 0;
    }

    // 0xbb97607..0xbb976a0: copy the 0xA78 string into 0xA00, then either
    // throw the length error (sub_9d6d0) or memcpy (sub_eec6de0).
loc_bb97607:
    {
        std::uint64_t length = at<std::uint64_t>(f, 0xA88);
        std::uint8_t* source = f + 0xA78;
        if (at<std::uint64_t>(f, 0xA90) < 0x10) {
            source = at<std::uint8_t*>(f, 0xA78);
        }
        if (length > 0xF) {
            boundary::sub_9d6d0(f + 0xA00, static_cast<std::size_t>(length));
        } else {
            at<void*>(f, 0xA10) = reinterpret_cast<void*>(length);
            sub_eec6de0(f + 0xA00, source, reinterpret_cast<void*>(length));
            at<std::uint8_t>(f, 0xA00 + length) = 0;
        }
    }

    // 0xbb976a1..0xbb9781a: build the 0xAA0 string from the B80 "Scene"
    // string (allocator growth) and release the B40 temporary.
loc_bb976a1:
    {
        std::uint8_t* saved_r14 = reinterpret_cast<std::uint8_t*>(state->r14);
        std::uint8_t* saved_r12 = reinterpret_cast<std::uint8_t*>(state->r12);
        std::uint8_t* saved_r15 = reinterpret_cast<std::uint8_t*>(state->r15);
        at<void*>(f, 0x9F8) = at<void*>(f, 0xA70);
        std::uint64_t length = at<std::uint64_t>(f, 0xB90);
        std::uint8_t* source = f + 0xB80;
        if (at<std::uint64_t>(f, 0xB98) < 0x10) {
            source = at<std::uint8_t*>(f, 0xB80);
        }
        std::memset(f + 0xB40, 0, 16);
        at<std::uint64_t>(f, 0xB50) = 0;
        at<std::uint64_t>(f, 0xB58) = 0xF;
        if (length == 0) {
            return; // je 0xbbaf53c
        }
        std::memset(f + 0xAA0, 0, 16);
        if (static_cast<std::int64_t>(length) < 0) {
            return; // js 0xbbaf675
        }
        std::uint64_t capacity = 0xF;
        std::uint8_t* text = f + 0xAA0;
        if (length >= 0x10) {
            std::uint64_t raw = length | 0xF;
            capacity = (raw >= 0x17) ? raw : 0x16;
            void* allocator = native::gameData<void*>(0x1233E1A8);
            void** vtbl = *reinterpret_cast<void***>(allocator);
            AllocFn allocate = reinterpret_cast<AllocFn>(vtbl[1]);
            if (raw < 0xFFF) {
                void* block = allocate(allocator, capacity + 1);
                text = static_cast<std::uint8_t*>(block);
                if (block == nullptr) {
                    return; // je 0xbb9841c
                }
            } else {
                void* block = allocate(allocator, capacity + 0x28);
                if (block == nullptr) {
                    return; // je 0xbb9840d
                }
                text = static_cast<std::uint8_t*>(block);
                std::uint8_t* aligned =
                    reinterpret_cast<std::uint8_t*>(
                        (reinterpret_cast<std::uintptr_t>(text) + 0x27) &
                        ~static_cast<std::uintptr_t>(0x1F));
                at<void*>(aligned, -8) = text;
                text = aligned;
            }
            at<void*>(f, 0xAA0) = text;
        }
        at<void*>(f, 0xAB0) = reinterpret_cast<void*>(length);
        at<void*>(f, 0xAB8) = reinterpret_cast<void*>(capacity);
        sub_eec6ec0(text, source, reinterpret_cast<void*>(length));
        at<std::uint8_t>(text, static_cast<std::ptrdiff_t>(length)) = 0;
        std::uint64_t cap = at<std::uint64_t>(f, 0xB58);
        if (cap >= 0x10) {
            std::uint8_t* old = at<std::uint8_t*>(f, 0xB40);
            std::uint64_t want = cap + 1;
            if (want < 0x1000) {
                sub_e935700(old, reinterpret_cast<void*>(want), nullptr);
            } else {
                std::uint64_t header = at<std::uint64_t>(old, -8);
                std::uint64_t offset =
                    reinterpret_cast<std::uintptr_t>(old) - 8 - header;
                if (offset >= 0x20) {
                    return; // jae 0xbbaf65b
                }
                sub_e935700(reinterpret_cast<void*>(header),
                            reinterpret_cast<void*>(cap + 0x28),
                            reinterpret_cast<void*>(header));
            }
        }
        state->r14 = saved_r14;
        state->r12 = saved_r12;
        state->r15 = saved_r15;
    }

    // 0xbb9781b..0xbb97a18: move the 0xAA0 string and the 0x520 structure
    // into their final frame slots.
loc_bb9781b:
    {
        std::memcpy(f + 0x7B0, f + 0xAA0, 16);
        std::memcpy(f + 0x7C0, f + 0xAB0, 16);
        std::memcpy(f + 0x500, f + 0xAA0, 16);
        std::memcpy(f + 0x510, f + 0xAB0, 16);
        at<std::uint64_t>(f, 0x7C0) = 0;
        at<std::uint64_t>(f, 0x7C8) = 0xF;
        at<std::uint8_t>(f, 0x7B0) = 0;
        std::memcpy(f + 0x520, f + 0x7E0, 16);
        at<void*>(f, 0x530) = at<void*>(f, 0x7F0);
        std::memcpy(f + 0x7E8, state->xmm6, 16);
        std::memcpy(f + 0x538, state->xmm6, 16);
        at<void*>(f, 0x548) = nullptr;
        at<std::uint8_t>(f, 0x550) = at<std::uint8_t>(f, 0x810);
        at<std::uint8_t>(f, 0x580) = 0;
        if (at<std::uint8_t>(f, 0x840) == 1) {
            void* tail = at<void*>(f, 0x838);
            at<void*>(f, 0x838) = nullptr;
            std::memcpy(f + 0x558, f + 0x818, 16);
            std::memcpy(f + 0x828, state->xmm6, 16);
            std::memcpy(f + 0x568, f + 0x828, 16);
            at<void*>(f, 0x578) = tail;
            at<std::uint8_t>(f, 0x580) = 1;
        }
        std::memcpy(f + 0x588, f + 0x848, 16);
        std::memcpy(f + 0x598, f + 0x858, 16);
        std::memcpy(f + 0x5A8, f + 0x868, 16);
        std::memcpy(f + 0x5B8, f + 0x878, 16);
        std::memcpy(f + 0x5C8, f + 0x888, 16);
        std::memcpy(f + 0x5D8, f + 0x898, 16);
        std::memcpy(f + 0x5E8, f + 0x8A8, 16);
        std::memcpy(f + 0x5F8, f + 0x8B8, 16);
        std::memcpy(f + 0x608, f + 0x8C8, 16);
        at<std::uint32_t>(f, 0x628) = at<std::uint32_t>(f, 0x8E8);
        std::memcpy(f + 0x618, f + 0x8D8, 16);
        std::memcpy(f + 0x62C, f + 0x8EC, 16);
        std::memcpy(f + 0x63C, f + 0x8FC, 16);
        std::memcpy(f + 0x64C, f + 0x90C, 16);
        std::memcpy(f + 0x65C, f + 0x91C, 16);
        std::memcpy(f + 0x66C, f + 0x92C, 16);
        std::memcpy(f + 0x67C, f + 0x93C, 16);
        std::memcpy(f + 0x68C, f + 0x94C, 16);
        std::memcpy(f + 0x69C, f + 0x95C, 16);
        std::memcpy(f + 0x6AC, f + 0x96C, 16);
        at<std::uint8_t>(f, 0x734) = 0;
    }

    // 0xbb97a1f..0xbb97a69: optional 0x9F4/0x9B0 payload copies, then the
    // chunk ends and control falls through to 0xbb97a70 (chunk 2/19).
loc_bb97a1f:
    if (at<std::uint8_t>(f, 0x9F4) == 1) {
        std::memcpy(f + 0x6BC, f + 0x97C, 16);
        std::memcpy(f + 0x6CC, f + 0x98C, 16);
        at<std::uint8_t>(f, 0x6F0) = 0;
        if (at<std::uint8_t>(f, 0x9B0) == 1) {
            at<std::uint8_t>(f, 0x6DC) = at<std::uint8_t>(f, 0x99C);
            std::memcpy(f + 0x6E0, f + 0x9A0, 16);
            at<std::uint8_t>(f, 0x6F0) = 1;
        }
    }
}

} } // namespace native::helpers
